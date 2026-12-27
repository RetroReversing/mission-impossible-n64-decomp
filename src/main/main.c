#include "common_local_source_1267015352481.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void osStartThread(void *); /* matched callee */
s32 osCreateThread();
s32 osInitialize();
extern char D_800A7A50[];
extern char D_800A9690[];
extern s32 func_8000E020;

void main(s32 arg0) {
    osInitialize();
    osCreateThread(D_800A9690, 1, &func_8000E020, arg0, D_800A7A50, 1);
    osStartThread(D_800A9690);
}
