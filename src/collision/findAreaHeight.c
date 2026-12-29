#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
extern u32 areaCount;
extern Area *areaTable;

/* Finds the floor height under a square of half-width radius centred on (x, z).
   For each of the four corners it keeps the highest area surface at or below
   maxY (or, failing that, the lowest one above it). If all corners agree it
   returns their height; if they all lie on the same area it returns their
   average; otherwise it returns the highest of the four. Returns 0 if a corner
   touches no area. */
s32 findAreaHeight(s32 x, s32 z, s32 maxY, s32 radius) {
    s32 best[4][2];
    u16 idx[4][2];
    s32 cornerX[4];
    s32 cornerZ[4];
    u16 i;
    u16 j;
    Area *area;
    f32 height;
    s32 result;
    s32 other;

    area = areaTable;
    for (i = 0; i < 4; i++) {
        best[i][0] = best[i][1] = -100000;
    }
    cornerX[0] = x + radius;
    cornerZ[0] = z + radius;
    cornerX[1] = x - radius;
    cornerZ[1] = z - radius;
    cornerX[2] = x + radius;
    cornerZ[2] = z - radius;
    cornerX[3] = x - radius;
    cornerZ[3] = z + radius;
    for (i = 0; i < areaCount; area++, i++) {
        for (j = 0; j < 4; j++) {
            if (cornerX[j] > area->x0 && area->x1 >= cornerX[j] && area->z0 < cornerZ[j] && area->z1 >= cornerZ[j]) {
                if (area->slope == 0.0f) {
                    height = area->y;
                } else {
                    switch (area->type) {
                    case 0: height = cornerX[j] - area->x1; break;
                    case 1: height = area->x0 - cornerX[j]; break;
                    case 2: height = cornerZ[j] - area->z1; break;
                    default: height = area->z0 - cornerZ[j]; break;
                    }
                    height = area->y + height * area->slope;
                }
                if (height <= maxY && height > best[j][0]) {
                    best[j][0] = height;
                    idx[j][0] = i;
                } else if (height > best[j][1]) {
                    best[j][1] = height;
                    idx[j][1] = i;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        if (best[i][0] == -100000) {
            if (best[i][1] == -100000) {
                return 0;
            }
            best[i][0] = best[i][1];
            idx[i][0] = idx[i][1];
        }
    }
    if (best[0][0] == best[1][0] && best[0][0] == best[2][0] && best[0][0] == best[3][0]) {
        return best[0][0];
    }
    if (idx[0][0] == idx[1][0] && idx[0][0] == idx[2][0] && idx[0][0] == idx[3][0]) {
        result = (best[0][0] + best[1][0] + best[2][0] + best[3][0]) >> 2;
    } else {
        result = best[2][0];
        if (result < best[3][0]) { result = best[3][0]; }
        other = best[1][0];
        if (other < result) { other = result; }
        result = best[0][0];
        if (result < other) { result = other; }
    }
    return result;
}

