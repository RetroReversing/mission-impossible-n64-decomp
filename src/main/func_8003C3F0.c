#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u16 D_80093D62;
extern s16 D_80093D64;
extern s32 D_80093EEC;
extern s32 D_80093EF4;

void func_80023670(s32);
void func_80023684(f32);
void func_8000EA90(f32);
void *func_8003D330(void);
void func_80053B1C(void *, s32);
void func_800536B0(void *, s32, s32);

void func_8003C3F0(s32 arg0) {
    u8 *temp_s0;

    if (arg0 & 0xFF) {
        D_80093D62 = 0x8000;
        D_80093EF4 |= 0x80000;
        D_80093EF4 &= ~0x200;
        D_80093EF4 &= ~0x400;
        D_80093EF4 |= 6;
        func_80023670(0x46);
        func_80023684(5000.0f);
        func_8000EA90(55.0f);
        D_80093D64 = 0x14;
        D_80093EEC = 0xE;
        temp_s0 = *(u8 **)((u8 *)func_8003D330() + 4);
        if (*(u16 *)(temp_s0 + 4) != 0x32) {
            func_80053B1C(temp_s0, 0x32);
        }
        *(u16 *)(temp_s0 + 0xC) = 0xFFFF;
        func_800536B0(temp_s0, 0x9D, 0);
        return;
    }
    D_80093EF4 &= 0xFFF7FFFF;
}

