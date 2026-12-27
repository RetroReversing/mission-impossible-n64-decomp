/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 fadeStep;

s32 isFadeActive(void) {
    s32 var_v0;

    var_v0 = 1;
    if ((f64) fadeStep == 0.0) {
        var_v0 = 0;
    }
    return var_v0;
}
