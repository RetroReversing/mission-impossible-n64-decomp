extern u8 numControllers;
extern char D_800A30F8[];
extern u8 rumblePakMask;

u8 func_8006EC2C(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    if (((s32) rumblePakMask >> temp_a0) & 1) {
        if (temp_a0 < (u8) numControllers) {
            return *(D_800A30F8 + temp_a0);
        }
    }
    return 0;
}
