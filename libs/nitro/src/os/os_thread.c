#include "nitro/os/os_thread.h"
#include "global.h"
#include "nitro/mi.h"
#include "nitro/os.h"
#include "nitro/os/os_context.h"
#include "nitro/os/os_mutex.h"

static u32 OSi_GetUnusedThreadId(void);
static void OSi_InsertLinkToQueue(OSThreadQueue* list, OSThread* thread);
static OSThread* OSi_RemoveLinkFromQueue(OSLinkedList* list);
static OSThread* OSi_RemoveSpecifiedLinkFromQueue(OSThreadQueue* list, OSThread* thread);
static void OSi_InsertThreadToList(OSThread* thread);
static void OSi_RemoveThreadFromList(OSThread* param_1);
static void OSi_RescheduleThread(void);
static void OSi_ExitThread_ArgSpecified(OSThread* thread, void* arg);
static void OSi_ExitThread(void* arg);
static void OSi_ExitThread_Destroy(void);
static void OSi_CancelThreadAlarmForSleep(OSThread* thread);
static void OSi_SleepAlarmCallback(OSThread** arg);
static void OSi_IdleThreadProc(void* arg);

#if NITRO_VERSION == 0x04027539
    #define UNK_STACKHI_OFFSET 4
    #define OS_THREAD_HIGHEST_PRIO OS_ThreadInfo.list
    #define OS_THREAD_SWITCH_CB OS_ThreadInfo.callback
#else
    #define UNK_STACKHI_OFFSET 8
    #define OS_THREAD_HIGHEST_PRIO gHighestPriorityThread
    #define OS_THREAD_SWITCH_CB sSwitchThreadCallback
#endif

static u8 OSi_IdleThreadStack[0xc8] ATTRIBUTE_ALIGN(16);
static OSThread OSi_IdleThread;

DTCM_BEGIN

OSThread OS_MainThread;
OSThreadInfo OS_ThreadInfo;
static BOOL OSi_ThreadInitialized;
static void* OSi_ThreadExitStack;
static u32 OSi_LatestThreadId;
static OSThreadSwitchCallback OSi_SwitchThreadCallback;
u32 OS_SchedulerDisableCount;
static OSThread** OSi_CurrentThreadPtr;

DTCM_END

#if NITRO_VERSION != 0x04027539
static OSThread* gHighestPriorityThread;
static OSThreadSwitchCallback sSwitchThreadCallback;
static u32 data_0216a194;
static u32 data_0216a190;
static u32 data_0216a18c;
#endif

static u32 OSi_GetUnusedThreadId(void) {
    return ++OSi_LatestThreadId;
}

static void OSi_InsertLinkToQueue(OSThreadQueue* list, OSThread* thread) {
    OSThread* it;
    for (it = list->head; it != NULL && it->prio <= thread->prio; it = it->next) {
        if (it == thread) {
            return;
        }
    }
    if (it == NULL) {
        OSThread* prev = list->tail;
        if (prev == NULL) {
            list->head = thread;
        } else {
            prev->next = thread;
        }
        thread->prev = prev;
        thread->next = NULL;
        list->tail   = thread;
    } else {
        OSThread* prev = it->prev;
        if (prev == NULL) {
            list->head = thread;
        } else {
            prev->next = thread;
        }
        thread->prev = prev;
        thread->next = it;
        it->prev     = thread;
    }
}

static OSThread* OSi_RemoveLinkFromQueue(OSLinkedList* list) {
    OSThread* removed = list->head;
    if (removed != NULL) {
        OSThread* next = removed->next;
        list->head     = next;
        if (next != NULL) {
            next->prev = 0;
        } else {
            list->tail      = NULL;
            removed->unk_78 = 0;
        }
    }
    return removed;
}

static OSThread* OSi_RemoveSpecifiedLinkFromQueue(OSThreadQueue* list, OSThread* thread) {
    OSThread* iter;
    OSThread* next;
    OSThread* head = list->head;
    iter           = head;
    if (head != NULL) {
        do {
            next = iter->next;
            if (iter == thread) {
                OSThread* prev = iter->prev;
                if (head == iter) {
                    list->head = next;
                } else {
                    prev->next = next;
                }
                thread = list->tail;
                if (thread == iter) {
                    list->tail = prev;
                } else {
                    next->prev = prev;
                }
                break;
            }
            iter = next;
        } while (next != NULL);
    }
    return iter;
}

OSMutex* OSi_RemoveMutexLinkFromQueue(OSMutexQueue* param1) {
    OSMutex* iVar1;
    OSMutex* iVar2;

    iVar2 = param1->head;
    if (iVar2 != NULL) {
        iVar1        = iVar2->queue.head;
        param1->head = iVar1;
        if (iVar1 != 0) {
            iVar1->queue.tail = NULL;
        } else {
            param1->tail = NULL;
        }
    }
    return iVar2;
}

static void OSi_InsertThreadToList(OSThread* thread) {
    OSThread* iter = OS_THREAD_HIGHEST_PRIO;
    OSThread* prev = NULL;

    while (iter != NULL && iter->prio < thread->prio) {
        prev = iter;
        iter = iter->nextPrio;
    }

    if (prev == NULL) {
        thread->nextPrio       = OS_THREAD_HIGHEST_PRIO;
        OS_THREAD_HIGHEST_PRIO = thread;
    } else {
        thread->nextPrio = prev->nextPrio;
        prev->nextPrio   = thread;
    }
}

static void OSi_RemoveThreadFromList(OSThread* param_1) {
    OSThread* iter = OS_THREAD_HIGHEST_PRIO;
    OSThread* prev = NULL;
    while (iter != NULL && iter != param_1) {
        prev = iter;
        iter = iter->nextPrio;
    }
    if (prev == NULL) {
        OS_THREAD_HIGHEST_PRIO = param_1->nextPrio;
    } else {
        prev->nextPrio = param_1->nextPrio;
    }
}

static void OSi_RescheduleThread(void) {
    OSThreadInfo* pThreadInfo;
    OSThread* currThread;
    OSThread* nextThread;

    if (OS_SchedulerDisableCount > 0) {
        return;
    }

    pThreadInfo = &OS_ThreadInfo;

    if (pThreadInfo->irqDepth != 0 || OS_GetProcMode() == 0x12) {
        pThreadInfo->isSchedulerWaiting = true;
        return;
    }

    currThread = *OSi_CurrentThreadPtr;
    nextThread = OS_SelectThread();

    if (currThread == nextThread || nextThread == NULL) {
        return;
    }

    if (currThread->unk_64 != 2 && OS_SaveContext(currThread) != 0) {
        return;
    }

    if (OSi_SwitchThreadCallback != NULL) {
        OSi_SwitchThreadCallback(currThread, nextThread);
    }

    if (pThreadInfo->callback != NULL) {
        pThreadInfo->callback(currThread, nextThread);
    }

    OS_SetCurrentThread(nextThread);
    OS_LoadContext(nextThread);
}

THUMB_BEGIN

void OS_InitThread(void) {
    u8* stackLo;

    if (OSi_ThreadInitialized) {
        return;
    }

    OSi_ThreadInitialized  = true;
    OSi_CurrentThreadPtr   = &OS_ThreadInfo.current;
    OS_MainThread.prio     = 16;
    OS_MainThread.unk_6c   = 0;
    OS_MainThread.unk_64   = 1;
    OS_MainThread.nextPrio = NULL;
    OS_MainThread.unk_74   = 0;

    OS_THREAD_HIGHEST_PRIO = &OS_MainThread;

#if NITRO_VERSION == 0x04027539
    OS_SetCurrentThread(&OS_MainThread);
#else
    sCurrentThread = &OS_MainThread;
#endif

    if (OS_unk_linker_1 <= 0) {
        stackLo = OS_unk_linker_3 - OS_unk_linker_1;
    } else {
        stackLo = DTCM_LO + 0x4000 - 0x80 - OS_unk_linker_2 - OS_unk_linker_1;
    }
    OS_MainThread.stackHi = DTCM_LO + 0x4000 - 0x80 - OS_unk_linker_2;
    OS_MainThread.stackLo = stackLo;

#if NITRO_VERSION == 0x04027539
    OS_MainThread.unk_98                                 = 0;
    *(u32*) (OS_MainThread.stackHi - UNK_STACKHI_OFFSET) = 0xfddb597d;
    *(u32*) OS_MainThread.stackLo                        = 0x7bf9dd5b;
#else
    OS_MainThread.unk_98                                 = 0;
    *(u32*) (OS_MainThread.stackHi - UNK_STACKHI_OFFSET) = 0xfddb597d;
    *(u32*) (OS_MainThread.stackLo)                      = 0x7bf9dd5b;
#endif

    OS_MainThread.unk_9c.tail = NULL;
    OS_MainThread.unk_9c.head = NULL;

#if NITRO_VERSION == 0x04027539
    OS_ThreadInfo.isSchedulerWaiting = 0;
    OS_ThreadInfo.irqDepth           = 0;
    REG_027FFFA0                     = (u32) &OS_ThreadInfo;
#else
    data_0216a1a0.unk_00 = 0;
    data_0216a1a0.unk_02 = 0;
    REG_027FFFA0         = (u32) &data_0216a1a0;
#endif

    OS_SetSwitchThreadCallback(NULL);
    OS_CreateThread(&OSi_IdleThread, OSi_IdleThreadProc, NULL, &OSi_IdleThreadStack[0xc8], 0xc8, 31);

    OSi_IdleThread.prio   = 32;
    OSi_IdleThread.unk_64 = 1;
}

void OS_CreateThread(OSThread* thread, void (*threadFunc)(void* arg), void* arg, void* stackHi, u32 stackSize, u32 prio) {
    u32 uVar1 = OS_DisableInterrupts();

    u32 uVar2      = OSi_GetUnusedThreadId();
    thread->prio   = prio;
    thread->unk_6c = uVar2;
    thread->unk_64 = 0;
    thread->unk_74 = 0;
    OSi_InsertThreadToList(thread);
    thread->stackHi                                = stackHi;
    thread->stackLo                                = stackHi - stackSize;
    thread->unk_98                                 = 0;
    *(u32*) (thread->stackHi - UNK_STACKHI_OFFSET) = 0xfddb597d;
    *(u32*) thread->stackLo                        = 0x7bf9dd5b;
    thread->unk_9c.tail                            = NULL;
    thread->unk_9c.head                            = NULL;
    OS_InitContext(thread, threadFunc, stackHi - UNK_STACKHI_OFFSET);
    thread->context.regs[0]  = (u32) arg;           // set first argument to threadFunc
    thread->context.regs[14] = (u32) OS_ExitThread; // set return address
    MIi_CpuClear32(0, stackHi - stackSize + 4, stackSize - (UNK_STACKHI_OFFSET + 4));
    thread->unk_84      = 0;
    thread->unk_88.head = NULL;
    thread->unk_88.tail = NULL;
    OS_SetThreadDestructor(thread, NULL);
    thread->unk_78 = 0;
    thread->next   = 0;
    thread->prev   = 0;
    MIi_CpuClear32(0, &thread->unk_a4, 0xc);
    thread->alarm = 0;

    OS_RestoreInterrupts(uVar1);
}

THUMB_END

void OS_ExitThread(void) {
    OS_DisableInterrupts();

#if NITRO_VERSION == 0x04027539
    OSi_ExitThread_ArgSpecified(OS_GetCurrentThread(), NULL);
#else
    OSi_ExitThread_ArgSpecified(sCurrentThread, NULL);
#endif
}

static void OSi_ExitThread_ArgSpecified(OSThread* thread, void* arg) {
    if (OSi_ThreadExitStack != 0) {
        OS_InitContext(thread, OSi_ExitThread, OSi_ThreadExitStack);
        thread->context.regs[0] = (u32) arg; // set first argument to OSi_ExitThread
        thread->context.cpsr |= 0x80;
        thread->unk_64 = 1;
        OS_LoadContext(thread);
    } else {
        OSi_ExitThread(arg);
    }
}

static void OSi_ExitThread(void* arg) {
    OSThreadDtor dtor = (*OSi_CurrentThreadPtr)->destructor;
    if (dtor != NULL) {
        (*OSi_CurrentThreadPtr)->destructor = NULL;
        dtor(arg);
        OS_DisableInterrupts();
    }
    OSi_ExitThread_Destroy();
}

static void OSi_ExitThread_Destroy(void) {
    OSThreadQueue* list;
    OSThread* thread;

    thread = *OSi_CurrentThreadPtr;
    OS_DisableScheduler();
    OSi_UnlockAllMutex(thread);
    list = thread->unk_78;
    if (list != 0) {
        OSi_RemoveSpecifiedLinkFromQueue(list, thread);
    }
    OSi_RemoveThreadFromList(thread);
    thread->unk_64 = 2;
    OS_WakeupThread(&thread->unk_9c);
    OS_EnableScheduler();
    OS_RescheduleThread();
    OS_Terminate();
}

THUMB_BEGIN
void OS_DestroyThread(OSThread* thread) {
    OSIntrMode temp_r4 = OS_DisableInterrupts();

    if (OS_GetCurrentThread() == thread) {
        OSi_ExitThread_Destroy();
    }

    OS_DisableScheduler();
    OSi_UnlockAllMutex(thread);
    OSi_CancelThreadAlarmForSleep(thread);

    if (thread->unk_78 != NULL) {
        OSi_RemoveSpecifiedLinkFromQueue(thread->unk_78, thread);
    }

    OSi_RemoveThreadFromList(thread);
    thread->unk_64 = 0x02;
    OS_WakeupThread(&thread->unk_9c);
    OS_EnableScheduler();
    OS_RestoreInterrupts(temp_r4);
    OS_RescheduleThread();
}
THUMB_END

static void OSi_CancelThreadAlarmForSleep(OSThread* thread) {
    if (thread->alarm != NULL) {
        OS_CancelAlarm(thread->alarm);
    }
}

void OS_JoinThread(OSThread* thread) {
    OSIntrMode temp_r4 = OS_DisableInterrupts();

    if (thread->unk_64 != 0x02) {
        OS_SleepThread(&thread->unk_9c);
    }

    OS_RestoreInterrupts(temp_r4);
}

void OS_SleepThread(OSThreadQueue* list) {
    s32 temp_r4;
    OSThread* temp_r5;

    temp_r4 = OS_DisableInterrupts();
    temp_r5 = *OSi_CurrentThreadPtr;
    if (list) {
        temp_r5->unk_78 = list;
        OSi_InsertLinkToQueue(list, temp_r5);
    }
    temp_r5->unk_64 = 0;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(temp_r4);
}

void OS_WakeupThread(OSThreadQueue* list) {
    OSIntrMode irq;
    OSThread* thread;

    irq = OS_DisableInterrupts();
    if (list->head != NULL) {
        while (list->head != NULL) {
            thread         = OSi_RemoveLinkFromQueue((OSLinkedList*) list);
            thread->unk_64 = 1;
            thread->unk_78 = NULL;
            thread->next   = NULL;
            thread->prev   = NULL;
        }
        list->tail = NULL;
        list->head = NULL;
        OSi_RescheduleThread();
    }
    OS_RestoreInterrupts(irq);
}

void OS_WakeupThreadDirect(OSThread* thread) {
    OSIntrMode irq;

    irq            = OS_DisableInterrupts();
    thread->unk_64 = 1;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(irq);
}

OSThread* OS_SelectThread(void) {
    OSThread* thread;

    for (thread = OS_THREAD_HIGHEST_PRIO; thread != NULL && thread->unk_64 != 1; thread = thread->nextPrio) {
    }

    return thread;
}

void OS_RescheduleThread(void) {
    OSIntrMode irq;

    irq = OS_DisableInterrupts();
    OSi_RescheduleThread();
    OS_RestoreInterrupts(irq);
}

BOOL OS_SetThreadPriority(OSThread* thread, u32 prio) {
    OSThread* iter;
    OSThread* prev;
    OSIntrMode irq;

    iter = OS_THREAD_HIGHEST_PRIO;
    prev = NULL;
    irq  = OS_DisableInterrupts();
    while ((iter != NULL) && (iter != thread)) {
        prev = iter;
        iter = iter->nextPrio;
    }
    if ((iter == NULL) || (iter == &OSi_IdleThread)) {
        OS_RestoreInterrupts(irq);
        return false;
    }
    if (iter->prio != prio) {
        if (prev == NULL) {
            OS_THREAD_HIGHEST_PRIO = thread->nextPrio;
        } else {
            prev->nextPrio = thread->nextPrio;
        }
        thread->prio = prio;
        OSi_InsertThreadToList(thread);
        OSi_RescheduleThread();
    }
    OS_RestoreInterrupts(irq);
    return true;
}

u32 OS_GetThreadPriority(OSThread* thread) {
    return thread->prio;
}

void OS_Sleep(u32 time) {
    OSAlarm timer;
    OSThread* thread;
    OSIntrMode irq;

    OS_CreateAlarm(&timer);
    thread        = *OSi_CurrentThreadPtr;
    irq           = OS_DisableInterrupts();
    thread->alarm = &timer;
    OS_func_0094(&timer, OS_MilliSecondsToTicks(time), &OSi_SleepAlarmCallback, &thread);
    while (thread != NULL) {
        OS_SleepThread(0);
    }
    OS_RestoreInterrupts(irq);
}

static void OSi_SleepAlarmCallback(OSThread** arg) {
    OSThread* thread;

    thread        = *arg;
    *arg          = NULL;
    thread->alarm = NULL;
    OS_WakeupThreadDirect(thread);
}

OSThreadSwitchCallback OS_SetSwitchThreadCallback(OSThreadSwitchCallback callback) {
    OSThreadSwitchCallback old;
    OSIntrMode irq;

    irq                 = OS_DisableInterrupts();
    old                 = OS_THREAD_SWITCH_CB;
    OS_THREAD_SWITCH_CB = callback;
    OS_RestoreInterrupts(irq);
    return old;
}

static void OSi_IdleThreadProc(void* arg) {
    OS_EnableInterrupts();
    while (true) {
        OS_Halt();
    }
}

u32 OS_DisableScheduler(void) {
    OSIntrMode irq;
    u32 var_r4;

    irq = OS_DisableInterrupts();
    if (OS_SchedulerDisableCount < -1) {
        var_r4 = OS_SchedulerDisableCount;
        OS_SchedulerDisableCount++;
    }
    OS_RestoreInterrupts(irq);
    return var_r4;
}

u32 OS_EnableScheduler(void) {
    OSIntrMode irq;
    u32 var_r4;

    irq    = OS_DisableInterrupts();
    var_r4 = 0;
    if (OS_SchedulerDisableCount > 0) {
        var_r4 = OS_SchedulerDisableCount;
        OS_SchedulerDisableCount--;
    }
    OS_RestoreInterrupts(irq);
    return var_r4;
}

void OS_SetThreadDestructor(OSThread* thread, OSThreadDtor dtor) {
    thread->destructor = dtor;
}
