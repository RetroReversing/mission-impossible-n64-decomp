#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void decayCamPointFlags(void);
s32 loadBank(void *, u32);
typedef struct { s32 m0; s32 m4; s32 m8; s32 mC; s32 m10; s32 e[1]; } Bank;
typedef struct { Bank *p; } BankRef;
extern BankRef camPathTable;

/* Loads camera path bank 6 from the pak table, stores it in camPathTable, turns its stored offsets into pointers, then decays the point flags. */
void loadCamPathBank(void *pak) {
    s32 i;
    s32 *entry;
    s32 bank = loadBank(pak, 6);
    BankRef *ref = &camPathTable;

    ref->p = (Bank *)bank;
    camPathTable.p->m4 = (s32)ref->p + camPathTable.p->m4;
    camPathTable.p->mC = (s32)ref->p + camPathTable.p->mC;
    entry = (s32 *)((s32)ref->p + 0x14);
    for (i = 0; i < camPathTable.p->m10; i++) {
        *entry = (s32)ref->p + *entry;
        entry++;
    }
    decayCamPointFlags();
}

