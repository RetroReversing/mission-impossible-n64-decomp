/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 viewOrigin;
extern f32 viewOriginY;
extern f32 viewOriginZ;

void getViewOrigin(f32 *arg0, f32 *arg1, f32 *arg2) {
    *arg0 = viewOrigin;
    *arg1 = viewOriginY;
    *arg2 = viewOriginZ;
}
