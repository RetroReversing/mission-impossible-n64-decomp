#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; u16 c; u16 d; } Ent;
void func_8000D254(s32);
void *func_80082DC0(void *, s32, u32);
extern u8 D_80086237;
extern Ent D_80093900[];
extern Ent D_80093960[];
extern u8 D_800939C0;

void func_8000C764(void) {
    u16 i;

    func_80082DC0(D_80093960, 0, 0x60);
    for (i = 0; i < 8; i++) {
        if (D_80093900[i].a != 0) {
            if (D_80093900[i].d == 0xFFFF && D_80093900[i].b == 0) {
                D_80093960[i] = D_80093900[i];
            }
            func_8000D254(i);
        }
    }
    D_800939C0 = D_80086237;
    D_80086237 = 0;
}

