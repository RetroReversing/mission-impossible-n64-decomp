#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 m0; s32 m4; s32 m8; } Rec;
s32 *getBankInfo(void *, u32);
s32 getFrameCount(void);
s32 loadBank(void *, s16);
void osWritebackDCache(s32, s32);
extern void *D_8008C520;
extern Rec *radarBlips;
u16 func_800635E0(s16 arg0) {
    Rec *r;
    radarBlips[arg0].m4 = getFrameCount();
    if (radarBlips[arg0].m0 == 0) {
        radarBlips[arg0].m0 = loadBank(D_8008C520, arg0);
        osWritebackDCache(radarBlips[arg0].m0, *getBankInfo(D_8008C520, arg0));
    }
    r = &radarBlips[arg0];
 if (((u16 *)r->m0)[1] & 1) return *(u16 *)r->m0;
 return 0;
}

