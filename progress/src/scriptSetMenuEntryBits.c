/* identical to scriptSetMenuEntryBits2 (matched), with its names changed by decompdecomp */
s16 scriptStackTop(s32, s32);
void func_80055358(s16, s8);

/* Script command: takes the entry index and bit mask from the script stack and passes them to menuSetEntryBits. */ void scriptSetMenuEntryBits(s32 unused, s32 stack) {
    s32 entry;

    entry = scriptStackTop(stack, 2);
    func_80055358((s16)entry, (s8)scriptStackTop(stack, 3));
}
