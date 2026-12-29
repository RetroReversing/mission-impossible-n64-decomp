#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_8008B520 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E09C in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D24C in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052FEC in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80089C50 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_8007F9B0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098410 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067C9C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readPackedValue16 in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads a variable-length 7-bit / 15-bit encoded value from `src` and stores it
 * into the 16-bit field at `dst + 0xA6`. Returns the advanced `src` pointer. */
/* Reads a 1- or 2-byte packed value from src (the high bit of the first byte says whether a second byte follows) and stores it as an s16 at dst+0xA6. Returns the advanced src. */ u8 *readPackedValue16(u8 *dst, u8 *src) {
    u32 value;
    u32 lowByte;

    value = *src++;
    if (value & 0x80) {
        lowByte = *src++;
        value = lowByte | ((value & 0x7F) << 8);
    }
    *(s16 *)(dst + 166) = value;
    return src;
}

