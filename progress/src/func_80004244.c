void requestInteractorState(void *, s32);

void func_80004244(u8 *arg0, u16 arg1) {
    if (*(u8 **)(*(u8 **)arg0 + 0xAC) == *(u8 **)arg0) {
        *(u16 *)(arg0 + 0x16) = (u16)(*(u16 *)(arg0 + 0x16) & 0xFFDF);
        requestInteractorState(*(void **)(*(u8 **)arg0 + 0xAC), arg1 & 0xFFFF);
    }
}
