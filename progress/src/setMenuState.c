/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 menuState;
extern s8 menuRestartReq;

void setMenuState(s8 arg0) {
    menuState = arg0;
    if (!(arg0 & 0xFF)) {
        menuRestartReq = 1;
    }
}
