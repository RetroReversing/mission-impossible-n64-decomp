s32 func_80056F28(void *, s32);
void func_80056FAC(void *, s32, s32);
s32 func_80056FC0(char *);
extern s32 D_8008C510;
extern s32 D_8008C514;
extern s32 resourceReadFn;
extern s8 taskSlots;

/* Starts a stage load: checks that the task slots can take the load (returns 0 if not),
 * clears every task slot, stores the two load values and the read callback, and returns 1. */
s32 stageBeginLoad(s32 handle, s32 loadValue1, s32 loadValue2, s32 readFn)
{
    s32 i;

    if (func_80056F28(&taskSlots, handle) == 0) return 0;
    {
        i = 0;
        while (i < func_80056FC0(&taskSlots)) {
            func_80056FAC(&taskSlots, i, 0);
            i += 1;
        }
        D_8008C510 = loadValue1;
        D_8008C514 = loadValue2;
        resourceReadFn = readFn;
        return 1;
    }
    return 0;
}
