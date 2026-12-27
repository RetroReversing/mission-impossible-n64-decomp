extern void osSendMesg(void *, s8 *, s32);
extern u8 numControllers;
extern u8 rumblePakMask;
extern void *rumbleMsgQ;
extern s8 rumbleSlot;
extern s8 rumblePending;

void queueRumble(s8 arg0) {
    u32 temp_v1;
    s8 *buf;

    temp_v1 = (u8)arg0;
    if ((((s32) rumblePakMask >> temp_v1) & 1) && (temp_v1 < numControllers)) {
        buf = &rumbleSlot;
        *buf = arg0;
        rumblePending = 0;
        osSendMesg(&rumbleMsgQ, buf, 1);
    }
}
