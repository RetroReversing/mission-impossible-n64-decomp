void taskPoolFree(s32);
extern u8 *radarBlipSlots;
extern u16 radarBlipCount;

void func_800633E4(void) {
    s16 i;

    i = 0;
    if (radarBlipCount != 0) {
        do {
            if (*(s32 *)(radarBlipSlots + ((s16)i * 12)) != 0) {
                taskPoolFree(*(s32 *)(radarBlipSlots + ((s16)i * 12)));
                *(s32 *)(radarBlipSlots + ((s16)i * 12)) = 0;
            }
            i++;
        } while (i < (s32)radarBlipCount);
    }
}
