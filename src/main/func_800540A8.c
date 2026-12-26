#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void *func_8006B790(s32);
void func_80082DC0(void *, s32, s32);
extern u8 D_800899C8;

typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x6];
    u16 mC;
    char padE[0x6];
    u16 m14;
    char pad16[0x2C];
    s16 m42;
    char pad44[0x18];
    u8 m5C;
    u8 m5D;
    char pad5E[0x12];
    f32 m70;
    char pad74[0x1C];
    f32 m90;
    char pad94[0x1C];
    f32 mB0;
} Rec_func_800540A8_temp_v0;

void *func_800540A8(s16 arg0) {
    f32 temp_fv0;
    void *temp_v0;

    temp_v0 = func_8006B790(0xBD0);
    if (temp_v0 != NULL) {
        func_80082DC0(temp_v0, 0, 0xBD0);
        ((Rec_func_800540A8_temp_v0 *)temp_v0)->m5C = 1;
        ((Rec_func_800540A8_temp_v0 *)temp_v0)->m5D = 0xFF;
        ((Rec_func_800540A8_temp_v0 *)temp_v0)->mC = 0xFFFF;
        ((Rec_func_800540A8_temp_v0 *)temp_v0)->m14 = 0xFFFF;
        temp_fv0 = (f32)D_800899C8 + 1.0f;
        ((Rec_func_800540A8_temp_v0 *)temp_v0)->m4 = arg0;
        ((Rec_func_800540A8_temp_v0 *)temp_v0)->m42 = 0x7FFF;
        ((Rec_func_800540A8_temp_v0 *)temp_v0)->m70 = temp_fv0;
        ((Rec_func_800540A8_temp_v0 *)temp_v0)->m90 = temp_fv0;
        ((Rec_func_800540A8_temp_v0 *)temp_v0)->mB0 = temp_fv0;
    }
    return temp_v0;
}
