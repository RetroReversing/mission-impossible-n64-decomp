#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setObjFlag(void *, s32);
void spawnBodyObj(void *);
void attachObjBoundsTask(void *);
void taskDeinit(void *);
s32 initObjShape(void *, s32);
s32 resetPlayerShooter(void *);
s32 taskSetFlag(void *, s32, s32);
s32 memset(void *, s32, s32);
extern u8 *pendingDeinitTask;
extern u8 *taskPool;
extern s16 taskCount;

/* Spawns a task of the given kind from taskPool (or, for kind 3/4, tears one down), linking it to its parent task. */ void spawnTask(u8 *parent, s32 kindIn, s32 subKindIn) {
    u8 *task;
    s32 v;
    s16 kind;
    s16 subKind;
    s32 taskFlags;

    kind = (s16)kindIn;
    subKind = (s16)subKindIn;
    if (*(u8 **)(parent + 4) == NULL) {
        if (pendingDeinitTask != NULL) {
            taskDeinit(pendingDeinitTask);
            pendingDeinitTask = NULL;
        }
        task = taskPool + (taskCount << 7);
        taskCount += 1;
        *(u16 *)(task + 0x68) = 0xFFFF;
        *(u16 *)(task + 0x6A) = 0xFFFF;
        *(s32 *)(task + 0x54) = -1;
        *(u8 **)(task + 0) = parent;
        *(s8 *)(task + 0x12) = kind;
        *(s8 *)(task + 0x13) = subKind;
        taskFlags = 0x3D0900;
        *(s32 *)(task + 0x58) = taskFlags;
        *(s32 *)(task + 0xC) = 0;
        if ((kind == 0) && (subKind == 0)) {
          s32 v_1;
            v_1 = 0xC4;
          *(s32 *)(task + 0x74) = v_1;
        } else {
          s32 v_2;
            v_2 = 0x3D090;
          *(s32 *)(task + 0x74) = v_2;
        }
        
        if (parent != NULL) {
            *(u8 **)(parent + 4) = task;
        }
        switch (kind) {
        case 0:
            spawnBodyObj(task);
            setObjFlag(task, 1);
            if (subKind == 0) {
                resetPlayerShooter(task);
            }
            *(s32 *)(task + 0x60) = 0;
            return;
        case 1:
            initObjShape(task, taskFlags);
            setObjFlag(task, 1);
            return;
        case 2:
            attachObjBoundsTask(task);
            setObjFlag(task, 1);
            return;
        case 3:
            taskSetFlag(*(void **)task, 1, 1);
            pendingDeinitTask = *(u8 **)task;
            memset(task, 0, 0x80);
            taskCount -= 1;
            return;
        case 4:
            *(s32 *)(task + 4) = 0;
            *(s8 *)(task + 0x13) = 0;
            return;
        }
    }
}
