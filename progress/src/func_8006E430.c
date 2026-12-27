extern u8 numControllers;
extern u8 padData[];
extern u8 padStickValid[];

u16 func_8006E430(s32 arg0) {
    s32 temp_v1;
    u32 temp_a0;

    temp_a0 = arg0 & 0xFFFF;
    if (temp_a0 < (u8) numControllers) {
        temp_v1 = temp_a0 * 6;
        if (padStickValid[temp_v1] == 0) {
            return *(u16 *)(padData + temp_v1);
        }
        return 0;
    }
    return 0;
}
