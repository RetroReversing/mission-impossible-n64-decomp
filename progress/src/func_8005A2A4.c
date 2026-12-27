void *func_80056A50(void);
s16 getPrevRectCount(void);

s32 func_8005A2A4(s32 arg0) {
    s16 i;
    s32 key;
    s16 *base;

    key = arg0 & 0xFFFF;
    if (key == 0xFFFF) {
        return 1;
    }
    i = 0;
    base = func_80056A50();
    while (i < getPrevRectCount()) {
        if (key == base[i]) {
            i++;
            return 1;
        }
        i++;
    }
    return 0;
}
