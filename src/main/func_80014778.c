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
    u8 p54[8];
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
} Cam;
extern Cam D_800BAB0C;
extern u16 D_800BAB0A;
extern u8 D_800BAD1A;
#define C D_800BAB0C
void func_800040A0(void *, s32);
u16 func_8000E2EC(void);
void *func_8003D330(void);
f32 func_80067D04(f32);
void func_8000F0F0(u16);
void func_80019760(u8, s16);
s32 func_80025BD4(s16 *, f32 *, f32 *, f32 *, void **, u8);
f32 func_80066FAC(f32, f32);
void func_80067500(f32, f32 *, f32 *);

static inline void set_yaw(void) {
    C.yaw = func_80067D04(func_80066FAC(C.look.z - C.eye.z, C.eye.x - C.look.x) * 180.0f / 3.14159265358979323846 + 270.0);
}
static inline void offset(f32 *x, f32 *z, f32 a, f32 b) {
    if (C.kind == 0 || ((C.mode & 0x20) && C.mode < 0x40) || ((C.mode & 0x100) && C.mode < 0x200)) {
        C.yaw = ((f32 *) C.obj)[17] + 180.0f;
        C.yaw = func_80067D04(C.yaw);
    }
    *x = a;
    *z = b;
    func_80067500(C.yaw, x, z);
}

static inline void move_eye(f32 x, f32 y, f32 z, s16 n) {
    C.eyeTo.x = x;
    C.eyeTo.y = y;
    C.eyeTo.z = z;
    C.eye.x += (x - C.eye.x) / n;
    if (C.mode == 0 && C.b8B != 0) {
        C.eye.y = y;
    } else {
        C.eye.y += (y - C.eye.y) / n;
    }
    C.eye.z += (z - C.eye.z) / n;
}
void func_80014778(void) {
    f32 v[2];
    f32 out[3];
    void *box;

    func_800040A0(func_8003D330(), 0x64);
    C.b85 = 0;
    C.kind = 0;
    C.h94 = -1;
    if ((C.mode & 8) && D_800BAD1A == 0) {
        func_8000F0F0(8);
    }
    if ((C.mode & 4) && C.b86 == 0) {
        func_8000F0F0(4);
    }
    offset(&v[0], &v[1], -20.0f, 60.0f);
    if (C.mode & 0x100) {
        C.lookTo.x = C.pos[12];
        C.lookTo.y = C.pos[13] - 9.75f;
        C.lookTo.z = C.pos[14];
    } else {
        C.lookTo.x = C.pos[12] + v[0];
        C.lookTo.y = C.pos[13] + C.height;
        C.lookTo.z = C.pos[14] + v[1];
    }
    offset(&v[0], &v[1], 0.0f, 100.0f);
    if (C.mode < 0x40 && !(D_800BAB0A & 1)) {
        func_80019760(1, 1);
        move_eye(C.pos[12] - v[0], C.pos[13] + 10.0f - (C.height - 10.0f) * 5.0f / 3.0f, C.pos[14] - v[1], 1);
    } else {
        C.eye.x = C.eyeTo.x = C.pos[12] - v[0];
        C.eye.y = C.eyeTo.y = C.pos[13] + 10.0f - (C.height - 10.0f) * 5.0f / 3.0f;
        C.eye.z = C.eyeTo.z = C.pos[14] - v[1];
        if ((u8) func_80025BD4(&C.kind, &C.eyeTo.x, &C.lookTo.x, out, &box, 1)) {
            C.lookTo.x = out[0];
            C.lookTo.y = out[1];
            C.lookTo.z = out[2];
        }
        C.look.x = C.lookTo.x;
        C.look.y = C.lookTo.y;
        C.look.z = C.lookTo.z;
    }
    if (C.b88 == 0) {
        C.look.x = C.lookTo.x;
        C.look.y = C.lookTo.y;
        C.look.z = C.lookTo.z;
        C.eye.x = C.pos[12] - v[0];
        C.eye.y = C.pos[13] + 10.0f;
        C.eye.z = C.pos[14] - v[1];
    }
    C.b88 = 1;
    set_yaw();
    if (func_8000E2EC() & 8) {
        C.fov += (C.fovTo - C.fov) / 7.0f;
    } else {
        C.fov += (55.0f - C.fov) / 7.0f;
    }
    C.zoom = (C.fov + 25.0f) / 80.0f;
}

