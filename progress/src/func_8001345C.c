/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 camDesiredX;
extern f32 camDesiredY;
extern s32 camDesiredZ;

void func_8001345C(f32 arg0, f32 arg1, s32 arg2) {
    camDesiredX = arg0;
    camDesiredY = arg1;
    camDesiredZ = arg2;
}
