extern u8 numControllers;
extern u8 rumblePakMask;
extern u8 D_800A3110[];
extern s8 D_800A312C;
extern u8 D_800A312D;
void osSendMesg(void *mq, void *msg, s32 flags);

void func_8006EB64(s8 arg0) {
    u32 idx;
    s8 *msg;

    idx = (u8)arg0;
    if (((rumblePakMask >> idx) & 1) && (idx < numControllers)) {
        msg = &D_800A312C;
        *msg = arg0;
        D_800A312D = 1;
        osSendMesg(&D_800A3110, msg, 1);
    }
}
