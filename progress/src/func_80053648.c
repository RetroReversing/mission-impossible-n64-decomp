/* identical to func_800290CC (matched), with its names changed by decompdecomp */
s32 cacheAcquireBank();
extern s32 *bankSlotTable;

s32 func_80053648(void) {
    s32 temp_a0;
    s32 var_v0;
    s32 var_v02;

    temp_a0 = cacheAcquireBank() & 0xFFFF;
    if (temp_a0 != 0xFFFF) {
        var_v02 = ((s32 *)(temp_a0 * 0x10 + bankSlotTable[2]))[2];
    } else {
        var_v02 = 0;
    }
    return var_v02;
}
