#include "nitro/os/os_mutex.h"
#include "global.h"
#include "nitro/os.h"
#include "nitro/os/os_irq.h"
#include "nitro/os/os_thread.h"

static void OSi_EnqueueTail(OSThread* param1, OSMutex* mutex);
static void OSi_DequeueItem(OSThread* param1, OSMutex* mutex);
static void OS_func_0125(OSMutex* mutex, u32 param2);

void OS_InitMutex(OSMutex* mutex) {
    u32 temp_r1;

    mutex->unk_00.tail = NULL;
    mutex->unk_00.head = NULL;
    mutex->unk_08      = 0;

#if NITRO_VERSION == 0x04027539
    mutex->unk_0c = 0;
#else
    temp_r1       = mutex->unk_0c & 0xFF000000;
    mutex->unk_0c = temp_r1 & ~0xFF000000;
#endif
}

void OS_LockMutex(OSMutex* mutex) {
    OSIntrMode irq    = OS_DisableInterrupts();
    OSThread* temp_r6 = OS_GetCurrentThread();

    while (true) {
#if NITRO_VERSION == 0x04027539
        //! TODO: not an inlined `OS_TryLockMutex`?
        if (mutex->unk_08 == NULL) {
            mutex->unk_08 = temp_r6;
            mutex->unk_0c++;
            OSi_EnqueueTail(temp_r6, mutex);
            break;
        } else if (mutex->unk_08 == temp_r6) {
            mutex->unk_0c++;
            break;
        }
#else
        if (OS_TryLockMutex(mutex) != 0) {
            break;
        }
#endif
        temp_r6->unk_84 = mutex;
        OS_SleepThread(&mutex->unk_00);
        temp_r6->unk_84 = NULL;
    }

    OS_RestoreInterrupts(irq);
}

void OS_UnlockMutex(OSMutex* mutex) {
#if NITRO_VERSION == 0x04027539
    OSIntrMode temp_r4 = OS_DisableInterrupts();
    OSThread* temp     = OS_GetCurrentThread();

    if (mutex->unk_08 == temp) {
        mutex->unk_0c--;

        if (mutex->unk_0c == 0) {
            OSi_DequeueItem(temp, mutex);
            mutex->unk_08 = NULL;
            OS_WakeupThread(&mutex->unk_00);
        }
    }

    OS_RestoreInterrupts(temp_r4);
#else
    OS_func_0125(mutex, 0x10000000);
#endif
}

void OSi_UnlockAllMutex(OSThread* param1) {
    OSMutex* mutex;
    u32 temp_r1;

    while (param1->unk_88.head != NULL) {
        mutex = OSi_RemoveMutexLinkFromQueue(&param1->unk_88);

#if NITRO_VERSION == 0x04027539
        mutex->unk_0c = 0;
        mutex->unk_08 = NULL;
#else
        temp_r1       = mutex->unk_0c & 0xFF000000;
        mutex->unk_08 = 0;
        mutex->unk_0c = (s32) (temp_r1 & ~0xFF000000);
#endif

        OS_WakeupThread(&mutex->unk_00);
    }
}

BOOL OS_TryLockMutex(OSMutex* mutex) {
    OSThread* temp_r0;
    s32 temp_r1;
    OSThread* temp_r1_2;
    s32 temp_r3;
    OSIntrMode irq;
    BOOL result;
    OSThread* temp_r2;

    irq = OS_DisableInterrupts();

    temp_r2 = mutex->unk_08;
    temp_r0 = OS_GetCurrentThread();

#if NITRO_VERSION == 0x04027539
    if (mutex->unk_08 == NULL) {
        mutex->unk_08 = temp_r0;
        mutex->unk_0c++;
        OSi_EnqueueTail(temp_r0, mutex);
        result = true;
    } else if (mutex->unk_08 == temp_r0) {
        mutex->unk_0c++;
        result = true;
    } else {
        result = false;
    }
#else
    if (temp_r2 == NULL) {
        temp_r3       = (mutex->unk_0c & ~0xFF000000) | 0x10000000;
        mutex->unk_08 = temp_r0;
        mutex->unk_0c = (s32) ((temp_r3 & 0xFF000000) | ((temp_r3 + 1) & ~0xFF000000));
        OSi_EnqueueTail(temp_r0, mutex);
        result = true;
    } else if (temp_r2 != temp_r0) {
        result = false;
    } else {
        temp_r1       = mutex->unk_0c;
        result        = true;
        mutex->unk_0c = (s32) ((temp_r1 & 0xFF000000) | ((temp_r1 + 1) & ~0xFF000000));
    }
#endif

    OS_RestoreInterrupts(irq);
    return result;
}

static void OS_func_0125(OSMutex* mutex, u32 param2) {
    u32 temp_r0;
    BOOL var_r1;
    OSThread* temp_r0_1;
    s32 temp_r3;
    OSIntrMode irq;

    irq       = OS_DisableInterrupts();
    var_r1    = false;
    temp_r0_1 = OS_GetCurrentThread();
    if ((param2 != 0) && (param2 != (mutex->unk_0c & 0xFF000000))) {
        OS_RestoreInterrupts(irq);
        return;
    }
    temp_r3 = mutex->unk_0c & 0xFF000000;
    switch (temp_r3) {
        case 0x10000000:
        case 0x30000000:
            if (mutex->unk_08 != temp_r0_1) {
                break;
            }
            temp_r3 = mutex->unk_0c;
        case 0x20000000:
            temp_r3       = temp_r3 | ((temp_r3 - 1) & ~0xFF000000);
            mutex->unk_0c = temp_r3;
            if (!(temp_r3 & ~0xFF000000)) {
                var_r1 = true;
            }
            break;
        default:
            OS_RestoreInterrupts(irq);
            return;
    }
    if (var_r1) {
        OSi_DequeueItem(temp_r0_1, mutex);
        mutex->unk_08 = NULL;
        mutex->unk_0c = (s32) (mutex->unk_0c & ~0xFF000000);
        OS_WakeupThread(&mutex->unk_00);
    }
    OS_RestoreInterrupts(irq);
    return;
}

static void OSi_EnqueueTail(OSThread* param1, OSMutex* mutex) {
    OSMutex* temp_r3;

    temp_r3 = param1->unk_88.tail;
    if (temp_r3 == NULL) {
        param1->unk_88.head = mutex;
    } else {
        temp_r3->queue.head = mutex;
    }
    mutex->queue.tail   = temp_r3;
    mutex->queue.head   = 0;
    param1->unk_88.tail = mutex;
}

static void OSi_DequeueItem(OSThread* param1, OSMutex* mutex) {
    OSMutex* temp_r1;
    OSMutex* temp_r2;

    temp_r2 = mutex->queue.head;
    temp_r1 = mutex->queue.tail;
    if (temp_r2 == NULL) {
        param1->unk_88.tail = temp_r1;
    } else {
        temp_r2->queue.tail = temp_r1;
    }
    if (temp_r1 == NULL) {
        param1->unk_88.head = temp_r2;
    } else {
        temp_r1->queue.head = temp_r2;
    }
}
