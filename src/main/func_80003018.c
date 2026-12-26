#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000EC48(f32 *, f32 *, f32 *);
s32 func_800258E4(f32 *, f32 *, s32);

void func_80003018(void *arg0) {
    s16 lo[3];
    s16 hi[3];
    f32 eye[3];
    f32 pt[3];
    u8 *p;

    p = *(u8 **) ((u8 *) arg0 + 4);
    lo[0] = *(u16 *) (p + 0x36) - 0xA;
    lo[1] = *(u16 *) (p + 0x42);
    lo[2] = *(u16 *) (p + 0x3A) - 0xA;
    hi[0] = *(u16 *) (p + 0x3C) + 0xA;
    hi[1] = *(u16 *) (p + 0x3E) + 0xF;
    hi[2] = *(u16 *) (p + 0x40) + 0xA;
    func_8000EC48(&eye[0], &eye[1], &eye[2]);
    pt[0] = lo[0];
    pt[1] = lo[1];
    pt[2] = lo[2];
    if ((func_800258E4(eye, pt, 0) & 0xFF) == 0) {
        return;
    }
    pt[0] = hi[0];
    pt[1] = hi[1];
    pt[2] = hi[2];
    if ((func_800258E4(eye, pt, 0) & 0xFF) == 0) {
        return;
    }
    pt[0] = lo[0];
    pt[1] = hi[1];
    pt[2] = hi[2];
    if ((func_800258E4(eye, pt, 0) & 0xFF) == 0) {
        return;
    }
    pt[0] = hi[0];
    pt[1] = lo[1];
    pt[2] = lo[2];
    if ((func_800258E4(eye, pt, 0) & 0xFF) == 0) {
        return;
    }
    pt[0] = ((lo[0] + hi[0]) >> 1);
    pt[1] = ((lo[1] + hi[1]) >> 1);
    pt[2] = ((lo[2] + hi[2]) >> 1);
    if ((func_800258E4(eye, pt, 0) & 0xFF) == 0) {
        return;
    }
    pt[0] = lo[0];
    pt[1] = lo[1];
    pt[2] = hi[2];
    if ((func_800258E4(eye, pt, 0) & 0xFF) == 0) {
        return;
    }
    pt[0] = lo[0];
    pt[1] = hi[1];
    pt[2] = lo[2];
    if ((func_800258E4(eye, pt, 0) & 0xFF) == 0) {
        return;
    }
    pt[0] = hi[0];
    pt[1] = lo[1];
    pt[2] = hi[2];
    if ((func_800258E4(eye, pt, 0) & 0xFF) == 0) {
        return;
    }
    pt[0] = hi[0];
    pt[1] = hi[1];
    pt[2] = lo[2];
    if ((func_800258E4(eye, pt, 0) & 0xFF) == 0) {
        return;
    }
    *(u16 *) ((u8 *) arg0 + 0x14) &= 0xFFFD;
}

