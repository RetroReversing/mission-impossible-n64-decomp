extern u8 numControllers;
extern s32 D_800A3100;

s32 func_8006F060(u16 arg0) {
    if (arg0 < numControllers) {
        return (&D_800A3100)[arg0];
    }
    return 1;
}
