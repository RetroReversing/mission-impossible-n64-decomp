#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    s16 x0, y0, x1, y1;
    u16 id;
    u16 cell;
    s16 *route;
    u16 n;
    u16 full;
    s32 f14;
    void *obj;
    u16 f1C;
    s32 f20;
    s32 f24;
} Path;
typedef struct { f32 ox; s32 p1; f32 oz; s32 p2[3]; s32 w; s32 h; s32 size; s32 count; u8 *cells; } Grid;
extern Grid D_800A9210;
extern s32 D_800861B0;
extern s32 D_800861B4;
extern u8 D_800A9204;
typedef struct Node {
    u8 flags;
    u8 gen;
    u16 g;
    u16 h;
    u16 depth;
    u16 key;
    struct Node *parent;
    struct Node *prev;
    struct Node *next;
} Node;
typedef struct { s32 x; s32 y; } Dir;
extern Dir D_800861C4[];
extern s32 D_80086210[];
extern s32 D_8008620C;
extern Node *D_80093860;
extern Node *D_80093864;
extern Node *D_80093868;
extern Node *D_8009386C;
extern Node *D_80093870;
extern s32 D_800A8CD0;
extern s32 D_800A984C;
Node *func_80008EB0(s32);
f64 sqrt(f64);

s32 func_80007B88(Path *p, s32 gx, s32 gy, s32 *len, s32 unused, u16 *out) {
    s32 i;
    s32 goal;
    s32 x, y;
    s32 nx, ny;
    s32 g, h;

    D_8008620C++;
    goal = gx + gy * D_800861B0;
    D_80093860 = func_80008EB0(p->x0 + p->y0 * D_800861B0);
    if (D_80093860 == NULL) {
        *len = 0;
        return 0;
    }
    D_80093860->parent = NULL;
    D_80093860->g = 0;
    D_80093860->h = (s32)sqrt((p->x0 - gx) * (p->x0 - gx) + (p->y0 - gy) * (p->y0 - gy)) * 5;
    D_80093860->depth = 0;
    D_80093860->gen = D_8008620C;
    D_80093860->flags |= 1;
    D_80093860->flags &= ~2;
    D_80093860->next = NULL;
    D_80093860->prev = NULL;
    for (;;) {
        if (D_80093860 == NULL) {
            *len = 0;
            return 0;
        }
        D_8009386C = D_80093860;
        D_800A8CD0++;
        D_80093860 = D_80093860->next;
        if (D_80093860 != NULL) {
            D_80093860->prev = NULL;
        }
        D_8009386C->flags |= 2;
        D_8009386C->flags &= ~1;
        if (D_8009386C->key == goal) {
            D_80093864 = D_8009386C;
            *len = D_8009386C->depth + 1;
            if (*len >= 0x100) {
                *len = 0;
                return 0;
            }
            for (i = D_8009386C->depth; D_80093864 != NULL; i--) {
                out[i] = D_80093864->key;
                D_80093864 = D_80093864->parent;
            }
            out[D_8009386C->depth] = p->cell;
            return (s32)out;
        }
        y = D_8009386C->key / D_800861B0;
        x = D_8009386C->key % D_800861B0;
        for (i = 0; i < 8; i++) {
            nx = x + D_800861C4[i].x;
            if (nx < 0 || nx >= D_800861B0) continue;
            ny = y + D_800861C4[i].y;
            if (ny < 0 || ny >= D_800861B4) continue;
            if (D_800A9210.cells[nx + ny * D_800861B0] & D_800A9204) continue;
            D_80093870 = func_80008EB0(nx + ny * D_800861B0);
            if (D_80093870 == NULL) {
                *len = 0;
                return 0;
            }
            g = D_8009386C->g + D_80086210[i];
            h = (s32)sqrt((nx - gx) * (nx - gx) + (ny - gy) * (ny - gy)) * 5;
            if (D_80093870->gen == D_8008620C) {
                if (D_80093870->flags & 1) {
                    if (g >= D_80093870->g) continue;
                    D_80093870->g = g;
                    D_80093870->parent = D_8009386C;
                    D_80093870->depth = D_8009386C->depth + 1;
                    if (D_80093870->prev != NULL) {
                        D_80093870->prev->next = D_80093870->next;
                    } else {
                        D_80093860 = NULL;
                    }
                    if (D_80093870->next != NULL) {
                        D_80093870->next->prev = D_80093870->prev;
                    }
                } else if (D_80093870->flags & 2) {
                    continue;
                }
            } else {
                D_80093870->gen = D_8008620C;
                D_80093870->g = g;
                D_80093870->parent = D_8009386C;
                D_80093870->depth = D_8009386C->depth + 1;
                D_80093870->h = h;
                D_80093870->flags |= 1;
                D_80093870->flags &= ~2;
            }
            if (D_80093860 == NULL) {
                D_80093860 = D_80093870;
                D_80093860->next = NULL;
                D_80093860->prev = NULL;
            } else {
                D_80093864 = D_80093860;
                D_80093868 = NULL;
                while (D_80093864 != NULL) {
                    D_800A984C++;
                    if (D_80093864->g + D_80093864->h >= D_80093870->g + D_80093870->h) break;
                    D_80093868 = D_80093864;
                    D_80093864 = D_80093864->next;
                }
                if (D_80093868 != NULL) {
                    D_80093870->next = D_80093868->next;
                    if (D_80093870->next != NULL) {
                        D_80093870->next->prev = D_80093870;
                    }
                    D_80093868->next = D_80093870;
                    D_80093870->prev = D_80093868;
                } else {
                    D_80093870->next = D_80093860;
                    D_80093870->prev = NULL;
                    D_80093860->prev = D_80093870;
                    D_80093860 = D_80093870;
                }
            }
        }
    }
}

