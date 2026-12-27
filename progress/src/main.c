/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void osStartThread(void *); /* matched callee */
s32 osCreateThread();
s32 osInitialize();
extern char D_800A7A50[];
extern char D_800A9690[];
extern s32 startGameThread;

void main(s32 arg0) {
    osInitialize();
    osCreateThread(D_800A9690, 1, &startGameThread, arg0, D_800A7A50, 1);
    osStartThread(D_800A9690);
}
