#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 axisDirFlags;

/* Tracks the direction of x and z movement between two positions. Bit 1 means moving
 * -x, bit 2 +x, bit 4 -z, bit 8 +z. When the direction reverses, bit 0x10 is set and
 * the x and z of the current position are zeroed. Copies the current x and z into
 * last when done. */
void updateAxisReversal(f32 *cur, f32 *last) {
    { if ((cur[0] - last[0]) > 0.001f) {
        if (axisDirFlags & 1) {
            axisDirFlags |= 0x10;
            cur[0] = cur[2] = 0.0f;
        }
        axisDirFlags |= 2;
    } }
    if ((cur[0] - last[0]) < -0.001f) {
        if (axisDirFlags & 2) {
            axisDirFlags |= 0x10;
            cur[0] = cur[2] = 0.0f;
        }
        axisDirFlags |= 1;
    }
    if ((cur[2] - last[2]) > 0.001f) {
        if (axisDirFlags & 4) {
            axisDirFlags |= 0x10;
            cur[0] = cur[2] = 0.0f;
        }
        axisDirFlags |= 8;
    }
    if ((cur[2] - last[2]) < -0.001f) {
        if (axisDirFlags & 8) {
            axisDirFlags |= 0x10;
            cur[0] = cur[2] = 0.0f;
        }
        axisDirFlags |= 4;
    }
    last[0] = cur[0];
    last[2] = cur[2];
}
