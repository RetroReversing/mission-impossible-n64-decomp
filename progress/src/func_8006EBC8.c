extern void osSendMesg(void *, s8 *, s32);
extern u8 numControllers;
extern u8 rumblePakMask;
extern void *D_800A3110;
extern s8 D_800A312C;
extern s8 D_800A312D;

void func_8006EBC8(s8 arg0) {
    u32 temp_v1;
    s8 *buf;

    temp_v1 = (u8)arg0;
    if ((((s32) rumblePakMask >> temp_v1) & 1) && (temp_v1 < numControllers)) {
        buf = &D_800A312C;
        *buf = arg0;
        D_800A312D = 0;
        osSendMesg(&D_800A3110, buf, 1);
    }
}
