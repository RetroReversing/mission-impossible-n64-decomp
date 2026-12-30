#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad[0x44]; f32 f44; } A;
typedef struct { u8 pad[0x70]; f32 f70; } B;
extern A *shooterObj;
extern B *shooterModel;
extern u8 shooterAltAnimMask;
extern s32 playerFlags;
void playAnim(void *, s32, u8, u16);

/* Plays the alternate shooter animation (0x25) when the shooter's heading is in a
 * quadrant whose bit is set in shooterAltAnimMask. Returns 1 if a new animation was
 * started, 0 otherwise. */
s32 shooterTryAltAnim(u16 anim) {
    u16 id;

    if (shooterModel->f70 <= 1.0) {
        return 0;
    }
    id = anim;
    if (shooterObj->f44 >= 315.0f || shooterObj->f44 <= 45.0f) {
        if (shooterAltAnimMask & 0x10) { id = 0x25; }
    } else if (shooterObj->f44 >= 45.0f && shooterObj->f44 <= 135.0f) {
        if (shooterAltAnimMask & 2) { id = 0x25; }
    } else if (shooterObj->f44 >= 135.0f && shooterObj->f44 <= 225.0f) {
        if (shooterAltAnimMask & 8) { id = 0x25; }
    } else if (shooterObj->f44 >= 225.0f && shooterObj->f44 <= 315.0f) {
        if (shooterAltAnimMask & 1) { id = 0x25; }
    }
    if (anim != id) {
        playerFlags |= 0x800;
        playAnim(shooterModel, id, 0, 0xA);
        return 1;
    }
    return 0;
}
