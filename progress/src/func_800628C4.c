extern void engineError(void *);
extern int sScriptStackOverflowMsg;

s32 func_800628C4(void *arg0, s16 arg1) {
    s32 temp_v0;

    if ((*(s32 *)((u8 *)arg0 + 0x98) ^ 0x4B) == 0) {
        engineError(&sScriptStackOverflowMsg);
    }
    temp_v0 = *(s32 *)((u8 *)arg0 + 0x98);
    *(s32 *)((u8 *)arg0 + 0x98) = temp_v0 + 1;
    *(s16 *)((u8 *)arg0 + temp_v0 * 2) = arg1;
    return 1;
}
