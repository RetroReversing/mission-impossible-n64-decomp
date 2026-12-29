#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 osTvType;

typedef struct {
    char pad0[0x14];
    u16 flags;
    char pad16[0x1A];
    u16 moving;
    char pad32[0x2];
    f32 velX;
    f32 velY;
    f32 velZ;
} ObjMotion;

/* Sets an object's velocity from three s16 components and whether it is moving. Any nonzero component sets the moving flag (bit 3 of flags) and the moving field; on PAL (osTvType 0) the velocity is scaled by 1.2 to match the 50 Hz frame rate. */
void setObjVelocity(void *obj, s16 vx, s16 vy, s16 vz) {
    u16 flagsOut;

    (((ObjMotion *) obj)->velX) = (f32) vx;
    (((ObjMotion *) obj)->velY) = (f32) vy;
    (((ObjMotion *) obj)->velZ) = (f32) vz;
    if ((vx != 0) || (vy != 0) || (vz != 0)) {
        (((ObjMotion *) obj)->moving) = 0xFFFF;
        if (osTvType == 0) {
            (((ObjMotion *) obj)->velX) = (f32) ((((ObjMotion *) obj)->velX) * 1.2f);
            (((ObjMotion *) obj)->velY) = (f32) ((((ObjMotion *) obj)->velY) * 1.2f);
            (((ObjMotion *) obj)->velZ) = (f32) ((((ObjMotion *) obj)->velZ) * 1.2f);
        }
        flagsOut = (((ObjMotion *) obj)->flags) | 8;
    } else {
        (((ObjMotion *) obj)->moving) = 0;
        flagsOut = (((ObjMotion *) obj)->flags) & 0xFFF7;
    }
    (((ObjMotion *) obj)->flags) = flagsOut;
}

