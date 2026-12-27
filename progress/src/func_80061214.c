/* draft from the matched look-alike func_80060A00 (100% similar), tried by autopilot */
/* draft from the matched look-alike func_8005FE30 (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setMenuActive();
s32 scriptStackTop();

void func_80061214(s32 arg0, s32 arg1) {
    setMenuActive(scriptStackTop(arg1, 2) & 0xFF);
}
