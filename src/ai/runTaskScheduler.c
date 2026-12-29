#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 listGet(void *, s32);
s8 actorTestState(void *, s32);
void latchTaskRequest(void *, u16);
int getTaskRequest(char *);
int getTaskFieldA8(char *);
int taskIdOf(char *);
u16 updateTaskCounter(void *);
unsigned int getInteractorPc(unsigned int);
unsigned int getTaskFieldB2Addr(unsigned int);
unsigned int getTaskField08Addr(unsigned int);
void clearObjField98(void *);
void debugPrint(char *);
s32 stepInteractorOpcode(s32, u32);
void taskSetFlag(s32, s32, s32);
void loadTaskTableEntry(s32);
int sprintf(char *, const char *, ...);

/* One scheduler pass over the task list: runs tasks that are ready, waits out locked tasks (forcing an unlock after too long), then gives each unlocked task its time budget. */ void runTaskScheduler(void *sched) {
    s32 i;
    s32 spinCount;
    s32 task;
    u32 cost;
    char msg[0xC8];
    void *taskList;

    taskList = (u8 *)sched + 0x24;
    for (i = 0; i < *(s32 *)((u8 *)sched + 4); i++) {
        task = listGet(taskList, i);
        if (task != 0 && (actorTestState((void *)task, 1) << 0x18) == 0 && getTaskFieldA8((char *)task) != 0) {
            latchTaskRequest((void *)task, getTaskRequest((char *)task) & 0xFFFF);
            loadTaskTableEntry(task);
            clearObjField98((void *)getTaskField08Addr(task));
            taskSetFlag(task, 2, 0);
        }
    }
    for (i = 0; i < *(s32 *)((u8 *)sched + 4); i++) {
        task = listGet(taskList, i);
        if (task != 0 && (actorTestState((void *)task, 1) << 0x18) == 0 && (actorTestState((void *)task, 2) << 0x18) == 0) {
            u32 cost_a1;
            cost_a1 = getInteractorPc(task);
            taskSetFlag(task, 8, 1);
            spinCount = 0;
            while ((actorTestState((void *)task, 2) << 0x18) == 0 &&
                   (((actorTestState((void *)task, 8) << 0x18) != 0 && spinCount < 0x32) || (actorTestState((void *)task, 4) << 0x18) != 0)) {
                stepInteractorOpcode(task, cost_a1);
                if (spinCount > 0x1E8480) {
                    sprintf(msg, "SOOL Engine: Dynamic Warning : After a while, the task #%d is still locked. The scheduler decided to force unlocking.", taskIdOf((char *)task));
                    debugPrint(msg);
                    taskSetFlag(task, 4, 0);
                }
                spinCount++;
            }
        }
    }
    for (i = 0; i < *(s32 *)((u8 *)sched + 4); i++) {
        task = listGet(taskList, i);
        if (task != 0 && (actorTestState((void *)task, 1) << 0x18) == 0) {
            if (updateTaskCounter((void *)task) != 0xFFFF) {
                cost = getTaskFieldB2Addr(task);
                while (stepInteractorOpcode(task, cost) != 0) {
                }
            }
        }
    }
}

