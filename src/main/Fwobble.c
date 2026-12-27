#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_8008BA88 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E678 in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D86C in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800535F0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACB00 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800653B0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to Fwobble in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to Fwobble in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Reads three bytes from src into obj+0xD0, obj+0xC6 and obj+0xC7. Returns src advanced past them. */
unsigned char *Fwobble(char *obj, unsigned char *src) {
    obj[0xD0] = *src++;
    obj[0xC6] = *src++;
    obj[0xC7] = *src;
    return src + 1;
}

