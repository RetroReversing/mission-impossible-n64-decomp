void func_80013778(void);
s32 loadBank(void *, u32);
typedef struct { s32 m0; s32 m4; s32 m8; s32 mC; s32 m10; s32 e[1]; } Bank;
typedef struct { Bank *p; } BankRef;
extern BankRef camPathTable;

void func_800136D4(void *arg0) {
    s32 i;
    s32 *q;
    s32 r = loadBank(arg0, 6);
    BankRef *p = &camPathTable;

    p->p = (Bank *)r;
    camPathTable.p->m4 = (s32)p->p + camPathTable.p->m4;
    camPathTable.p->mC = (s32)p->p + camPathTable.p->mC;
    q = (s32 *)((s32)p->p + 0x14);
    for (i = 0; i < camPathTable.p->m10; i++) {
        *q = (s32)p->p + *q;
        q++;
    }
    func_80013778();
}
