extern u8 numControllers;
extern s32 rumbleInitResult;

s32 func_8006F060(u16 arg0) {
    if (arg0 < numControllers) {
        return (&rumbleInitResult)[arg0];
    }
    return 1;
}
