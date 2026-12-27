#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0x12]; u8 type; u8 pad13[5]; Vec3 pos; } Body;
typedef struct { s16 x; s16 scale; s16 z; } Map;
f32 func_8000EC98(void);
void func_800638FC(s16, s16, s16);
void func_80063480(s16);
void func_80063A10(s32, s16, s16);
void drawRadarDot(s32, s16, s16, s16, s32, s32);
void rotateVec2Deg(f32, f32 *, f32 *);
f64 sqrt(f64);
extern Body **radarBodies;
extern s16 radarBodyCount;
extern s16 radarOn;
extern Body *radarCenterBody;
extern Map radarMap;
extern s32 radarZMax, radarXMax, radarZMin, radarXMin;

static inline s32 span(s32 lo, s32 hi) { return hi - lo; }

/* Draws the radar: a 38-pixel circle with one dot per body, colored by body
 * type (green, light blue, or red). Dots are scaled to the map, or to the
 * center body's surroundings when there is one, and clamped to the circle's edge. */
void drawRadar(s32 gfx) {
    f32 x, y;
    f32 w, h;
    f32 dx, dy, dist;
    u8 r, g, b;
    Body **list;
    Body *o;
    s16 i;

    if (radarOn != 0) {
        func_80063480(0x53);
        func_800638FC(0x53, 0xFF, 0x19);
        func_80063A10(gfx, 0x53, 0x64);
        if (radarCenterBody == NULL) {
            if (radarMap.scale <= 0) {
                radarMap.scale = 1;
            }
            w = span(radarXMin, radarXMax) / radarMap.scale;
            h = span(radarZMin, radarZMax) / radarMap.scale;
        } else {
            w = span(radarXMin, radarXMax) / 4;
            h = span(radarZMin, radarZMax) / 4;
        }
        list = radarBodies;
        for (i = 0; i < radarBodyCount; i++) {
            o = list[i];
            if (o->type == 0) {
                r = 0; g = 0xFF; b = 0;
            } else if (o->type == 4) {
                r = 0x99; g = 0xCC; b = 0xFF;
            } else {
                r = 0xFF; g = 0; b = 0;
            }
            if (radarCenterBody == NULL) {
                dx = 255.0f - (o->pos.x - radarMap.x) * (18.0f / w);
                dy = 25.0f - (o->pos.z - radarMap.z) * (18.0f / h);
            } else {
                dx = 255.0f - (o->pos.x - radarCenterBody->pos.x) * (18.0f / w);
                dy = 25.0f - (o->pos.z - radarCenterBody->pos.z) * (18.0f / h);
            }
            x = (s32) dx - 0xFF;
            y = (s32) dy - 0x19;
            rotateVec2Deg(180.0f - func_8000EC98(), &x, &y);
            dist = sqrt(x * x + y * y);
            if (dist <= 19.0f) {
                x += 19.0f;
                y += 19.0f;
                drawRadarDot(gfx, 0x53, x, y, ((r & 0xF8) << 8) | ((g & 0xF8) << 3) | ((b & 0xF8) >> 2), 0xFF);
            } else {
                x = x / dist * 19.0f;
                y = y / dist * 19.0f;
                x += 19.0f;
                y += 19.0f;
                drawRadarDot(gfx, 0x53, x, y, ((r & 0xF8) << 8) | ((g & 0xF8) << 3) | ((b & 0xF8) >> 2), 0xFF);
            }
        }
    }
}

