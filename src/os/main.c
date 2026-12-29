#include "decompdecomp_sync_e62b38215e1c32a6cc8a.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void osStartThread(void *); /* matched callee */
s32 osCreateThread();
s32 osInitialize();
extern char mainThreadStack[];
extern char mainThread[];
extern s32 startGameThread;

/* Boot entry: initializes libultra and creates the start thread (startGameThread) at priority 1, then starts it. */ void main(s32 arg) {
    osInitialize();
    osCreateThread(mainThread, 1, &startGameThread, arg, mainThreadStack, 1);
    osStartThread(mainThread);
}

