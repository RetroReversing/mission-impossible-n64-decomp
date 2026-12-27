/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80048CB0();
s32 func_80046BD0();
s16 scriptStackTop();

/* Script command: sets the 1-byte flag D_80089928 to 1 and latches the script stack value at slot 2 into D_8008AC28. */ void scriptLatchStackValue(s32 unused0, s32 script) {
    func_80046BD0(1);
    func_80048CB0(scriptStackTop(script, 2));
}
