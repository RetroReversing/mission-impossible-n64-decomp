#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Vec3s;
typedef struct { Vec3s a; Vec3s b; u8 padC[0x20]; } Rec2C;
extern Rec2C *slotPool;
extern s32 *wallSlotList;

void func_8003A56C(s32 arg0, Vec3s *arg1, Vec3s *arg2) {
    Rec2C *p = &slotPool[wallSlotList[arg0]];
    *arg1 = p->a;
    *arg2 = p->b;
}

