#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 numControllers;
extern u8 padStickX[];
extern u8 padStickY[];
extern u8 padStickValid[];

/* Gets the stick position for a controller port, clamped to +/-80. Ports that are not connected or not valid report (0, 0). */ void getControllerStick(s32 port, s8 *stickX, s8 *stickY) {
    u32 index = port & 0xFFFF;

    if (index < numControllers) {
        s32 offset = index * 6;
        if (padStickValid[offset] == 0) {
            *stickX = padStickX[offset];
            *stickY = padStickY[offset];
            if (*stickX < -0x50) {
                *stickX = -0x50;
            } else if (*stickX >= 0x51) {
                *stickX = 0x50;
            }
            if (*stickY < -0x50) {
                *stickY = -0x50;
                return;
            }
            if (*stickY >= 0x51) {
                *stickY = 0x50;
            }
            return;
        }
    }
    *stickY = 0;
    *stickX = 0;
}

