#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s16 cosAngle(s32);
s32 sinAngle(s32);

/* Returns the tangent of an angle given in radians. The angle is wrapped into [0, 2*pi] and
 * converted to the game's 16-bit angle units (65536 per turn) before the sine and cosine lookups. */
f32 tanRadians(f32 radians) {
    u16 angle;


    while (radians < 0.0f) {
        radians += 6.283185307179586;
    }
    while (radians > 6.283185307179586) {
        radians -= 6.283185307179586;
    }
    angle = radians * 65535.0 * 0.15915494309189535;
    return (f32) (s16) sinAngle(angle) / (f32) cosAngle(angle);
}

