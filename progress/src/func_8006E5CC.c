typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } Pad;
extern u8 numControllers;
extern Pad D_800A2B68[];

void func_8006E5CC(s8 *arg0, s8 *arg1) {
    u16 i;

    for (i = 0; i < numControllers; i++) { if (D_800A2B68[i].errno == 0) break; }
    if (i < numControllers && D_800A2B68[i].errno == 0) {
        *arg0 = D_800A2B68[i].stick_x;
        *arg1 = D_800A2B68[i].stick_y;
        if (*arg0 < -80) { *arg0 = -80; } else if (*arg0 > 80) { *arg0 = 80; }
        if (*arg1 < -80) { *arg1 = -80; } else if (*arg1 > 80) { *arg1 = 80; }
    } else {
        *arg0 = *arg1 = 0;
    }
}
