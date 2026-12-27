extern u8 *radarBlipSlots;

void func_800638C8(s16 arg0, void **arg1) {
    s32 *temp_v0;
    s32 idx;
    u8 *elem;

    idx = (arg0 * 2) + arg0;
    elem = radarBlipSlots + (idx * 4);
    temp_v0 = *(s32 **)elem;
    *arg1 = (void *) ((s32) temp_v0 + temp_v0[1]);
}
