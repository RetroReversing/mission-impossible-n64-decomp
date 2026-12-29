#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Vec3s;
typedef struct { Vec3s a; Vec3s b; u8 padC[0x20]; } Rec2C;
extern Rec2C *slotPool;
extern s32 *wallSlotList;

/* Returns the two endpoints (start and end) of the wall at wallIndex in wallSlotList, read from its collision slot. */ void getWallSlotEndpoints(s32 wallIndex, Vec3s *start, Vec3s *end) {
    Rec2C *slot = &slotPool[wallSlotList[wallIndex]];
    *start = slot->a;
    *end = slot->b;
}

