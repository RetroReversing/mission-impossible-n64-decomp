#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 pad[13]; s16 y; } Pos9684;
typedef struct { s32 p0; Pos9684 *pos; s32 p8[4]; f32 x; f32 y; f32 z; } G9684;
typedef struct { u8 p0[0x12]; u16 h12; u8 p14[0x30]; f32 ang; } Obj;
typedef struct { f32 x, y, z; u8 p[0x58]; f32 dx, dy, dz; u8 p70[0x18]; f32 ang; } Ray;
extern G9684 *D_800A9684;
f32 sqrtf(f32);
f32 func_80067D04(f32);
f32 func_800671E0(f32);
f32 func_800672E0(f32);
s32 func_8006BEC4(void);
void *func_8003D330(void);

void func_8002549C(s16 arg0, s32 arg1, s32 arg2, Ray *r, Obj *o, s32 spread) {
    f32 dx, dy, dz;
    f32 a, b, d2;
    u32 id;

    if (o == NULL) {
        func_8002515C(arg1, arg2, r, spread);
        return;
    }
    id = (u16)arg0;
    if (o->h12 == 0 && (((id >> 5) & 1 & (arg0 < 0x40)) || ((id >> 8) & 1 & (arg0 < 0x200)))) {
        func_8002515C(arg1, arg2, r, spread);
        if (spread == 0) return;
        a = (s16)func_8006BEC4() / 65535.0f * spread;
        b = (s16)func_8006BEC4() / 65535.0f * spread;
        r->dx = func_800672E0(func_80067D04(r->ang + a) * 3.14159265358979323846 / 180.0);
        r->dz = func_800671E0(func_80067D04(r->ang + a) * 3.14159265358979323846 / 180.0);
        r->ang += a;
        r->dy += b * 3.14159265358979323846 / 180.0;
        return;
    } else {
        r->ang = o->ang;
        r->dy = 0.0f;
        if (o != func_8003D330()) {
            dx = r->x - D_800A9684->x;
            dz = r->z - D_800A9684->z;
            dy = D_800A9684->pos->y - r->y - 20.0f;
            d2 = dx * dx + dz * dz;
            if (dy != 0.0f) {
                r->dy = dy / sqrtf(d2);
            }
        }
    }
    if (spread != 0) {
        a = (s16)func_8006BEC4() / 65535.0f * spread;
        b = (s16)func_8006BEC4() / 65535.0f * spread;
        r->dx = func_800672E0(func_80067D04(r->ang + a) * 3.14159265358979323846 / 180.0);
        r->dz = func_800671E0(func_80067D04(r->ang + a) * 3.14159265358979323846 / 180.0);
        r->ang += a;
        r->dy += b * 3.14159265358979323846 / 180.0;
    } else {
        r->dx = func_800672E0(r->ang * 3.14159265358979323846 / 180.0);
        r->dz = func_800671E0(r->ang * 3.14159265358979323846 / 180.0);
    }
}

