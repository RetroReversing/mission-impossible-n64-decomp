#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void objSetFlags(void *, s32); /* matched callee */
f32 wrapAngleDeg(f32); /* matched callee */
f32 atan2Rad(f32, f32);                        /* extern */
extern s8 arcHorizLock;
extern s8 actorTurnActive;

typedef struct {
    f32 m0;
    char pad4[0x4];
    f32 m8;
} Rec_func_8002626C_arg1;
typedef struct {
    char pad0[0x18];
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    s16 m30;
    char pad32[0x2];
    f32 m34;
    char pad38[0x4];
    s32 m3C;
    char pad40[0x4];
    f32 m44;
    char pad48[0x36];
    s8 m7E;
} Rec_func_8002626C_arg0;

/* Turns an actor to face a target point, setting its heading and starting a short turn toward it; falls back to the current heading when the target is directly at the actor's position. */ void faceActorToward(void *actor, void *target) {
    f32 heading;
    f32 angleDeg;
    f64 radians;

    if (((((Rec_func_8002626C_arg1 *) target)->m0) == (((Rec_func_8002626C_arg0 *) actor)->m18)) && ((((Rec_func_8002626C_arg1 *) target)->m8) == (((Rec_func_8002626C_arg0 *) actor)->m20))) {
        angleDeg = (((Rec_func_8002626C_arg0 *) actor)->m44);
    
    heading = wrapAngleDeg(angleDeg);} else {
        angleDeg = (f32) (((f64) (atan2Rad((((Rec_func_8002626C_arg1 *) target)->m8) - (((Rec_func_8002626C_arg0 *) actor)->m20), (((Rec_func_8002626C_arg1 *) target)->m0) - (((Rec_func_8002626C_arg0 *) actor)->m18)) * 180.0f) / 3.141592653589793) + 90.0);
    
    heading = wrapAngleDeg(angleDeg);}
    ((Rec_func_8002626C_arg0 *) actor)->m44 = heading;
    radians = ((f64) heading * 3.141592653589793) / 180.0;
    ((Rec_func_8002626C_arg0 *) actor)->m34 = (f32) radians;
    ((Rec_func_8002626C_arg0 *) actor)->m7E = 0x20;
    actorTurnActive = 1;
    ((Rec_func_8002626C_arg0 *) actor)->m24 = ((Rec_func_8002626C_arg0 *) actor)->m18; ((Rec_func_8002626C_arg0 *) actor)->m28 = ((Rec_func_8002626C_arg0 *) actor)->m1C; ((Rec_func_8002626C_arg0 *) actor)->m2C = ((Rec_func_8002626C_arg0 *) actor)->m20;
    objSetFlags(actor, 0x40);
    (((Rec_func_8002626C_arg0 *) actor)->m3C) = 0;
    (((Rec_func_8002626C_arg0 *) actor)->m30) = 0x2710;
    arcHorizLock = 0;
}


