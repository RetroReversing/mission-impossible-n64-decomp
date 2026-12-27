#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

s32 func_8003C348(s32);
u16 func_8003C71C(void);
void func_800638FC(s16, s16, s16);
void func_80063928(s16, u16 *, u16 *);
void func_8003C3C8(u16 *);
void func_80063480(s16);
void func_80063764(s16);
void func_80063A10(s32, s16, s32);

void func_8002743C(s32 arg0) {
    u16 sp10[2];
    u16 sp18[2];
    s16 var_s0;
    u32 temp_v1;

    var_s0 = -1;
    temp_v1 = func_8003C71C() & 0xFFFF;
    switch (temp_v1) {
    case 0xB:
    case 0xC:
        var_s0 = 0xD7;
        break;
    case 0x1F:
    case 0x24:
    case 0x27:
        var_s0 = 0x7D;
        break;
    case 0x0:
    case 0x1:
    case 0x2:
    case 0x2D:
    case 0x34:
    case 0x36:
        var_s0 = 0xD6;
        break;
    default:
        if (func_8003C348(0x80000) & 0xFF) {
            var_s0 = 0xD8;
        }
        break;
    }
    if (var_s0 != -1) {
        func_8003C3C8(sp10);
        func_80063480(var_s0);
        func_80063764(var_s0);
        func_80063928(var_s0, sp18, &sp18[1]);
        func_800638FC(var_s0, (s16)(sp10[0] - sp18[0] + 2), (s16)(sp10[1] - sp18[1] - 1));
        func_80063A10(arg0, var_s0, 0xFF);
    }
}

