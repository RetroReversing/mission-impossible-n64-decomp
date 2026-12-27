/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_80093D94;

/* Stores a float in D_80093D94, the second table float beside D_80093D90; its exact purpose is not yet known. */ void setTableFloat2(f32 value) {
    D_80093D94 = value;
}
