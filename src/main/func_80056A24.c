#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * func_80056A50(void); /* matched callee */
s16 func_800567A4(void *);                          /* extern */
extern s16 D_800BA8F8;

void func_80056A24(void) {
    D_800BA8F8 = func_800567A4(func_80056A50());
}
