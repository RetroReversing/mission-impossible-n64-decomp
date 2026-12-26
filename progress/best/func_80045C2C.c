void func_8006E6C8(void);
void func_8006E6FC(void);
void *func_8006F010(void);
s32 func_80083610(u8 *, u8 *);
void func_8004630C(s16);
s32 func_800754F0(void *, s32, s32 *, s32);
s32 func_80046694(s32 *, s32);
void func_80045F34(s16);
void func_800463CC(s32, s32, s32);
void func_800458C8(s32, u32);
u64 func_80083BD0(u64, s32, s32);
u64 osGetTime(void);
extern s32 D_8008F0E0;
extern s32 D_8008F0E4;
extern u8 D_80092000;
extern s16 D_800A9870;
extern s16 D_800A9874;
extern s16 D_800A9878;
extern s16 D_800A987C;
extern s16 D_800A9880;

s32 func_80045C2C(s16 arg0, void *arg1) {
    s32 sp10[8];
    s32 s6;
    s32 v0;
    u64 t;
    u64 t_2;
    u64 x;
    u64 y;
    u64 z;
    u64 r;
    u64 n;
    u64 target;

    func_8006E6C8();
    s6 = func_800754F0(func_8006F010(), (arg0 * 4) & 0xFC, sp10, 0x20);
    func_8006E6FC();
    t = osGetTime();
    x = (t << 5) - t;
    y = (x << 6) - x;
    z = ((y << 3) + t) << 6;
    r = func_80083BD0(z, D_8008F0E0, D_8008F0E4);
    do {
        target = r + 0x3A98;
        t_2 = osGetTime();
        x = (t_2 << 5) - t_2;
        y = (x << 6) - x;
        z = ((y << 3) + t_2) << 6;
        n = func_80083BD0(z, D_8008F0E0, D_8008F0E4);
    } while (n < target);
    func_800458C8(s6, (u32) n);
    if (s6 == 0) {
        v0 = 0;
        if (func_80046694(sp10, 0x20) == sp10[7]) {
            v0 = 1;
        }
        if (!(v0 & 0xFF)) {
            if (func_80083610((u8 *) sp10 + 0x12, &D_80092000) != 0) {
                func_80045F34(arg0);
                s6 = 1;
            } else {
                D_800A9870 = 0x355;
                D_800A9874 = 0x373;
                D_800A9878 = 0x38C;
                D_800A987C = 0x3A4;
                D_800A9880 = 0x3C0;
                func_800463CC(5, 0, 0);
                func_8004630C(arg0);
                s6 = 1;
            }
            return s6;
        }
        if (*((u8 *) sp10 + 0x16) != 0xAA) {
            s6 = 1;
            return s6;
        }
        ((s32 *) arg1)[0] = sp10[0];
        ((s32 *) arg1)[1] = sp10[1];
        ((s32 *) arg1)[2] = sp10[2];
        ((s32 *) arg1)[3] = sp10[3];
        ((s32 *) arg1)[4] = sp10[4];
        ((s32 *) arg1)[5] = sp10[5];
        ((s32 *) arg1)[6] = sp10[6];
        ((s32 *) arg1)[7] = sp10[7];
        return s6;
    }
    func_8004630C(arg0);
    return s6;
}
