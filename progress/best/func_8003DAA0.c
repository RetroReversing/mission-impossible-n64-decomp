extern void *D_80093D58;
extern u32 D_80093DA8[];
extern u8 D_80093EA8;
void osWritebackDCache(void *, s32);

void func_8003DAA0(u32 **arg0) {
    u32 *gfx;
    s16 *v;
    f32 *d;

    gfx = *arg0;
    d = (f32 *)D_80093D58;
    v = (s16 *)D_80093DA8;
    if (D_80093EA8 != 0) {
        v = (s16 *)((u8 *)D_80093DA8 + 0x80);
    }
    v[0x20] = (s16)(d[6] - 1.0f);
    v[0x28] = (s16)(d[6] - 1.0f);
    v[0x30] = (s16)(d[6] + 1.0f);
    v[0x38] = (s16)(d[6] + 1.0f);
    v[0x21] = (s16)d[7];
    v[0x29] = (s16)d[7];
    v[0x31] = (s16)d[7];
    v[0x39] = (s16)d[7];
    v[0x22] = (s16)(d[8] + 1.0f);
    v[0x2A] = (s16)(d[8] - 1.0f);
    v[0x32] = (s16)(d[8] - 1.0f);
    D_80093EA8 ^= 1;
    v[0x3A] = (s16)(d[8] + 1.0f);
    osWritebackDCache(v, 0x80);

    do { gfx[0] = 0xBA001402; gfx[1] = 0; gfx[2] = 0xB900031D; } while (0);
    gfx[3] = 0x552078;
    gfx[4] = 0xFCFFFFFF;
    gfx[5] = 0xFFFE793C;
    gfx[6] = 0xE7000000;
    gfx[7] = 0;
    gfx[8] = 0xBB000000;
    gfx[9] = 0x80008000;
    gfx[10] = 0x205;
    gfx[11] = 0xB7000000;
    gfx[12] = 0xB6000000;
    gfx[13] = 0x13000;
    gfx[14] = 0x0400207F;
    gfx[15] = (u32)v;
    gfx[16] = 0xB1000208;
    gfx[17] = 0x2080A;
    gfx[18] = 0xB1000608;
    gfx[19] = 0x6080E;
    gfx[20] = 0xB106040E;
    gfx[21] = 0x40E0C;
    gfx[22] = 0xB1040A0C;
    gfx[23] = 0x40A02;
    gfx[24] = 0xB7000000;
    gfx[25] = 0x1000;
    *arg0 = gfx + 26;
}
