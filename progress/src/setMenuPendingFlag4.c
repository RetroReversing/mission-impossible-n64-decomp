/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 menuPendingFlags;

void setMenuPendingFlag4(s32 arg0) {
    u8 var_v0;

    if (arg0 & 0xFF) {
        var_v0 = menuPendingFlags | 4;
    } else {
        var_v0 = menuPendingFlags & 0xFB;
    }
    menuPendingFlags = var_v0;
}
