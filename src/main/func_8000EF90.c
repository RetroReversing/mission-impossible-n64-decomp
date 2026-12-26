#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8003A688(void);
void func_8003C314(s32);
void func_800166C4(void);
extern u16 D_800BAB08;
extern f32 D_800BAB50;
extern u16 D_800BAB5C;
extern f32 D_800BAB60;
extern s8 D_800BAB85;
extern s8 D_800BAB88;

void func_8000EF90(s16 arg0) {
    u16 *p;

    if ((D_800BAB5C & 0x40) && (D_800BAB5C < 0x80)) {
        if (arg0 >= 0x41) {
            func_8003A688();
        }
    }
    if (arg0 == 1 && D_800BAB5C == 0) {
        D_800BAB88 = 1;
    }
    D_800BAB85 = 0;
    p = &D_800BAB5C;
    *p |= arg0;
    D_800BAB08 |= 3;
    D_800BAB60 = 55.0f;
    if (arg0 == 0x20 || arg0 == 0x100) {
        func_8003C314(4);
        D_800BAB50 = 10.0f;
    }
    func_800166C4();
}

