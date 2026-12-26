#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p0[0x18]; s16 x, y, z; } Info;
typedef struct { s32 p0; Info *info; u8 p8[0x10]; V at; u8 p24[0x20]; f32 yaw; u8 p48[0xC]; u32 dist; } Actor;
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
    u8 pC8[0xA8];
    Actor *a;               /* 170 */
    Actor *b;               /* 174 */
    Info *who;              /* 178 */
    u8 p17C[0x1C];
    s32 flags;              /* 198 */
} Cam;
extern Cam D_800BAB0C;
extern u16 D_800BAB08;
#define C D_800BAB0C
void func_800040A0(void *, s32);
Actor *func_8003D330(void);
s32 func_800258E4(f32 *, f32 *, u8);
f32 func_80066FAC(f32, f32);
f32 func_800671E0(f32);
f32 func_800672E0(f32);
void func_80067500(f32, f32 *, f32 *);
f32 func_80067D04(f32);

static inline void set_yaw(void) {
    C.yaw = func_80067D04(func_80066FAC(C.look.z - C.eye.z, C.eye.x - C.look.x) * 180.0f / 3.14159265358979323846 + 270.0);
}
static inline u8 blocked(void) {
    if ((u8) func_800258E4(&C.lookTo.x, &C.eyeTo.x, 1) || (u8) func_800258E4(&C.lookTo.x, &C.a->at.x, 1) || (u8) func_800258E4(&C.lookTo.x, &C.b->at.x, 1)) {
        return 1;
    }
    return 0;
}

s32 func_80011810(void) {
    f32 d;
    f32 s, c;
    f32 r;
    Info *info;
    V v;

    D_800BAB08 = 0;
    C.fov = 55.0f;
    if (C.a == func_8003D330()) {
        d = C.b->dist;
    } else if (C.b == func_8003D330()) {
        d = C.a->dist;
    } else {
        d = (C.a->at.x - C.b->at.x) * (C.a->at.x - C.b->at.x) + (C.a->at.z - C.b->at.z) * (C.a->at.z - C.b->at.z);
    }
    if (d < 8100.0f || (C.flags & 8)) {
        C.flags |= 8;
        func_800040A0(C.a, 0);
        info = C.b->info;
        s = func_800672E0((C.b->yaw + 30.0f) * 3.14159265358979323846 / 180.0);
        r = 90.0f;
        c = func_800671E0((C.b->yaw + 30.0f) * 3.14159265358979323846 / 180.0);
        C.probe.x = C.lookTo.x = C.b->at.x + s * r;
        C.probe.y = C.lookTo.y = info->y;
        C.probe.z = C.lookTo.z = C.b->at.z + c * r;
        C.eyeTo.x = info->x;
        C.eyeTo.y = info->y;
        C.eyeTo.z = info->z;
        if (!blocked()) {
            return 1;
        }
        s = func_800672E0((C.b->yaw - 30.0f) * 3.14159265358979323846 / 180.0);
        c = func_800671E0((C.b->yaw - 30.0f) * 3.14159265358979323846 / 180.0);
        C.probe.x = C.lookTo.x = C.b->at.x + s * r;
        C.probe.y = C.lookTo.y = info->y;
        C.probe.z = C.lookTo.z = C.b->at.z + c * r;
        C.eyeTo.x = C.eye.x = info->x;
        C.eyeTo.y = C.eye.y = info->y;
        C.eyeTo.z = C.eye.z = info->z;
        return !blocked();
    }
    func_800040A0(C.a, 0xFF);
    v.x = 0.0f;
    v.z = 57.0f;
    func_80067500(C.a->yaw - 132.0f, &v.x, &v.z);
    C.probe.x = C.look.x = C.lookTo.x = C.who->x + v.x;
    C.probe.y = C.look.y = C.lookTo.y = C.who->y;
    C.probe.z = C.look.z = C.lookTo.z = C.who->z + v.z;
    v.x = 0.0f;
    v.z = 100.0f;
    func_80067500(C.a->yaw + 24.0f, &v.x, &v.z);
    C.eye.x = C.eyeTo.x = C.look.x + v.x;
    C.eye.y = C.eyeTo.y = C.who->y;
    C.eye.z = C.eyeTo.z = C.look.z + v.z;
    set_yaw();
    if (!blocked()) {
        return 1;
    }
    v.x = 0.0f;
    v.z = 57.0f;
    func_80067500(C.a->yaw + 132.0f, &v.x, &v.z);
    C.probe.x = C.look.x = C.lookTo.x = C.who->x + v.x;
    C.probe.y = C.look.y = C.lookTo.y = C.who->y;
    C.probe.z = C.look.z = C.lookTo.z = C.who->z + v.z;
    v.x = 0.0f;
    v.z = 100.0f;
    func_80067500(C.a->yaw - 24.0f, &v.x, &v.z);
    C.eye.x = C.eyeTo.x = C.look.x + v.x;
    C.eye.y = C.eyeTo.y = C.who->y;
    C.eye.z = C.eyeTo.z = C.look.z + v.z;
    set_yaw();
    return !blocked();
}

