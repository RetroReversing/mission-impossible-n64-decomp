#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8006E6C8(void); /* matched callee */
void func_8006E6FC(void); /* matched callee */
void * func_8006F010(void); /* matched callee */
s8 osEepromProbe(void *);                           /* extern */
extern s8 D_80095FE0;
extern s32 D_80095FE4;

void func_80046140(void) {
    D_80095FE4 = 0;
    D_80095FE0 = 0;
    func_8006E6C8();
    D_80095FE0 = osEepromProbe(func_8006F010());
    func_8006E6FC();
}

