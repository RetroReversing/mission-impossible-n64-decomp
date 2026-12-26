#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80013778(void);
s32 func_80068CF0(void *, u32);
typedef struct { s32 m0; s32 m4; s32 m8; s32 mC; s32 m10; s32 e[1]; } Bank;
typedef struct { Bank *p; } BankRef;
extern BankRef D_800BAB98;

void func_800136D4(void *arg0) {
    s32 i;
    s32 *q;
    s32 r = func_80068CF0(arg0, 6);
    BankRef *p = &D_800BAB98;

    p->p = (Bank *)r;
    D_800BAB98.p->m4 = (s32)p->p + D_800BAB98.p->m4;
    D_800BAB98.p->mC = (s32)p->p + D_800BAB98.p->mC;
    q = (s32 *)((s32)p->p + 0x14);
    for (i = 0; i < D_800BAB98.p->m10; i++) {
        *q = (s32)p->p + *q;
        q++;
    }
    func_80013778();
}

