/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 romDmaMaxChunk;

void func_8006858C(s32 arg0) {
    romDmaMaxChunk = (arg0 + 1) & ~1;
}
