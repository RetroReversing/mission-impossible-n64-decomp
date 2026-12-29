#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern f64 bendRangeScale;

/* Reads one byte from the stream into obj's float at +0x68, scaled by bendRangeScale, and stores the square of obj's float at +0x6C into +0x20. Returns the advanced stream pointer. */
u8 *readBendRange(void *obj, u8 *src) {
    double scaled;
    f32 speed;

    scaled = ((f64)((f32)(*src))) * bendRangeScale;
    speed = *((f32 *)((char *)obj + 0x6C));
    *((f32 *)((char *)obj + 0x20)) = (f32)(speed * speed);
    *((f32 *)((char *)obj + 0x68)) = (f32)scaled;
    return src + 1;
}
