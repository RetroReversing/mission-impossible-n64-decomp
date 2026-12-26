#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p0[0x14]; s16 *path; } Ent;
typedef struct { s16 *a[2]; s16 h8[2]; s16 hC[2]; s16 h10[2]; V v14; V v20; s8 b2C; s8 b2D; } Cam;
void func_800166C4(void); void func_8003A688(void); void func_8003CF00(s16); void *func_8006B790(s32);
void func_80012224(s16); void func_80012520(s16, s16, f32 *, f32 *, f32 *);
extern Cam *D_80086280; typedef struct { s16 **p; } PP; extern PP D_800BAB98;
extern u16 D_800BAB08, D_800BAB5C; extern s8 D_800BAB85;
extern f32 dummy; extern V D_800BABB0, D_800BAB18;
extern u8 D_800BAB60[];
#define F60 (*(f32 *)D_800BAB60)
#define A (*(V *)(D_800BAB60 + 0x44))
#define B (*(V *)(D_800BAB60 - 0x54))
#define PATH(i) (*(s16 **)((s8 *)&D_800BAB98.p[i] + 0x14))
void func_80010DB8(s16 arg0, s16 arg1) {
    if ((D_800BAB5C & 0x40) && D_800BAB5C < 0x80) {
        func_8003A688();
    }
    D_800BAB5C |= 0x4000;
    D_800BAB08 |= 3;
    D_800BAB85 = 0;
    F60 = 55.0f;
    func_800166C4();
    func_8003CF00(1);
    if (D_80086280 == NULL) {
        D_80086280 = func_8006B790(0x30);
    }
    D_80086280->b2D = 0;
    D_80086280->b2C = 0;
    D_80086280->a[0] = PATH(arg0) + 1;
    D_80086280->a[1] = PATH(arg1) + 1;
    D_80086280->h8[0] = D_80086280->h8[1] = 0; D_80086280->hC[0] = D_80086280->hC[1] = 1;
    D_80086280->h10[0] = *PATH(arg0);
    D_80086280->h10[1] = *PATH(arg1);
    func_80012224(0);
    func_80012224(1);
    func_80012520(0, 0, &A.x, &A.y, &A.z);
    func_80012520(1, 0, &B.x, &B.y, &B.z);
    D_800BABB0.x = A.x + D_80086280->v14.x;
    D_800BABB0.y = A.y + D_80086280->v14.y;
    D_800BABB0.z = A.z + D_80086280->v14.z;
    D_800BAB18.x = B.x + D_80086280->v20.x;
    D_800BAB18.y = B.y + D_80086280->v20.y;
    D_800BAB18.z = B.z + D_80086280->v20.z;
    func_800166C4();
}

