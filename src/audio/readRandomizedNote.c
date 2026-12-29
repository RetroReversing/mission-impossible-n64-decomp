#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_80071DD0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BC64 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DA48 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800537CC in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8008A3D8 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_80080138 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098B98 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068424 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in FrandNote in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 randomUpTo(s32 scale);

/* Reads two bytes of note data: the first is scaled by a random value and stored at arg0+0xB5, then the second is added and stored there too. Returns the data pointer past both bytes. */
/* Reads two note data bytes: the first is randomized and the second added, storing the result at note+0xB5. Returns the data pointer past both bytes. */ unsigned char *readRandomizedNote(char *note, unsigned char *data) {
    int value = randomUpTo(*data++);
    note[181] = value;
    value += *data;
    note[181] = value;
    return data + 1;
}

