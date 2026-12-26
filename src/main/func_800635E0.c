#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 m0; s32 m4; s32 m8; } Rec;
s32 *func_800689E0(void *, u32);
s32 func_8006C364(void);
s32 func_80068CF0(void *, s16);
void osWritebackDCache(s32, s32);
extern void *D_8008C520;
extern Rec *D_8008C524;
u16 func_800635E0(s16 arg0) {
    Rec *r;
    D_8008C524[arg0].m4 = func_8006C364();
    if (D_8008C524[arg0].m0 == 0) {
        D_8008C524[arg0].m0 = func_80068CF0(D_8008C520, arg0);
        osWritebackDCache(D_8008C524[arg0].m0, *func_800689E0(D_8008C520, arg0));
    }
    r = &D_8008C524[arg0];
 if (((u16 *)r->m0)[1] & 1) return *(u16 *)r->m0;
 return 0;
}

