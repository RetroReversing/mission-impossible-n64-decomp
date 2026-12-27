/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 menuButtonMapIndex;

void func_8000E31C(s8 arg0) {
    s16 temp_v0;

    temp_v0 = menuButtonMapIndex + arg0;
    if (temp_v0 >= 2) {
        menuButtonMapIndex = 0;
        return;
    }
    if (temp_v0 < 0) {
        menuButtonMapIndex = 1;
        return;
    }
    menuButtonMapIndex = (u16) temp_v0;
}
