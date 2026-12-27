#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8000C694();
s32 scriptStackTop();

void func_8005FD90(s32 arg0, s32 arg1) {
    func_8000C694(scriptStackTop(arg1, 2) & 0xFF);
}
