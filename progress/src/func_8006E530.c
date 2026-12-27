typedef struct { u16 button; s8 x; s8 y; u8 err; u8 pad; } Pad6;
extern u8 numControllers;
extern Pad6 padData[];

u16 func_8006E530(void) {
    u16 i;

    for (i = 0; i < numControllers; i++) {
        if (padData[i].err == 0) {
            break;
        }
    }
    if (i < numControllers && padData[i].err == 0) {
        return padData[i].button;
    }
    return 0;
}
