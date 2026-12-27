/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_80096012;
extern s8 D_80096013;
extern s8 D_80096014;

/* Stores the three script colour bytes (red, green, blue) in the global draw colour. */ void setScriptRgb(s8 r, s8 g, s8 b) {
    D_80096012 = r;
    D_80096013 = g;
    D_80096014 = b;
}
