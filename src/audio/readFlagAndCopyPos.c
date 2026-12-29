#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_8004E0CC in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D27C in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005301C in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in read_flag_and_copy_pos in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads one flag byte from the stream at src, stores it in obj+0xB0, and when it is
 * non-zero copies the float at obj+0x28 to obj+0x4C. Returns the advanced stream pointer. */
/* Reads a flag byte from the stream into actor+0xB0; when set, copies the float at +0x28 to +0x4C. Returns the advanced stream pointer. */ unsigned char *readFlagAndCopyPos(char *actor, unsigned char *stream) {
    unsigned char flagByte = *stream++;
    actor[0xB0] = flagByte;
    if (flagByte) {
        *(float *)(actor + 0x4C) = *(float *)(actor + 0x28);
    }
    return stream;
}

