#ifndef _NITRO_OS_MUTEX_H
#define _NITRO_OS_MUTEX_H

#ifdef __cplusplus
extern "C" {
#endif

#include "nitro/os/os_common.h"
#include "nitro/types.h"

struct OSMutex;
struct OSThread;

typedef struct OSMutexQueue {
    /* 0x00 */ struct OSMutex* head;
    /* 0x04 */ struct OSMutex* tail;
} OSMutexQueue;

typedef struct OSMutex {
    /* 00 */ OSThreadQueue unk_00;
    /* 08 */ struct OSThread* unk_08;

#if NITRO_VERSION == 0x04027539
    /* 0c */ u32 unk_0c;
#else
    /* 0c */ vu32 unk_0c;
#endif

    /* 10 */ OSMutexQueue queue;
    /* 18 */
} OSMutex;

void OS_InitMutex(OSMutex* mutex);
void OS_LockMutex(OSMutex* mutex);
void OS_UnlockMutex(OSMutex* mutex);
bool OS_TryLockMutex(OSMutex* mutex);

void OSi_UnlockAllMutex(struct OSThread* param1);
void OS_UnlockAllQueuedThreadMutex(struct OSThread* thread);
OSMutex* OSi_RemoveMutexLinkFromQueue(OSMutexQueue* param1);

#ifdef __cplusplus
} // extern "C"
#endif

#endif
