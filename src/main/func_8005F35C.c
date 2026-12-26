#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s16 func_800629E0(void *, s32);
s32 func_80046710(void *, s32);
s32 func_8005A820(s32, s32);
s32 func_80062718(void *);
int func_80062734(char *);
void func_8002E4F8(s32, s16, s16, s16, s16);
extern void *D_800A98CC;
typedef struct { u8 p0[0x12]; s8 b12; u8 p1[5]; f32 f18; f32 f1C; f32 f20; u8 tail[0x5C]; } Sp18;
void func_8005F35C(void *arg0, void *arg1) {
    Sp18 sp18;
    s16 *rec;
    s32 obj;
    if (func_800629E0(arg1, 4) == 0) {
        rec = (s16 *) func_80046710(D_800A98CC, func_800629E0(arg1, 2) & 0xFFFF);
        sp18.f18 = rec[1];
        sp18.f1C = rec[2];
        sp18.f20 = rec[3];
        sp18.b12 = 0;
        func_8002E4F8((s32) &sp18, -1, func_800629E0(arg1, 3), func_800629E0(arg1, 5), func_800629E0(arg1, 6));
    } else if (func_800629E0(arg1, 4) == 1) {
        obj = func_80062718((void *) func_8005A820(func_80062734(*(char **) ((u8 *) arg0 + 0xAC)), func_800629E0(arg1, 2)));
        func_8002E4F8(obj, -1, func_800629E0(arg1, 3), func_800629E0(arg1, 5), func_800629E0(arg1, 6));
    }
    if (func_800629E0(arg1, 4) >= 2) {
        obj = func_80062718((void *) func_8005A820(func_80062734(*(char **) ((u8 *) arg0 + 0xAC)), func_800629E0(arg1, 2)));
        func_8002E4F8(obj, func_800629E0(arg1, 3), func_800629E0(arg1, 4) - 2, func_800629E0(arg1, 5), func_800629E0(arg1, 6));
    }
}

