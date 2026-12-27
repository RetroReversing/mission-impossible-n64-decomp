#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800040A0();
void func_80014E74();
s32 getPlayer();
f32 wrapAngleDeg(f32);
s32 func_80010710();
s32 func_80014778();
s32 func_80015834();
s32 func_80015A1C();
f32 atan2Rad(f32, f32);
s32 guLookAtF(void *, s32, s32, s32, f32, f32, f32, s32, f32, s32);
s32 guMtxF2L();
s32 osWritebackDCache();
extern f64 D_80091538;
extern f64 D_80091540;
extern char D_800BAA48[];
extern f32 camState;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern s32 D_800BAB30;
extern s32 D_800BAB34;
extern s32 D_800BAB38;
extern f32 D_800BAB48;
extern s16 D_800BAB58;
extern u16 camMode;
extern u8 D_800BAB84;
extern u8 D_800BAB8B;
extern f32 viewOrigin;
extern s32 D_800BABA8;
extern f32 viewOriginZ;
extern s32 D_800BACF4;

void func_80019198(void) {
    u8 flag = 0;
    void *temp_s0;
    u8 *p;

    if ((camMode & 0x400) && ((u16) camMode < 0x800U)) {
        func_80010710();
        D_800BAB48 = wrapAngleDeg((f32) (((f64) (atan2Rad(viewOriginZ - D_800BAB14, camState - viewOrigin) * 180.0f) / D_80091538) + D_80091540));
        flag = 1;
    } else if (camMode & 0x100) {
        if ((u16) camMode < 0x200U) {
            func_80014778();
            func_800040A0(getPlayer(), 0xFF);
            flag = 1;
        } else {
            goto block_7;
        }
    } else {
block_7:
        if ((camMode & 0x80) && ((u16) camMode < 0x100U)) {
            func_80015834();
            flag = 1;
        } else if ((camMode & 0x20) && ((u16) camMode < 0x40U)) {
            if (!(camMode & 8) || (D_800BACF4 == getPlayer())) {
                func_80014778();
                flag = 1;
            }
        } else {
            if (camMode == 0) {
                if (D_800BAB8B != 0) {
                    func_80015A1C(D_800BAB58, D_800BAB30, D_800BAB34, D_800BAB38);
                    flag = 1;
                }
            }
        }
    }
    if (flag) {
        func_80014E74();
        { const s32 *D_800BABA8_ptr = &D_800BABA8; guLookAtF(D_800BAA48, *(s32 *) &viewOrigin, *D_800BABA8_ptr, *(s32 *) &viewOriginZ, camState, D_800BAB10, D_800BAB14, 0, 1.0f, 0); }
        temp_s0 = D_800BAA48 + 0x40;
        guMtxF2L(D_800BAA48, (D_800BAB84 << 6) + temp_s0);
        osWritebackDCache((D_800BAB84 << 6) + temp_s0, 0x40);
    }
    p = &D_800BAB84;
    *p ^= 1;
}
