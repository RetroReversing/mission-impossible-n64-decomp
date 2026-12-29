#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 x, y, z; } SV3;
typedef struct { u8 pad0[0x18]; SV3 pts[14]; u16 id; } Anim;
typedef struct { u8 pad0[4]; Anim *anim; u8 pad8[0xA]; u8 type; u8 pad13[5]; V3 pos; u8 pad24[0x20]; f32 yaw; u8 pad48[0x36]; s8 state; } Actor;
void playHitSound(Actor *, Actor *, s16);
s16 getSlotAnimPercent(Anim *, s32);
void rotateVec2Deg(f32, f32 *, f32 *);

/* Checks whether the attack animation of `attacker` hits `target`: the attack must be in its
 * active frames (30..70), the attack joint must be within 40 units of the target and inside
 * its height band. On a hit, the target turns to face the attacker, takes the hit reaction
 * and 1 is returned. */
s32 checkAttackHit(Actor *attacker, Actor *target, V3 *offset, s16 hitParam) {
    V3 delta;
    Anim *attackerAnim;
    Anim *targetAnim;
    s32 jointIdx;
    s16 jointY;
    s16 animFrame;

    if (attacker->type == 1 || target->type == 1) {
        return 0;
    }
    attackerAnim = attacker->anim;
    targetAnim = target->anim;
    if (attackerAnim->id == 0xA5) {
        animFrame = getSlotAnimPercent(attackerAnim, 0xA5);
        if (animFrame < 30 || animFrame > 70) {
            return 0;
        }
        jointIdx = 2;
        delta.x = attackerAnim->pts[2].x + offset->x - target->pos.x;
        delta.z = attackerAnim->pts[2].z + offset->z - target->pos.z;
    } else if (attackerAnim->id == 0xA4) {
        animFrame = getSlotAnimPercent(attackerAnim, 0xA4);
        if (animFrame < 30 || animFrame > 70) {
            return 0;
        }
        jointIdx = 1;
        delta.x = attackerAnim->pts[1].x + offset->x - target->pos.x;
        delta.z = attackerAnim->pts[1].z + offset->z - target->pos.z;
    } else if (attackerAnim->id == 0x97) {
        animFrame = getSlotAnimPercent(attackerAnim, 0x97);
        if (animFrame < 30 || animFrame > 70) {
            return 0;
        }
        jointIdx = 4;
        delta.x = attackerAnim->pts[4].x + offset->x - target->pos.x;
        delta.z = attackerAnim->pts[4].z + offset->z - target->pos.z;
    } else {
        return 0;
    }
    if (delta.x * delta.x + delta.z * delta.z <= 1600.0f) {
        jointY = attackerAnim->pts[jointIdx].y;
        if (jointY > targetAnim->pts[0].y + 20.0f || jointY < targetAnim->pts[4].y) {
            return 0;
        }
            delta.x = attacker->pos.x - target->pos.x;
            delta.z = attacker->pos.z - target->pos.z;
            rotateVec2Deg(-target->yaw, &delta.x, &delta.z);
            if (delta.z < 0.0f) { target->state = 0x48; } else { target->state = 8; }
            playHitSound(target, attacker, hitParam);
            return 1;
    }
    return 0;
}
