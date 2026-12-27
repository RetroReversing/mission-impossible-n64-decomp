/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 itemCount;
extern s32 itemBoundsIdx;

void func_800294C0(s32 *arg0, s32 arg1) {
    u32 temp_v1;

    temp_v1 = arg1 & 0xFFFF;
    if (temp_v1 < (u16) itemCount) {
        *arg0 = *(s32 *)((temp_v1 * 4) + itemBoundsIdx);
    }
}
