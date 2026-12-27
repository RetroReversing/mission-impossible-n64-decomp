u8 func_8000EAC0(void);
void *getCurrentSlot(void);
s32 func_8004FB54(void) {
    u8 *p;

    p = (u8 *)getCurrentSlot();
    if (p[0xE] != (func_8000EAC0() & 0xFF)) {
        p[0xE] = func_8000EAC0();
        return 1;
    }
    return 0;
}
