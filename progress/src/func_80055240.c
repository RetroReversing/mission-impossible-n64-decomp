extern u8 menuMode;

s32 func_80055240(void) {
    u8 x;

    x = menuMode;
    switch (x) {
        case 0:
            return 1;
        case 1:
            return 2;
        case 2:
            return 4;
    }
    return 0;
}
