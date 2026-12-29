#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void getViewOrigin(f32 *, f32 *, f32 *);
s32 moveBlocked(f32 *, f32 *, s32);

/* Tests nine points spread over the object's bounding box (its corners, edge midpoint and centre)
 * for a clear line of sight from the camera. If none is visible, clears the object's visible
 * flag (bit 1 of the flags at +0x14). */
/* Tests nine points over the object's bounding box (eight corners and the centre) for a clear line of sight from the camera. If none is visible, clears the object's visible flag (bit 1 of the flags at +0x14). */ void updateObjVisibility(void *obj) {
    s16 boxMin[3];
    s16 boxMax[3];
    f32 eye[3];
    f32 probe[3];
    u8 *p;

    p = *(u8 **) ((u8 *) obj + 4);
    boxMin[0] = *(u16 *) (p + 0x36) - 0xA;
    boxMin[1] = *(u16 *) (p + 0x42);
    boxMin[2] = *(u16 *) (p + 0x3A) - 0xA;
    boxMax[0] = *(u16 *) (p + 0x3C) + 0xA;
    boxMax[1] = *(u16 *) (p + 0x3E) + 0xF;
    boxMax[2] = *(u16 *) (p + 0x40) + 0xA;
    getViewOrigin(&eye[0], &eye[1], &eye[2]);
    probe[0] = boxMin[0];
    probe[1] = boxMin[1];
    probe[2] = boxMin[2];
    if ((moveBlocked(eye, probe, 0) & 0xFF) == 0) {
        return;
    }
    probe[0] = boxMax[0];
    probe[1] = boxMax[1];
    probe[2] = boxMax[2];
    if ((moveBlocked(eye, probe, 0) & 0xFF) == 0) {
        return;
    }
    probe[0] = boxMin[0];
    probe[1] = boxMax[1];
    probe[2] = boxMax[2];
    if ((moveBlocked(eye, probe, 0) & 0xFF) == 0) {
        return;
    }
    probe[0] = boxMax[0];
    probe[1] = boxMin[1];
    probe[2] = boxMin[2];
    if ((moveBlocked(eye, probe, 0) & 0xFF) == 0) {
        return;
    }
    probe[0] = ((boxMin[0] + boxMax[0]) >> 1);
    probe[1] = ((boxMin[1] + boxMax[1]) >> 1);
    probe[2] = ((boxMin[2] + boxMax[2]) >> 1);
    if ((moveBlocked(eye, probe, 0) & 0xFF) == 0) {
        return;
    }
    probe[0] = boxMin[0];
    probe[1] = boxMin[1];
    probe[2] = boxMax[2];
    if ((moveBlocked(eye, probe, 0) & 0xFF) == 0) {
        return;
    }
    probe[0] = boxMin[0];
    probe[1] = boxMax[1];
    probe[2] = boxMin[2];
    if ((moveBlocked(eye, probe, 0) & 0xFF) == 0) {
        return;
    }
    probe[0] = boxMax[0];
    probe[1] = boxMin[1];
    probe[2] = boxMax[2];
    if ((moveBlocked(eye, probe, 0) & 0xFF) == 0) {
        return;
    }
    probe[0] = boxMax[0];
    probe[1] = boxMax[1];
    probe[2] = boxMin[2];
    if ((moveBlocked(eye, probe, 0) & 0xFF) == 0) {
        return;
    }
    *(u16 *) ((u8 *) obj + 0x14) &= 0xFFFD;
}
