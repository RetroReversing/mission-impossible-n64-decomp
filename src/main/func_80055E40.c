#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0x12]; u8 type; u8 pad13[5]; Vec3 pos; } Body;
typedef struct { s16 x; s16 scale; s16 z; } Map;
f32 func_8000EC98(void);
void func_800638FC(s16, s16, s16);
void func_80063480(s16);
void func_80063A10(s32, s16, s16);
void func_800645AC(s32, s16, s16, s16, s32, s32);
void func_80067500(f32, f32 *, f32 *);
f64 sqrt(f64);
extern Body **D_8008AF30;
extern s16 D_8008AF34;
extern s16 D_8008AF38;
extern Body *D_8008AF3C;
extern Map D_800A7BC0;
extern s32 D_800A9274, D_800B9950, D_800BADCC, D_800BADD0;

static inline s32 span(s32 lo, s32 hi) { return hi - lo; }

void func_80055E40(s32 gfx) {
    f32 x, y;
    f32 w, h;
    f32 sx, sy;
    f32 dx, dy, dist;
    u8 r, g, b;
    Body **list;
    Body *o;
    s16 i;

    if (D_8008AF38 != 0) {
        func_80063480(0x53);
        func_800638FC(0x53, 0xFF, 0x19);
        func_80063A10(gfx, 0x53, 0x64);
        if (D_8008AF3C == NULL) {
            if (D_800A7BC0.scale <= 0) {
                D_800A7BC0.scale = 1;
            }
            w = span(D_800BADD0, D_800B9950) / D_800A7BC0.scale;
            h = span(D_800BADCC, D_800A9274) / D_800A7BC0.scale;
        } else {
            w = span(D_800BADD0, D_800B9950) / 4;
            h = span(D_800BADCC, D_800A9274) / 4;
        }
        list = D_8008AF30;
        for (i = 0; i < D_8008AF34; i++) {
            o = list[i];
            if (o->type == 0) {
                r = 0; g = 0xFF; b = 0;
            } else if (o->type == 4) {
                r = 0x99; g = 0xCC; b = 0xFF;
            } else {
                r = 0xFF; g = 0; b = 0;
            }
            if (D_8008AF3C == NULL) {
                dx = 255.0f - (o->pos.x - D_800A7BC0.x) * (18.0f / w);
                dy = 25.0f - (o->pos.z - D_800A7BC0.z) * (18.0f / h);
            } else {
                dx = 255.0f - (o->pos.x - D_8008AF3C->pos.x) * (18.0f / w);
                dy = 25.0f - (o->pos.z - D_8008AF3C->pos.z) * (18.0f / h);
            }
            x = (s32) dx - 0xFF;
            y = (s32) dy - 0x19;
            func_80067500(180.0f - func_8000EC98(), &x, &y);
            dist = sqrt(x * x + y * y);
            if (dist <= 19.0f) {
                x += 19.0f;
                y += 19.0f;
                func_800645AC(gfx, 0x53, x, y, ((r & 0xF8) << 8) | ((g & 0xF8) << 3) | ((b & 0xF8) >> 2), 0xFF);
            } else {
                x = x / dist * 19.0f;
                y = y / dist * 19.0f;
                x += 19.0f;
                y += 19.0f;
                func_800645AC(gfx, 0x53, x, y, ((r & 0xF8) << 8) | ((g & 0xF8) << 3) | ((b & 0xF8) >> 2), 0xFF);
            }
        }
    }
}

