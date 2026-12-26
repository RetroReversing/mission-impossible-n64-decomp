#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; } Rec;
typedef struct {
    s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C;
    u8 *unk20; u8 *unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; s32 unk3C;
} Config;
void *func_80068820(void *, void *);
s32 func_80068CF0(void *, u32);
Rec *func_800689E0(void *, u32);
s32 func_8006B790(u32);
void func_8006BB88(s32, u32);
s32 func_8006F218(Config *);
void func_80082DC0(s32, s32, s32);
s32 func_8006BE40(void);
u32 func_80068B50(void *);
void func_8006C31C(void);
void func_8006F568(s32, u16);
void func_8006FCBC(s32, s32);

extern u8 D_94440[];
extern u8 D_2FE2A0[];
extern u8 D_30D890[];
extern u8 D_8008BC94[];
extern u8 D_8008BF3C[];
extern s32 D_80093880;
extern Config D_80093888;
extern void *D_800938C8;
extern s32 D_800938CC;
extern s32 D_800938D0;
extern s32 D_800938D4;
extern s32 D_800938D8;
extern void *D_800938DC;
extern s32 D_800938E0;
extern u8 D_800939C1;
extern u8 D_800939C2;
extern f32 D_800939C4;

static inline void set_pair(s32 arg0, s32 arg1) {
    u16 v;
    v = arg0;
    D_800939C1 = arg0;
    if (v != 0) {
        v = ((v & 7) << 0xC) | 0xFFF;
    }
    func_8006F568(1, v);
    v = arg1;
    D_800939C2 = arg1;
    if (v != 0) {
        v = ((v & 7) << 0xB) | 0x7FF;
    }
    func_8006F568(2, v);
}

void func_8000DAA0(void) {
    u32 size;
    u32 n;
    u32 max;
    u16 i;

    D_800938C8 = func_80068820(D_94440, D_94440 + 0x269E60);
    D_800938DC = func_80068820(D_2FE2A0, D_30D890);
    D_800938D4 = func_80068CF0(D_800938C8, 3);
    D_800938D8 = func_800689E0(D_800938C8, 2)->unkC;
    D_800938CC = func_80068CF0(D_800938C8, 1);
    D_800938D0 = func_800689E0(D_800938C8, 0)->unkC;
    D_80093880 = func_8006B790(0x493E0);
    func_80082DC0(D_80093880, 0, 0x493E0);
    D_80093888.unk0 = 0;
    D_80093888.unk4 = 0x18;
    D_80093888.unk8 = func_8006BE40();
    D_80093888.unk20 = D_8008BC94;
    D_80093888.unk24 = D_8008BF3C;
    D_80093888.unk28 = 0x100;
    D_80093888.unk2C = 0x5622;
    D_80093888.unk30 = 0x800;
    D_80093888.unk34 = 1;
    D_80093888.unk38 = 0x24;
    D_80093888.unkC = 0x18;
    D_80093888.unk14 = 0x493E0;
    D_80093888.unk3C = 0x1000;
    D_80093888.unk10 = D_80093880;
    D_80093888.unk18 = D_800938CC;
    D_80093888.unk1C = D_800938D0;
    size = func_8006F218(&D_80093888) + 0x40;
    if (size < 0x493E0) {
        func_8006BB88(D_80093880, size);
    }
    max = 0;
    func_8006FCBC(D_800938D4, D_800938D8);
    func_8006C31C();
    func_8006C31C();
    set_pair(7, 7);
    D_800939C4 = 9000000.0f;
    for (i = 0; i < func_80068B50(D_800938DC); i++) {
        n = func_800689E0(D_800938DC, i)->unk0;
        if (max < n) {
            max = n;
        }
    }
    n = func_800689E0(D_800938DC, 5)->unk0 + 0x20;
    n += func_800689E0(D_800938DC, 6)->unk0;
    if (max < n) {
        max = n;
    }
    D_800938E0 = func_8006B790(max);
}

