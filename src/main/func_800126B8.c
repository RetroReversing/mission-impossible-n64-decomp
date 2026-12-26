#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x18]; f32 x; f32 y; f32 z; } Pos7C;
typedef struct { s16 x; s16 y; s16 z; } Vec3s;
typedef struct { Vec3s *path; f32 radius; f32 scale; f32 base; s16 mode; } Rail;
extern Rail D_800939E0;
extern Pos7C *D_800BAB7C;
extern f32 D_800BABA4;
extern f32 D_800BABAC;
extern f32 D_800BABB0;
extern f32 D_800BABB4;
extern f32 D_800BABB8;

#define absf(v) (((v) < 0.0f) ? -(v) : (v))


s32 func_800126B8(void) {
    if (D_800939E0.mode == 0) {
        f32 a;
        f32 b;

        if (absf(D_800BAB7C->x - D_800BABA4) > D_800939E0.radius) {
            {
                a = D_800BAB7C->x - D_800939E0.radius;
                b = D_800BAB7C->x + D_800939E0.radius;

                if (absf(D_800BABA4 - a) < absf(D_800BABA4 - b)) {
                    D_800BABB0 = a;
                } else {
                    D_800BABB0 = b;
                }
            }
            D_800BABB4 = (D_800BABB0 - D_800939E0.path->x) * D_800939E0.scale + D_800939E0.base;
        } else if (absf(D_800BAB7C->x - D_800BABA4) < D_800939E0.radius) {
            {
                a = D_800BAB7C->x + D_800939E0.radius;
                b = D_800BAB7C->x - D_800939E0.radius;

                if (absf(D_800BABA4 - a) < absf(D_800BABA4 - b)) {
                    D_800BABB0 = a;
                } else {
                    D_800BABB0 = b;
                }
            }
            D_800BABB4 = (D_800BABB0 - D_800939E0.path->x) * D_800939E0.scale + D_800939E0.base;
        }
    }
    if (D_800939E0.mode == 1) {
        f32 a;
        f32 b;

        if (absf(D_800BAB7C->z - D_800BABAC) > D_800939E0.radius) {
            {
                a = D_800BAB7C->z - D_800939E0.radius;
                b = D_800BAB7C->z + D_800939E0.radius;

                if (absf(D_800BABAC - a) < absf(D_800BABAC - b)) {
                    D_800BABB8 = a;
                } else {
                    D_800BABB8 = b;
                }
            }
            D_800BABB4 = (D_800BABB8 - D_800939E0.path->z) * D_800939E0.scale + D_800939E0.base;
        } else if (absf(D_800BAB7C->z - D_800BABAC) < D_800939E0.radius) {
            {
                a = D_800BAB7C->z + D_800939E0.radius;
                b = D_800BAB7C->z - D_800939E0.radius;

                if (absf(D_800BABAC - a) < absf(D_800BABAC - b)) {
                    D_800BABB8 = a;
                } else {
                    D_800BABB8 = b;
                }
            }
            D_800BABB4 = (D_800BABB8 - D_800939E0.path->z) * D_800939E0.scale + D_800939E0.base;
        }
    }
    return 1;
}

