s16 scriptStackTop(s32, s32);
void menuSetEntryBits(s16, s8);

void func_8005F5B4(s32 unused, s32 arg1) {
    s32 temp_s0;

    temp_s0 = scriptStackTop(arg1, 2);
    menuSetEntryBits((s16)temp_s0, (s8)scriptStackTop(arg1, 3));
}
