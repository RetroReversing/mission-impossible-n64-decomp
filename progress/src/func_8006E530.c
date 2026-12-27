typedef struct { u16 button; s8 x; s8 y; u8 err; u8 pad; } Pad6;
extern u8 numControllers;
extern Pad6 D_800A2B68[];

u16 func_8006E530(void) {
    u16 i;

    for (i = 0; i < numControllers; i++) {
        if (D_800A2B68[i].err == 0) {
            break;
        }
    }
    if (i < numControllers && D_800A2B68[i].err == 0) {
        return D_800A2B68[i].button;
    }
    return 0;
}
