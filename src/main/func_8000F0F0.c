#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3F;
typedef struct { Vec3F at; u8 pad0C[0x8C]; Vec3F eye; } CamView;
typedef struct { u16 *a; u16 *b; } CamPath;
typedef struct { s32 unk0; s32 unk4; } Act;
extern CamPath *D_80086280;
extern f64 D_80091350;
extern f64 D_80091358;
extern u16 D_800BAB08;
extern u16 D_800BAB0A;
extern f32 D_800BAB0C, D_800BAB10, D_800BAB14;
extern CamView D_800BAB18;
extern f32 D_800BAB48;
extern u16 D_800BAB5C;
extern u8 D_800BAB8C;
extern s16 D_800BAB94;
extern f32 D_800BABA4, D_800BABA8, D_800BABAC;
extern Act *D_800BAC44;
extern Act *D_800BAC70;
extern Act *D_800BAC74;
extern u8 D_800BAD1A;
void func_800040A0(Act *, s32);
void func_8001066C(void);
void func_80012520(s32, s16, f32 *, f32 *, f32 *);
void func_80012AE4(void);
void func_800166C4(void);
void func_8003A670(s32);
void func_8003A688(void);
f32 func_80066FAC(f32, f32);
f32 func_80067D04(f32);
void func_8006B8F8(CamPath *);
static inline u8 pred_a(void) { if (D_800BAB5C >= 0x20 && D_800BAB5C < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((D_800BAB5C & 8) && D_800BAB5C < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }

void func_8000F0F0(u16 arg0) {
    u16 *q = &D_800BAB5C;
    if ((*q & arg0) || (arg0 == 0x400 && (*(s32 *)q & 0x0C000000) == 0x08000000)) {
        if ((*q & 0x40) && *q < 0x80) {
            if (arg0 == 0x40) {
                func_8003A688();
            }
        }
        if (arg0 == 0x4000) {
            if (D_80086280 != NULL) {
                func_80012520(0, *D_80086280->a - 1, &D_800BAB18.eye.x, &D_800BAB18.eye.y, &D_800BAB18.eye.z);
                func_80012520(1, *D_80086280->b - 1, &D_800BAB18.at.x, &D_800BAB18.at.y, &D_800BAB18.at.z);
                D_800BABA4 = D_800BAB18.eye.x;
                D_800BABA8 = D_800BAB18.eye.y;
                D_800BABAC = D_800BAB18.eye.z;
                D_800BAB0C = D_800BAB18.at.x;
                D_800BAB10 = D_800BAB18.at.y;
                D_800BAB14 = D_800BAB18.at.z;
                D_800BAB48 = func_80067D04(func_80066FAC(D_800BAB18.eye.z - D_800BAB18.at.z, D_800BAB18.at.x - D_800BAB18.eye.x) * 180.0f / D_80091350 + D_80091358);
                func_8006B8F8(D_80086280);
            }
            D_80086280 = NULL;
        }
        if (arg0 == 0x400) {
            if (D_800BAB8C == 0) {
                func_800040A0(D_800BAC70, 0xFF);
                func_800040A0(D_800BAC74, 0xFF);
            } else {
                func_8001066C();
            }
        }
        if (arg0 == 0x400 && !(D_800BAB5C & 0x400)) {
            func_8000F0F0(0x800);
            return;
        }
        if (arg0 == 0x80) {
            u16 *f = &D_800BAB0A;
            if (*f & 1) {
                *f &= ~1;
            }
        }
        {
            u16 *p = &D_800BAB5C;
            *p &= ~arg0;
            if ((*p & 0x40) && *p < 0x80) {
                if (arg0 > 0x40) {
                    func_8003A670(1);
                }
            }
        }
        if ((arg0 == 0x400 && D_800BAB5C < 0x800) || (arg0 == 0x200 && D_800BAB5C < 0x400)) {
            D_800BAB94 = -1;
        }
        if (arg0 == 0x800) {
            func_800040A0(D_800BAC44, 0xFF);
        }
        { u16 *r = &D_800BAB5C; if (*r < 4 || pred_a() || pred_b()) {
            if (!(D_800BAB08 & 1)) {
                func_80012AE4();
            }
        }
        }func_800166C4();
    }
}

