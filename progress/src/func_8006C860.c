/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gfxDoneCallback;

void func_8006C860(s32 arg0) {
    gfxDoneCallback = arg0;
}
