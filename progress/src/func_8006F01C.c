extern u8 numControllers;
extern char D_800A2F58[];

void *func_8006F01C(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 & 0xFFFF;
    if (temp_a0 < (u8) numControllers) {
        return (temp_a0 * 0x68) + D_800A2F58;
    }
    return NULL;
}
