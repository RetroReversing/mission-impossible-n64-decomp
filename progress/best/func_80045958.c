extern s32 D_8008F0E0;
extern s32 D_8008F0E4;
extern s16 D_800A9870;
extern s16 D_800A9874;
extern s16 D_800A9878;
extern s16 D_800A987C;
extern s16 D_800A9880;

s32 func_80045958(s32 arg0, u8 *arg1) {
    u8 sp10[0x20];
    s32 sp2C;
    s32 temp_s0;
    s32 var_v0;
    s32 var_a0;
    u64 start;
    u64 now;
    u64 target;
    u64 scaled;

    arg1[0x16] = 0xAA;
    *(s32 *)(arg1 + 0x1C) = func_80046694(arg1, 0x20);
    func_8006E6C8();
    func_80075360(func_8006F010(), (arg0 * 4) & 0xFC, arg1, 0x20);
    func_8006E6FC();

    scaled = osGetTime();
    scaled *= 1000000ULL;
    start = func_80083BD0((s32)(scaled >> 32), (s32)scaled, D_8008F0E0, D_8008F0E4);
    target = start + 15000;
    do {
        scaled = osGetTime() * 1000000ULL;
        now = func_80083BD0((s32)(scaled >> 32), (s32)scaled, D_8008F0E0, D_8008F0E4);
    } while (now < target);

    func_8006E6C8();
    temp_s0 = func_800754F0(func_8006F010(), (arg0 * 4) & 0xFC, sp10, 0x20);
    func_8006E6FC();
    func_800458C8(temp_s0);
    var_a0 = arg0 << 0x10;
    if (temp_s0 == 0) {
        var_v0 = 0;
        if (func_80046694(sp10, 0x20) == sp2C) {
            var_v0 = 1;
        }
        if (!(var_v0 & 0xFF) || (func_80082C80(sp10, arg1, 0x20U) != 0)) {
            D_800A9870 = 0x3E0;
            D_800A9874 = 0x3FE;
            D_800A9878 = 0x418;
            D_800A987C = 0x3A4;
            D_800A9880 = 0x3C0;
            func_800463CC(5, 0, 0);
            var_a0 = arg0 << 0x10;
            func_8004630C((s16)(var_a0 >> 0x10));
        }
    } else {
        func_8004630C((s16)(var_a0 >> 0x10));
    }
    return temp_s0;
}
