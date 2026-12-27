/* identical to func_800290CC (matched), with its names changed by decompdecomp */
s32 loadCachedBank();
extern s32 *bankSlots;

s32 getObjDisplayList(void) {
    s32 temp_a0;
    s32 var_v0;
    s32 var_v02;

    temp_a0 = loadCachedBank() & 0xFFFF;
    if (temp_a0 != 0xFFFF) {
        var_v02 = ((s32 *)(temp_a0 * 0x10 + bankSlots[2]))[2];
    } else {
        var_v02 = 0;
    }
    return var_v02;
}
