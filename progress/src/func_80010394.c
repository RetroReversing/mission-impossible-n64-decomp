/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 moveBlocked();
extern char D_800BABB0[];
extern s32 D_800BAC70;
extern s32 D_800BAC74;

s32 func_80010394(void) {
    s32 var_v0;

    if (moveBlocked(D_800BABB0, D_800BABB0 - 0x98, 1) & 0xFF) {
        var_v0 = 1;
    } else if (moveBlocked(D_800BABB0, D_800BAC70 + 0x18, 1) & 0xFF) {
        var_v0 = 1;
    } else {
        var_v0 = (moveBlocked(D_800BABB0, D_800BAC74 + 0x18, 1) & 0xFF) != 0;
    }
    return var_v0;
}
