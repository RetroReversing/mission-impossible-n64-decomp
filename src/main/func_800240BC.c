#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } Box;
typedef struct { V a; V b; V best; V cur; u8 p30[0x1C]; V end; V hit; u8 p64[0x18]; u16 area; u16 box; u16 side; } R;
static inline f32 fabs_(f32 x) { if (x < 0.0f) { return -x; } return x; }
extern Box *D_800B9938;
extern s16 **D_800B993C;
void func_800248E8(R *r);
V func_800249EC(Box *box, R *r);
V func_80024FAC(Box *box, R *r);
u16 func_80034B1C(R *r, u16 *out, u8 all);

u8 func_800240BC(u8 any, R *r, u8 arg2, u8 arg3) {
    u16 list[20];
    u16 n, i, j, cnt;
    s16 *p;
    Box *box;
    f32 d;
    u8 hit;

    hit = 0;
    func_800248E8(r);
    if (arg2 || arg3) {
        n = func_80034B1C(r, list, 1);
    } else {
        n = func_80034B1C(r, list, 0);
    }
    for (i = 0; i < n; i++) {
        p = D_800B993C[list[i]];
        cnt = *p;
        for (j = 0; j < cnt; j++) {
            p++;
            if (arg2 && (D_800B9938[*p].flags & 0x20)) continue;

            if (D_800B9938[*p].flags & 1) {
                d = r->a.z - D_800B9938[*p].z0;
                if (fabs_(d) < r->best.z) {
                    r->cur = func_800249EC(&D_800B9938[*p], r);
                    if (r->cur.x == -1.0f) continue;
                    if (any) return 1;
                    r->best.x = r->cur.x;
                    r->best.z = r->cur.z;
                    r->end.x = r->hit.x;
                    r->end.y = r->hit.y;
                    if (d > 0.0f) {
                        r->end.z = r->hit.z + 2.0f;
                    } else {
                        r->end.z = r->hit.z - 2.0f;
                    }
                    r->area = list[i];
                    r->box = *p;
                    r->side = (D_800B9938[*p].flags & 0xF0) | 1;
                    hit = 1;
                }
            } else if (!(D_800B9938[*p].flags & 3)) {
                d = r->a.x - D_800B9938[*p].x0;
                if (fabs_(d) < r->best.x) {
                    r->cur = func_800249EC(&D_800B9938[*p], r);
                    if (r->cur.x == -1.0f) continue;
                    if (any) return 1;
                    r->best.x = r->cur.x;
                    r->best.z = r->cur.z;
                    r->end.y = r->hit.y;
                    r->end.z = r->hit.z;
                    if (d > 0.0f) {
                        r->end.x = r->hit.x + 2.0f;
                    } else {
                        r->end.x = r->hit.x - 2.0f;
                    }
                    r->area = list[i];
                    r->box = *p;
                    r->side = D_800B9938[*p].flags & 0xF0;
                    hit = 1;
                }
            } else if ((D_800B9938[*p].flags & 3) == 2 && arg3) {
                if (r->a.x < D_800B9938[*p].x0 && r->b.x < D_800B9938[*p].x0) continue;
                if (r->a.x > D_800B9938[*p].x1 && r->b.x > D_800B9938[*p].x1) continue;
                if (r->a.z < D_800B9938[*p].z0 && r->b.z < D_800B9938[*p].z0) continue;
                if (r->a.z > D_800B9938[*p].z1 && r->b.z > D_800B9938[*p].z1) continue;
                if (r->a.y < D_800B9938[*p].y0 && r->b.y < D_800B9938[*p].y0) continue;
                if (r->a.y > D_800B9938[*p].y0 && r->b.y > D_800B9938[*p].y0) continue;
                r->cur = func_80024FAC(&D_800B9938[*p], r);
                if (r->cur.x == -1.0f) continue;
                if (r->cur.x < r->best.x && r->cur.z < r->best.z) {
                    if (any) return 1;
                    r->best.x = r->cur.x;
                    r->best.z = r->cur.z;
                    r->end.x = r->hit.x;
                    if (D_800B9938[*p].flags & 0x400) {
                        r->end.y = r->hit.y + 2.0f;
                    } else {
                        r->end.y = r->hit.y - 2.0f;
                    }
                    r->end.z = r->hit.z;
                    r->area = list[i];
                    r->box = *p;
                    r->side = 0;
                    hit = 1;
                }
            }
        }
    }
    return hit;
}

