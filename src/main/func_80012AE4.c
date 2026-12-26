#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x18]; f32 x; f32 y; f32 z; } Pos7C;
typedef struct { u8 pad0[0x18]; s16 x; s16 pad1A; s16 z; u8 pad1E[0x2A]; f32 h; } Obj80;
extern f32 D_800BAB60, D_800BAB70;
extern u16 D_800BAB5C;
extern u8 D_800BAB8A;
extern s16 D_800BAB58;
extern f32 D_800BAB24, D_800BAB28, D_800BAB2C, D_800BAB30, D_800BAB34, D_800BAB38;
extern f32 D_800BABA4, D_800BABA8, D_800BABAC, D_800BABB0, D_800BABB4, D_800BABB8, D_800BABBC, D_800BABC0, D_800BABC4;
extern Pos7C *D_800BAB7C;
extern Obj80 *D_800BAB80;
s32 func_800334F8(s32, s32, s32, s32);
void func_80013478(s32, f32, f32, f32);
void func_80015A1C(s16, f32, f32, f32);
void func_80012AE4(void) {
    D_800BAB60 = 55.0f;
    D_800BAB70 = 1.0f;
    if (D_800BAB5C == 0) {
        if (D_800BAB8A != 0) {
            func_80013478(0, D_800BAB80->x, func_800334F8(D_800BAB7C->x, D_800BAB7C->z, D_800BAB7C->y, 10) + D_800BAB80->h + 155.0f, D_800BAB80->z);
        } else {
            func_80013478(0, D_800BAB80->x, D_800BAB7C->y + D_800BAB80->h + 70.0f, D_800BAB80->z);
        }
        func_80015A1C(D_800BAB58, D_800BAB30, D_800BAB34, D_800BAB38);
        D_800BABA4 = D_800BABB0 = D_800BABBC;
        D_800BABA8 = D_800BABB4 = D_800BABC0;
        D_800BABAC = D_800BABB8 = D_800BABC4;
    } else {
        D_800BABA4 = D_800BABB0 = D_800BAB24;
        D_800BABA8 = D_800BABB4 = D_800BAB28;
        D_800BABAC = D_800BABB8 = D_800BAB2C;
        func_80013478(0, D_800BAB80->x, *(f32 *)((s8 *)D_800BAB7C + 0x1C) + 70.0f, D_800BAB80->z);
    }
}

