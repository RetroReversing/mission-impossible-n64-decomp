/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setMenuCursor();
s16 scriptStackTop();

void func_8005F654(s32 arg0, s32 arg1) {
    setMenuCursor(scriptStackTop(arg1, 2));
}
