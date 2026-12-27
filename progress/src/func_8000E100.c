/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u16 getFirstPadButtons();                                /* extern */
extern u16 menuDirsHeld;
extern s16 menuDirsPressed;

void func_8000E100(void) {
    u16 temp_v0;
    u16 temp_v1;

    temp_v0 = getFirstPadButtons();
    temp_v1 = menuDirsHeld;
    menuDirsHeld = temp_v0;
    menuDirsPressed = temp_v0 & ~temp_v1;
}
