/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_800BAB30;
extern f32 D_800BAB34;
extern f32 D_800BAB38;

/* Copies the three stored floats of a saved vector out through the given pointers. */ void getSavedVec3(f32 *outX, f32 *outY, f32 *outZ) {
    *outX = D_800BAB30;
    *outY = D_800BAB34;
    *outZ = D_800BAB38;
}
