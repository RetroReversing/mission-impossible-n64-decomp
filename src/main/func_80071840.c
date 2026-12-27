#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_8004E0CC in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D27C in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005301C in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in read_flag_and_copy_pos in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads one flag byte from the stream at src, stores it in obj+0xB0, and when it is
 * non-zero copies the float at obj+0x28 to obj+0x4C. Returns the advanced stream pointer. */
unsigned char *func_80071840(char *obj, unsigned char *src) {
    unsigned char flag = *src++;
    obj[0xB0] = flag;
    if (flag) {
        *(float *)(obj + 0x4C) = *(float *)(obj + 0x28);
    }
    return src;
}

