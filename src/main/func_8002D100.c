#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Pt3s;
typedef struct { u8 r, g, b; } Trio;

void func_80030490(s16, s16, Pt3s *, Trio *, s16, f32, s16, s16, s8);
s32 guRandom(void);
extern s32 D_80000300;

#define TV(a, b) (D_80000300 ? (a) : (b))

void func_8002D100(Pt3s *arg0, s16 arg1, s16 arg2) {
    Pt3s p2;
    s32 rnd;

    switch (arg2) {
    case 0:
        rnd = guRandom() % 15;
        if (rnd < 5) {
            func_80030490(0xBD, 0xBD, arg0, NULL, 0xFF, arg1 * 2, 0, TV(15, 12), 15);
        } else if (rnd > 10) {
            func_80030490(0xC0, 0xC0, arg0, NULL, 0xFF, arg1 * 2, 0, TV(15, 12), 15);
        } else {
            func_80030490(0x6A, 0x6A, arg0, NULL, 0xFF, arg1 * 2, 0, TV(15, 12), 15);
        }
        p2.x = arg0->x + guRandom() % 20;
        p2.y = arg0->y + guRandom() % 20;
        p2.z = arg0->z + guRandom() % 20;
        rnd = guRandom() % 15;
        if (rnd < 5) {
            func_80030490(0xBE, 0xBE, &p2, NULL, 0xFF, arg1, TV(7, 6), TV(60, 50), 15);
        } else if (rnd > 10) {
            func_80030490(0xC1, 0xC1, &p2, NULL, 0xFF, arg1, TV(7, 6), TV(60, 50), 15);
        } else {
            func_80030490(0x6B, 0x6B, &p2, NULL, 0xFF, arg1, TV(7, 6), TV(60, 50), 15);
        }
        p2.x = arg0->x + guRandom() % 20;
        p2.y = arg0->y + guRandom() % 20;
        p2.z = arg0->z + guRandom() % 20;
        rnd = guRandom() % 15;
        if (rnd < 5) {
            func_80030490(0xBF, 0xBF, &p2, NULL, 0xFF, arg1, TV(14, 12), TV(120, 100), 15);
        } else if (rnd > 10) {
            func_80030490(0xC2, 0xC2, &p2, NULL, 0xFF, arg1, TV(14, 12), TV(120, 100), 15);
        } else {
            func_80030490(0x6C, 0x6C, &p2, NULL, 0xFF, arg1, TV(14, 12), TV(120, 100), 15);
        }
        break;
    case 1:
        rnd = guRandom() % 15;
        if (rnd < 5) {
            func_80030490(0xBD, 0xBD, arg0, NULL, 0xFF, arg1 * 2, 0, TV(15, 12), 15);
        } else if (rnd > 10) {
            func_80030490(0xC0, 0xC0, arg0, NULL, 0xFF, arg1 * 2, 0, TV(15, 12), 15);
        } else {
            func_80030490(0x6A, 0x6A, arg0, NULL, 0xFF, arg1 * 2, 0, TV(15, 12), 15);
        }
        func_80030490(0x8E, 0x8E, arg0, NULL, 0xFF, arg1 * 2, TV(7, 6), TV(15, 12), 15);
        p2.x = arg0->x + guRandom() % 20;
        p2.y = arg0->y + guRandom() % 20;
        p2.z = arg0->z + guRandom() % 20;
        func_80030490(0x8F, 0x8F, &p2, NULL, 0xFF, arg1, TV(14, 12), TV(60, 50), 15);
        p2.x = arg0->x + guRandom() % 20;
        p2.y = arg0->y + guRandom() % 20;
        p2.z = arg0->z + guRandom() % 20;
        func_80030490(0x90, 0x90, &p2, NULL, 0xFF, arg1, TV(21, 18), TV(120, 100), 15);
        break;
    case 2:
        rnd = guRandom() % 15;
        func_80030490(0xC2, 0xC2, arg0, NULL, 0xFF, arg1 * 2, 0, TV(15, 12), 15);
        p2.x = arg0->x + guRandom() % 20;
        p2.y = arg0->y + guRandom() % 20;
        p2.z = arg0->z + guRandom() % 20;
        rnd = guRandom() % 15;
        rnd = guRandom() % 15;
        if (rnd < 5) {
            func_80030490(0xBE, 0xBE, &p2, NULL, 0xFF, arg1, TV(7, 6), TV(30, 25), 15);
        } else if (rnd > 10) {
            func_80030490(0xC1, 0xC1, &p2, NULL, 0xFF, arg1, TV(7, 6), TV(30, 25), 15);
        } else {
            func_80030490(0x6B, 0x6B, &p2, NULL, 0xFF, arg1, TV(7, 6), TV(30, 25), 15);
        }
        p2.x = arg0->x + guRandom() % 20;
        p2.y = arg0->y + guRandom() % 20;
        p2.z = arg0->z + guRandom() % 20;
        if (rnd < 5) {
            func_80030490(0xBE, 0xBE, &p2, NULL, 0xFF, arg1, TV(15, 12), TV(30, 25), 15);
        } else if (rnd > 10) {
            func_80030490(0xC2, 0xC1, &p2, NULL, 0xFF, arg1, TV(15, 12), TV(30, 25), 15);
        } else {
            func_80030490(0x6B, 0x6B, &p2, NULL, 0xFF, arg1, TV(15, 12), TV(30, 25), 15);
        }
        break;
    case 3:
        rnd = guRandom() % 15;
        if (rnd < 5) {
            func_80030490(0xBD, 0xBD, arg0, NULL, 0xFF, arg1, 0, TV(15, 12), 15);
        } else if (rnd > 10) {
            func_80030490(0xC0, 0xC0, arg0, NULL, 0xFF, arg1, 0, TV(15, 12), 15);
        } else {
            func_80030490(0x6A, 0x6A, arg0, NULL, 0xFF, arg1, 0, TV(15, 12), 15);
        }
        p2.x = arg0->x + guRandom() % 20;
        p2.y = arg0->y + guRandom() % 20;
        p2.z = arg0->z + guRandom() % 20;
        rnd = guRandom() % 15;
        if (rnd < 5) {
            func_80030490(0xBE, 0xBE, &p2, NULL, 0xFF, arg1, TV(7, 6), TV(60, 50), 15);
        } else if (rnd > 10) {
            func_80030490(0xC1, 0xC1, &p2, NULL, 0xFF, arg1, TV(7, 6), TV(60, 50), 15);
        } else {
            func_80030490(0x6B, 0x6B, &p2, NULL, 0xFF, arg1, TV(7, 6), TV(60, 50), 15);
        }
        p2.x = arg0->x + guRandom() % 20;
        p2.y = arg0->y + guRandom() % 20;
        p2.z = arg0->z + guRandom() % 20;
        rnd = guRandom() % 15;
        if (rnd < 5) {
            func_80030490(0xBF, 0xBF, &p2, NULL, 0xFF, arg1, TV(14, 12), TV(120, 100), 15);
        } else if (rnd > 10) {
            func_80030490(0xC2, 0xC2, &p2, NULL, 0xFF, arg1, TV(14, 12), TV(120, 100), 15);
        } else {
            func_80030490(0x6C, 0x6C, &p2, NULL, 0xFF, arg1, TV(14, 12), TV(120, 100), 15);
        }
        break;
    }
}

