int rectListCount(char *);
s32 rectListEntry(void *, s32);
s32 getPlayer();
s32 pointInRect(s16, s16, s32);
extern s8 *rectList;
extern u16 activeRectFlags;

u16 func_80056AE0(void *arg0) {
    s16 i;
    s32 p;
    u16 ret;

    if (arg0 == (void *) getPlayer()) {
        return activeRectFlags;
    }
    ret = 0;
    i = 0;
    while ((s16) rectListCount(rectList) > (s16) i) {
        p = rectListEntry(rectList, (u16) i);
        if (pointInRect(*(f32 *)((u8 *)arg0 + 0x18), *(f32 *)((u8 *)arg0 + 0x20), p) & 0xFF) {
            ret |= *(u16 *)p;
        }
        i++;
    }
    return ret;
}
