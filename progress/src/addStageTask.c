s32 func_80056F98(void *, s32);
void func_80056FAC(void *, s32, s32);
int func_80056FC0(char *);
void initStageTask(s32, s32, s32);
void func_8005A5C8(s32);
s32 taskAlloc(s32);
void taskPoolFree(s32);
extern s8 taskSlots;

/* Allocates a 0x2C-byte stage task, initialises it from id and param, and stores it in the
 * first free slot. Returns slot + 1, or 0 when no slot is free (the task is then freed). */
s32 addStageTask(s32 id, s32 param) {
    s32 task;
    s32 slot;

    task = taskAlloc(0x2C);
    if (task != 0) {
        initStageTask(task, id, param);
        slot = 0;
for (;;)
{
        if (slot < func_80056FC0(&taskSlots)) {
            if (func_80056F98(&taskSlots, slot) != 0) {
                slot += 1;
                continue;
            }
            func_80056FAC(&taskSlots, slot, task);
        }
break;
}
        if (slot != func_80056FC0(&taskSlots)) {
            return slot + 1;
        }
        func_8005A5C8(task);
        taskPoolFree(task);
    }
    return 0;
}
