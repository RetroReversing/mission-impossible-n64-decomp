#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct {
    V eye;                  /* 0C */
    V eyeTo;                /* 18 */
    u8 p24[0x24];
    f32 yaw;                /* 48 */
    u8 p4C[4];
    f32 height;             /* 50 */
    u8 p54[6];
    s16 h5A;
    u16 mode;               /* 5C */
    u8 p5E[2];
    f32 fov;                /* 60 */
    u8 p64[0xC];
    f32 zoom;               /* 70 */
    f32 fovTo;              /* 74 */
    u8 p78[4];
    void *obj;              /* 7C */
    s16 *pos;               /* 80 */
    u8 p84;
    s8 b85;
    u8 b86;
    u8 b87;
    u8 b88;
    u8 b89;
    u8 b8A;
    u8 b8B;
    u8 p8C[8];
    s16 h94;
    u8 p96[6];
    s16 kind;               /* 9C */
    u8 p9E[6];
    V look;                 /* A4 */
    V lookTo;               /* B0 */
    V probe;                /* BC */
} Cam;
extern Cam D_800BAB0C;
extern u16 D_800BAB08;
extern s16 D_800862A2;
extern s16 D_800862A4;
extern s16 D_800862A6;
extern s32 D_800BAD1C;
#define C D_800BAB0C
#define ABS(x) (((x) < 0) ? -(x) : (x))
u16 func_8000E2E0(void);
u16 func_8000E2EC(void);
u8 func_8003C348(s32);
void func_80013C74(void);
void func_800166C4(void);
s32 func_800258E4(f32 *, f32 *, u8);
void func_80067500(f32, f32 *, f32 *);
void func_8006E5CC(s8 *, s8 *);
void func_8003A688(void);
void func_8003C314(s32);

static inline void start_mode(s16 arg0) {
    u16 *p;

    if ((C.mode & 0x40) && (C.mode < 0x80)) {
        if (arg0 >= 0x41) {
            func_8003A688();
        }
    }
    if (arg0 == 1 && C.mode == 0) {
        C.b88 = 1;
    }
    C.b85 = 0;
    p = &C.mode;
    *p |= arg0;
    D_800BAB08 |= 3;
    C.fov = 55.0f;
    if (arg0 == 0x20 || arg0 == 0x100) {
        func_8003C314(4);
        C.height = 10.0f;
    }
    func_800166C4();
}

void func_80014080(void) {
    s8 sx, sy;
    f32 dx, dz;
    s16 i;

    if (!func_8003C348(0x100000)) {
        func_80013C74();
    }
    if (C.mode & 1) {
        if (C.b88 != 1 && (func_8000E2E0() & 0x20)) {
            if (C.b89 == 1) {
                C.b89 = 0;
                if ((C.mode & 8) && D_800BAD1C != 0) {
                    func_800166C4();
                }
            } else {
                C.b89 = 1;
            }
        }
        if ((C.mode & 1) && C.mode < 2 && C.b88 != 1 && C.b89 == 0) {
            func_8006E5CC(&sx, &sy);
            if (ABS(sx) < 6 && ABS(sy) < 6) {
                if ((func_8000E2E0() & 0x200) && D_800862A4 == 0) {
                    D_800862A2++;
                }
                if (D_800862A2 != 0) {
                    D_800862A6++;
                    if (D_800862A6 > 10) {
                        D_800862A2 = 0;
                        D_800862A6 = 0;
                    }
                }
                if (D_800862A2 == 2) {
                    D_800862A2 = 0;
                    D_800862A6 = 0;
                    i = 0;
                    C.probe.x = C.look.x;
                    C.probe.y = C.look.y;
                    C.probe.z = C.look.z;
                    do {
                        i++;
                        dx = C.probe.x - C.eyeTo.x;
                        dz = C.probe.z - C.eyeTo.z;
                        func_80067500(-10.0f, &dx, &dz);
                        C.probe.x = C.eyeTo.x + dx;
                        C.probe.y = C.look.y;
                        C.probe.z = C.eyeTo.z + dz;
                    } while ((u8) func_800258E4(&C.probe.x, &C.eyeTo.x, 0) && i < 36);
                    if (i < 36) {
                        C.look.x = C.lookTo.x = C.probe.x;
                        C.look.z = C.lookTo.z = C.probe.z;
                    }
                }
                if ((func_8000E2E0() & 0x100) && D_800862A2 == 0) {
                    D_800862A4++;
                }
                if (D_800862A4 != 0) {
                    D_800862A6++;
                    if (D_800862A6 > 10) {
                        D_800862A4 = 0;
                        D_800862A6 = 0;
                    }
                }
                if (D_800862A4 == 2) {
                    D_800862A4 = 0;
                    D_800862A6 = 0;
                    i = 0;
                    C.probe.x = C.look.x;
                    C.probe.y = C.look.y;
                    C.probe.z = C.look.z;
                    do {
                        i++;
                        dx = C.probe.x - C.eyeTo.x;
                        dz = C.probe.z - C.eyeTo.z;
                        func_80067500(10.0f, &dx, &dz);
                        C.probe.x = C.eyeTo.x + dx;
                        C.probe.y = C.look.y;
                        C.probe.z = C.eyeTo.z + dz;
                    } while ((u8) func_800258E4(&C.probe.x, &C.eyeTo.x, 0) && i < 36);
                    if (i < 36) {
                        C.look.x = C.lookTo.x = C.probe.x;
                        C.look.z = C.lookTo.z = C.probe.z;
                    }
                }
                if (func_8000E2EC() & 0x200) {
                    dx = C.look.x - C.eyeTo.x;
                    dz = C.look.z - C.eyeTo.z;
                    func_80067500(-10.0f, &dx, &dz);
                    C.probe.x = C.eyeTo.x + dx;
                    C.probe.y = C.look.y;
                    C.probe.z = C.eyeTo.z + dz;
                    if (!(u8) func_800258E4(&C.probe.x, &C.eyeTo.x, 0)) {
                        C.lookTo.x = C.probe.x;
                        C.lookTo.z = C.probe.z;
                        C.h5A = 2;
                        start_mode(2);
                    }
                }
                if (func_8000E2EC() & 0x100) {
                    dx = C.look.x - C.eyeTo.x;
                    dz = C.look.z - C.eyeTo.z;
                    func_80067500(10.0f, &dx, &dz);
                    C.probe.x = C.eyeTo.x + dx;
                    C.probe.y = C.look.y;
                    C.probe.z = C.eyeTo.z + dz;
                    if (!(u8) func_800258E4(&C.probe.x, &C.eyeTo.x, 0)) {
                        C.lookTo.x = C.probe.x;
                        C.lookTo.z = C.probe.z;
                        C.h5A = 2;
                        start_mode(2);
                    }
                }
            }
        }
    }
}

