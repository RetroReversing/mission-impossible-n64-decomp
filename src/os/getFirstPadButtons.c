#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 button; s8 x; s8 y; u8 err; u8 pad; } Pad6;
extern u8 numControllers;
extern Pad6 padData[];

/* Returns the button mask of the first controller with no error, or 0 if none is connected. */ u16 getFirstPadButtons(void) {
    u16 port;

    for (port = 0; port < numControllers; port++) {
        if (padData[port].err == 0) {
            break;
        }
    }
    if (port < numControllers && padData[port].err == 0) {
        return padData[port].button;
    }
    return 0;
}

