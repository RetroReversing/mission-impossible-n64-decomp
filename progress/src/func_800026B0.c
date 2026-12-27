s32 func_8005A1A4(s32 arg0);
s32 pointInBox(s32 arg0, s32 arg1);

s32 func_800026B0(s32 arg0, s16 arg1) {
    s32 v;

    v = func_8005A1A4((s16)arg1);
    return pointInBox(arg0 + 0x18, v) & 0xFF;
}
