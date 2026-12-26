#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_8008DB78 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800538FC in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACE0C in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800656BC in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to Fbendrange in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to Fbendrange in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern f64 D_80093030;

/* Reads one byte from the stream into obj's float at +0x68 (scaled by D_800A6D20) and squares obj's float at +0x6C into +0x20. Returns the advanced stream pointer. */
u8 *Fbendrange(void *obj, u8 *src) {
    double scaled;
    f32 speed;

    scaled = ((f64)((f32)(*src))) * D_80093030;
    speed = *((f32 *)((char *)obj + 0x6C));
    *((f32 *)((char *)obj + 0x20)) = (f32)(speed * speed);
    *((f32 *)((char *)obj + 0x68)) = (f32)scaled;
    return src + 1;
}

