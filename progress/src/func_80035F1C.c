extern u16 animBankIndex;
extern char *D_800892A4[];

f32 func_80035F1C(u16 arg0) {
    return *(f32 *)(D_800892A4[animBankIndex] + (arg0 << 3));
}
