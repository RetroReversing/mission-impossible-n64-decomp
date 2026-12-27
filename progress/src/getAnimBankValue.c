extern u16 animBankIndex;
extern u8 *D_800892A4[];

f32 getAnimBankValue(s32 arg0) {
    u8 *base;
    u32 off;

    base = D_800892A4[animBankIndex];
    off = ((u16)arg0) * 8;
    return *(f32 *)(off + base + 4);
}
