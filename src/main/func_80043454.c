#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8002882C(s32);
void func_80027B8C(s32);
u8 func_80043374(void);
extern u16 activeSlot;
typedef struct { u16 f0; u16 pad[7]; } Row16;
extern Row16 D_800A8E96[];
extern Row16 D_800A8E9E[];
static inline u8 chk(u16 c) {
    s32 r = 0;
    if (c == 0x29 || c == 0x69 || c == 0x79 || c == 0x8D || c == 0xA3 || c == 0xF || c == 0xB3 || c == 0xA4) {
        r = 1;
    }
    return r;
}
void func_80043454(void) {
    u16 t;

    if (chk(D_800A8E9E[activeSlot].f0)) {
        t = D_800A8E96[activeSlot].f0;
        if (t == 0) {
            if (func_80043374()) {
                func_80027B8C(func_8002882C(0x5AF));
            } else {
                func_80027B8C(func_8002882C(0x5CB));
            }
        } else if (t == 5) {
            if (D_800A8E9E[activeSlot].f0 != 0xB3) {
                func_80027B8C(func_8002882C(0x5E6));
            }
        }
    }
}

