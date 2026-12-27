/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 textEnvR;
extern s8 textEnvG;
extern s8 textEnvB;

void setTextColor(s8 arg0, s8 arg1, s8 arg2) {
    textEnvR = arg0;
    textEnvG = arg1;
    textEnvB = arg2;
}
