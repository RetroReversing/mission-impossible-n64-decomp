#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Pt3s;
typedef struct { u8 r, g, b; } Trio;
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 pad0[2]; Pt3s a; Pt3s b; } Box3s;
typedef struct { s32 pad0; Box3s *box; u8 pad8[0xA]; u8 type; u8 pad13[5]; V3 pos; } Obj;

void func_8000EC48(f32 *, f32 *, f32 *);
void func_800294C0(Box3s *, u16);
void func_80029B64(Pt3s *, f32, f32, s16, s16, s32);
void func_8002CC74(Obj *, s16, s16);
void func_8002CDF8(Obj *, s16, s16);
void func_8002CF7C(Obj *, s16, s16);
void func_8002D100(Pt3s *, s16, s32);
void func_800301C0(Obj *, s16);
void func_80030490(s16, s16, Pt3s *, Trio *, s16, f32, s16, s16, s8);
s32 func_80033A14(s16, s16);
void func_80054214(void);
void func_80054BFC(void);
u32 func_8006BD28(void);
s32 func_80082E90(void);
void guNormalize(f32 *, f32 *, f32 *);
s32 guRandom(void);
extern s32 D_80000300;
extern s32 D_80093AF8;

#define TV(a, b) (D_80000300 ? (a) : (b))
#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_8002E4F8(Obj *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4) {
    V3 v;
    Pt3s pos;
    Pt3s p2;
    Trio col;
    s32 i;
    s32 n;
    s32 rnd;
    s32 isBox;
    s32 d;

    if (arg0 == NULL) {
        return;
    }
    if (arg2 <= 0) {
        arg2 = 100;
    }
    if (func_8006BD28() < 200000) {
        func_80054214();
        func_80054BFC();
    }
    pos.x = arg0->pos.x;
    pos.y = arg0->pos.y;
    pos.z = arg0->pos.z;
    if (arg0->type == 1 && (arg1 >= 0)) {
        func_800294C0(arg0->box, arg1);
    } else if (arg0->type == 1 && (arg1 == -2)) {
        func_8002CC74(arg0, arg2, arg3);
        return;
    } else if (arg0->type == 1 && (arg1 == -3)) {
        func_8002CF7C(arg0, arg2, arg3);
        return;
    } else if (arg0->type == 1 && (arg1 == -4)) {
        func_8002CDF8(arg0, arg2, arg3);
        return;
    }
    if (arg4 == 8) {
        n = func_80082E90() % 5 + 1;
        if (n > D_80093AF8) {
            n = D_80093AF8;
        }
        for (i = 0; i < n; i++) {
            func_80029B64(&pos, -1.0f, (s16) (arg2 / 50), arg2 / 10, 10, 0x80);
        }
        arg2 = 100;
        rnd = guRandom() % 15;
        if (rnd < 5) {
            func_80030490(0xBD, 0xBD, &pos, NULL, 0xFF, 200.0f, 15, TV(15, 12), 15);
        } else if (rnd > 10) {
            func_80030490(0xC0, 0xC0, &pos, NULL, 0xFF, 200.0f, 15, TV(15, 12), 15);
        } else {
            func_80030490(0x6A, 0x6A, &pos, NULL, 0xFF, 200.0f, 10, TV(15, 12), 15);
        }
        p2.x = pos.x + guRandom() % 20;
        p2.y = pos.y + guRandom() % 20;
        p2.z = pos.z + guRandom() % 20;
        rnd = guRandom() % 15;
        if (rnd < 5) {
            func_80030490(0xBE, 0xBE, &p2, NULL, 0xFF, arg2, TV(22, 21), TV(60, 50), 15);
        } else if (rnd > 10) {
            func_80030490(0xC1, 0xC1, &p2, NULL, 0xFF, arg2, TV(22, 21), TV(60, 50), 15);
        } else {
            func_80030490(0x6B, 0x6B, &p2, NULL, 0xFF, arg2, TV(22, 21), TV(60, 50), 15);
        }
        p2.x = pos.x + guRandom() % 20;
        p2.y = pos.y + guRandom() % 20;
        p2.z = pos.z + guRandom() % 20;
        rnd = guRandom() % 15;
        if (rnd < 5) {
            func_80030490(0xBF, 0xBF, &p2, NULL, 0xFF, arg2, TV(29, 27), TV(120, 100), 15);
        } else if (rnd > 10) {
            func_80030490(0xC2, 0xC2, &p2, NULL, 0xFF, arg2, TV(29, 27), TV(120, 100), 15);
        } else {
            func_80030490(0x6C, 0x6C, &p2, NULL, 0xFF, arg2, TV(29, 27), TV(120, 100), 15);
        }
        return;
    }
    if (arg4 == 9) {
        n = func_80082E90() % 20 + 10;
        if (n > D_80093AF8) {
            n = D_80093AF8;
        }
        for (i = 0; i < n; i++) {
            func_80029B64(&pos, -1.0f, (s16) (arg2 / 80), arg2 / 10, 0, 0x200);
        }
        return;
    }
    col.r = col.g = col.b = 200;
    if (arg0->type == 2) {
        func_8002D100(&pos, arg2, 0);
        col.r = col.g = col.b = 200;
        func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
        func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
        col.r = col.g = col.b = 100;
        for (i = 0; i < 6; i++) {
            func_80030490(0x23, 0x23, &pos, &col, 200, arg2 / 2, TV(i * 30, i * 25), TV(600, 500), 5);
        }
        func_800301C0(arg0, arg3);
        return;
    }
    col.r = col.g = col.b = 200;
    if (arg0->type == 1) {
        pos.x = (arg0->box->a.x + arg0->box->b.x) / 2;
        pos.y = (arg0->box->a.y + arg0->box->b.y) / 2;
        pos.z = (arg0->box->a.z + arg0->box->b.z) / 2;
        if (arg4 == 1) {
            func_8002D100(&pos, arg2, 0);
            col.r = col.g = col.b = 200;
            func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
            func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
        } else if (arg4 == 12) {
            func_8002D100(&pos, arg2, 2);
            n = func_80082E90() % 10 + 3;
            if (n > D_80093AF8) {
                n = D_80093AF8;
            }
            for (i = 0; i < n; i++) {
                p2.x = pos.x + guRandom() % 50;
                p2.y = pos.y;
                p2.z = pos.z + guRandom() % 50;
                func_80029B64(&p2, -1.0f, (s16) (arg2 / 20), arg2 / 10, 0, 0x100);
            }
        } else if (arg4 == 10) {
            func_8002D100(&pos, arg2, 0);
        } else if (arg4 == 0) {
            func_8000EC48(&v.x, &v.y, &v.z);
            v.x -= pos.x;
            v.y -= pos.y;
            v.z -= pos.z;
            guNormalize(&v.x, &v.y, &v.z);
            pos.x = pos.x + v.x * 200.0f;
            pos.y = pos.y + v.y * 200.0f;
            pos.z = pos.z + v.z * 200.0f;
            pos.y = func_80033A14(pos.x, pos.z);
            func_8002D100(&pos, arg2, 0);
            col.r = col.g = col.b = 200;
            func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
            func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
            pos.y = func_80033A14(pos.x, pos.z);
        } else if (arg4 == 4) {
            func_8000EC48(&v.x, &v.y, &v.z);
            v.x -= pos.x;
            v.y -= pos.y;
            v.z -= pos.z;
            guNormalize(&v.x, &v.y, &v.z);
            d = ABS(pos.x - arg0->box->a.x);
            pos.x = pos.x + v.x * d;
            d = ABS(pos.z - arg0->box->a.z);
            pos.z = pos.z + v.z * d;
            pos.y = func_80033A14(pos.x, pos.z);
            func_8002D100(&pos, arg2, 0);
            col.r = col.g = col.b = 200;
            func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
            func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
            pos.y = func_80033A14(pos.x, pos.z);
        } else if (arg4 == 5) {
            func_8000EC48(&v.x, &v.y, &v.z);
            v.x -= pos.x;
            v.y -= pos.y;
            v.z -= pos.z;
            guNormalize(&v.x, &v.y, &v.z);
            d = ABS(pos.x - arg0->box->a.x);
            pos.x = pos.x + v.x * d;
            d = ABS(pos.y - arg0->box->a.y);
            pos.y = pos.y + v.y * d;
            d = ABS(pos.z - arg0->box->a.z);
            pos.z = pos.z + v.z * d;
            func_8002D100(&pos, arg2, 0);
            col.r = col.g = col.b = 200;
            func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
            func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
        } else if (arg4 == 3) {
            func_8002D100(&pos, arg2, 1);
            col.r = 200;
            col.g = 255;
            col.b = 0;
            func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
            func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
            pos.y = arg0->box->a.y;
        } else if (arg4 == 6) {
            func_8000EC48(&v.x, &v.y, &v.z);
            v.x -= pos.x;
            v.y -= pos.y;
            v.z -= pos.z;
            guNormalize(&v.x, &v.y, &v.z);
            pos.x = pos.x + v.x * 50.0f;
            pos.y = pos.y + v.y * 50.0f;
            pos.z = pos.z + v.z * 50.0f;
            func_80029B64(&pos, 2.0f, 0.5f, 0x74, 0, 0x20);
        }
        if (arg4 != 10) {
            if (arg4 == 3) {
                col.r = 200;
                col.g = 255;
                col.b = 0;
            } else {
                col.r = col.g = col.b = 100;
            }
            for (i = 0; i < 4; i++) {
                func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(i * 30, i * 25), TV(600, 500), 5);
            }
        }
    } else if (arg4 == 10) {
        func_8002D100(&pos, arg2, 0);
        col.r = col.g = col.b = 200;
        func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
        func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
    } else {
        if (arg4 == 1) {
            func_8002D100(&pos, arg2, 0);
        } else if (arg4 == 0) {
            func_8002D100(&pos, arg2, 0);
        } else if (arg4 == 12) {
            func_8002D100(&pos, arg2, 3);
        }
        col.r = col.g = col.b = 200;
        func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
        func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(30, 25), TV(300, 250), 4);
        col.r = col.g = col.b = 100;
        for (i = 0; i < 4; i++) {
            func_80030490(0x23, 0x23, &pos, &col, 100, arg2, TV(i * 30, i * 25), TV(600, 500), 5);
        }
    }
    if (arg2 > 500) {
        n = func_80082E90() % 10 + 3;
        if (n > D_80093AF8) {
            n = D_80093AF8;
        }
        for (i = 0; i < n; i++) {
            if (guRandom() % 10 > 8) {
                if (arg0->type == 1) {
                    func_80029B64(&pos, -1.0f, (s16) (arg2 / 40), arg2 / 10, 10, 2);
                } else {
                    func_80029B64(&pos, -1.0f, 5.0f, arg2 / 4, 10, 2);
                }
            } else {
                if (arg0->type == 1) {
                    func_80029B64(&pos, -1.0f, (s16) (arg2 / 40), arg2 / 10, 10, 1);
                } else {
                    func_80029B64(&pos, -1.0f, 10.0f, arg2, 10, 1);
                }
            }
        }
    }
    if (arg3 != 0) {
        func_800301C0(arg0, arg3);
    }
}

