s32 getFirstPadButtons();
extern char D_80086240[];
extern u16 menuDirsHeld;
extern s16 menuDirsPressed;
extern u16 D_800939D8;

void func_8000E13C(void) {
    char *__base_D_80086240;
    s32 temp_a3;
    s32 var_a0;
    s32 var_a1;
    u16 temp_v0;
    u16 var_a2;
    char *base;

    temp_a3 = getFirstPadButtons();
    var_a2 = 0;
    var_a0 = 0;
    var_a1 = 1;
    __base_D_80086240 = D_80086240;
    base = __base_D_80086240 + (D_800939D8 << 5);
    do {
        if (temp_a3 & var_a1 & 0xFFFF) {
            var_a2 |= *(u16 *)(base + ((var_a0 & 0xFFFF) * 2));
        }
        var_a0 += 1;
        var_a1 *= 2;
    } while ((u32)(var_a0 & 0xFFFF) < 0x10U);
    temp_v0 = menuDirsHeld;
    menuDirsHeld = var_a2;
    menuDirsPressed = var_a2 & ~temp_v0;
}
