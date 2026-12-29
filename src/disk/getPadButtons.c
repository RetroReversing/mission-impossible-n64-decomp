#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 numControllers;
extern u8 padData[];
extern u8 padStickValid[];

/* Returns the button state of controller port (0-based), or 0 if the port is out of range or its stick data is not valid. */ u16 getPadButtons(s32 port) {
    s32 offset;
    u32 index;

    index = port & 0xFFFF;
    if (index < (u8) numControllers) {
        offset = index * 6;
        if (padStickValid[offset] == 0) {
            return *(u16 *)(padData + offset);
        }
        return 0;
    }
    return 0;
}
