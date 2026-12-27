#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s8 a; s8 b; s8 c; } Trio;
void func_80030490(s32, s32, void *, Trio *, s32, f32, s32, s32, s32);
extern Trio D_80091C20;

void func_8003A4D8(void *arg0, s16 arg1) {
    Trio sp28;

    sp28 = D_80091C20;
    *(u16 *)((s8 *)arg0 + 2) = *(u16 *)((s8 *)arg0 + 2) + 0x14;
    func_80030490(0x59, 0x66, arg0, &sp28, 0xFF, (f32) arg1, 0, 1, 0xB);
}

