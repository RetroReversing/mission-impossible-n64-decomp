extern volatile s32 gfxFrameCount;

void func_8006C31C(void) {
    s32 v;
    v = gfxFrameCount;
    do {
    } while (v == gfxFrameCount);
}
