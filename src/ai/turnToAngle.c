#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Obj_ {
    char pad0[4];
    struct Obj_ *boundsObj;
    char pad8[0xA];
    u8 attached;
    char pad13;
    u16 flags;
    char pad16[0x1C];
    u16 turnTimer;
    char pad34[0xC];
    f32 turnStep;
    f32 heading;
    f32 turnTarget;
    char pad4C[0x60];
    void *src;
} Obj_;
f32 wrapAngleDeg(f32);
f32 angleDiffDeg(f32, f32);
void updateObjBounds(void *);
void setObjHeading(void *, f32);
extern s32 osTvType;
static inline void setHeading(Obj_ *o, f32 a) {
    o->heading = wrapAngleDeg(a);
    if (o->attached == 1) {
        updateObjBounds(o->boundsObj);
        if (o->boundsObj->src != NULL) {
            setObjHeading(o->boundsObj->src, o->heading);
        }
    }
}
static inline u8 isTurning(Obj_ *o) {
    if (o->flags & 4) { return 1; }
    return 0;
}
/* Turns obj toward targetAngle over turnFrames frames. A zero frame count snaps the heading
 * immediately. Otherwise the per-frame step is stored and the TURNING flag (bit 4) is set;
 * the per-frame update applies it. A turn already in progress is finished first. */
void turnToAngle(Obj_ *obj, s16 targetAngle, s16 turnFrames) {
    s16 target = wrapAngleDeg(targetAngle);
    if ((s16) obj->heading != (s16) target) {
    if (turnFrames == 0) {
    obj->turnTarget = 0.0f;
    obj->turnStep = 0.0f;
    obj->turnTimer = 0;
    obj->flags &= ~4;
    setHeading(obj, target);

} else {
    if (isTurning(obj)) { setHeading(obj, obj->turnTarget); }
    obj->turnTarget = target;
    if (osTvType != 0) { obj->turnTimer = turnFrames * 60 / 100; } else { obj->turnTimer = turnFrames / 2; }
    if (obj->turnTimer == 0) { obj->turnTimer = 1; }
    obj->turnStep = angleDiffDeg(obj->heading, target) / obj->turnTimer;
    obj->flags |= 4;

}
}
}
