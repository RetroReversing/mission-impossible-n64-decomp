u64 func_80083BD0(s32, s32, s32, s32);
u64 osGetTime(void);
extern s8 D_8008F0E0;
extern s32 D_8008F0E4;

void func_800456C0(s32 arg0) {
    u64 t;
    u64 v;
    u64 w;
    s32 s2;
    u64 s4;
    u32 s5;
    u32 s1;
    u64 s0;
    u64 r;

    t = osGetTime();
    s2 = arg0 * 0x3E8;
    w = func_80083BD0(0, 0, (*(s32 *)&D_8008F0E0), D_8008F0E4);
    s4 = w;
    s5 = (u32)w;
    s1 = s5 + s2;
    s0 = s4 + (s2 >> 31) + (s1 < (u32)s2);
    do {
        r = osGetTime();
        v = func_80083BD0(0, 0, (*(s32 *)&D_8008F0E0), D_8008F0E4);
        if (v < s0) {
            continue;
        }
        if (s0 == v && (u32)v < s1) {
            continue;
        }
        break;
    } while (1);
}
