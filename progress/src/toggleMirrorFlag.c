/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 soundSetting;

void toggleMirrorFlag(void) {
    s8 var_v0;

    if (soundSetting == 1) {
        soundSetting = -1;
    } else {
        soundSetting = 1;
    }
}
