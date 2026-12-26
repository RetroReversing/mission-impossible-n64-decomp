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

static inline u8 blocked(void) {
    if ((u8) func_800258E4(&C.lookTo.x, &C.eyeTo.x, 1) || (u8) func_800258E4(&C.lookTo.x, &C.a->at.x, 1) || (u8) func_800258E4(&C.lookTo.x, &C.b->at.x, 1)) {
        return 1;
    }
    return 0;
}

s32 func_80011338(void) {
    V d;
    V v;
    V p1;
    V p2;

    C.eyeTo.x = (C.a->at.x + C.b->at.x) / 2.0f;
    C.eyeTo.y = C.a->at.y + 35.0f;
    C.eyeTo.z = (C.a->at.z + C.b->at.z) / 2.0f;
    d.x = C.a->at.x - C.b->at.x;
    d.z = C.a->at.z - C.b->at.z;
    d.x *= 1.9;
    d.z *= 1.9;
    v.x = d.x;
    v.z = d.z;
    func_80067500(50.0f, &v.x, &v.z);
    p1.x = C.eyeTo.x + v.x;
    p1.z = C.eyeTo.z + v.z;
    v.x = d.x;
    v.z = d.z;
    func_80067500(-50.0f, &v.x, &v.z);
    p2.x = C.eyeTo.x + v.x;
    p2.z = C.eyeTo.z + v.z;
    if ((C.look.x - p1.x) * (C.look.x - p1.x) + (C.look.z - p1.z) * (C.look.z - p1.z) < (C.look.x - p2.x) * (C.look.x - p2.x) + (C.look.z - p2.z) * (C.look.z - p2.z)) {
C.probe.x = C.lookTo.x = p1.x;
C.probe.y = C.lookTo.y = C.a->at.y + 80.0f;
C.probe.z = C.lookTo.z = p1.z;
if (blocked()) {
C.probe.x = C.lookTo.x = p2.x;
C.probe.y = C.lookTo.y = C.a->at.y + 80.0f;
C.probe.z = C.lookTo.z = p2.z;
if (blocked()) {
return 0;
}
}
} else {
C.probe.x = C.lookTo.x = p2.x;
C.probe.y = C.lookTo.y = C.a->at.y + 80.0f;
C.probe.z = C.lookTo.z = p2.z;
if (blocked()) {
C.probe.x = C.lookTo.x = p1.x;
C.probe.y = C.lookTo.y = C.a->at.y + 80.0f;
C.probe.z = C.lookTo.z = p1.z;
if (blocked()) {
return 0;
}
}
}
C.fov = 55.0f;
D_800BAB08 |= 2;
return 1;
}

