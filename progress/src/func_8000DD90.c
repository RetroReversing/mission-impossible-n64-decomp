/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
int func_80068B50(char *); /* matched callee */
extern s8 *sfxBank;

s32 func_8000DD90(void) {
    return func_80068B50(sfxBank) & 0xFFFF;
}
