#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; s32 c; } Ent;
s32 func_8006F79C(s32, s32, s32, s32, s32);
void func_8000D37C(void);
extern u8 D_80086237;
extern char D_80093900[];
extern char D_80093960[];
extern u8 D_800939C0;

void func_8000C860(void) {
    u16 i;
    u32 off;

    func_8000D37C();
    i = 0;
    do {
        off = (u32)(i * 12);
        if (*(s32 *)(D_80093960 + off) != 0) {
            *(Ent *)(D_80093900 + off) = *(Ent *)(D_80093960 + off);
            ((Ent *)(D_80093900 + off))->a = func_8006F79C(*(u16 *)(D_80093900 + off + 8), 0x80, 0x80, 0, 0xFF);
        }
        i++;
    } while (i < 8);
    D_80086237 = D_800939C0;
}

