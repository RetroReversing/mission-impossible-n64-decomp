void func_8000E100(void);
u16 getButtonsPressed(void);
u8 timerExpired(s16);
s32 func_80028694(void);
void func_800286B8(s32);
s32 func_80035DCC(void);
void setMenuButtonLatch(s8);
u8 func_80048C68(void);
void timerStart(s16, s16);
s32 runMenuDescription(s32 *, s32, s16 *, s16 *, u8 *);
s32 func_80052618(s32 *);
s32 func_800526AC(s32 *);
s32 beginFrameDl(void);
s32 submitGfxTask(s32);
s32 func_8006C2F0(void);
s32 func_8006C3A4(s32 *);
s32 func_8006E35C(s32);
extern s32 menuBlipX0;

s8 func_8003B1A8(s16 arg0) {
    s32 sp18;
    s16 sp1C;
    s16 sp1E;
    u8 sp20;
    s32 h;
    s16 old;
    s8 ret;

    h = func_80028694();
    sp1C = 0;
    sp1E = 0;
    sp20 = 0;
    func_80052618(&menuBlipX0);
    func_8006E35C(func_80035DCC());
    timerStart(2, 500);
    while (1) {
        sp18 = beginFrameDl();
        func_8006C3A4(&sp18);
        old = sp1E;
        runMenuDescription(&sp18, h, &sp1C, &sp1E, &sp20);
        submitGfxTask(sp18);
        func_8000E100();
        if (func_80048C68()) {
            if (getButtonsPressed() & 0x1000) { ret = 1; break; }
            if (getButtonsPressed() & 0x8000) { ret = 0; break; }
            if (getButtonsPressed() & 0x4000) { ret = (arg0 == 2) ? -1 : 0; break; }
        }
        if (old != sp1E) {
            timerStart(2, 500);
        } else if (timerExpired(2)) {
            ret = 0;
            break;
        }
    }
    sp1C = 5;
    while (sp20 >= 0x33) {
        sp18 = beginFrameDl();
        func_8006C3A4(&sp18);
        runMenuDescription(&sp18, h, &sp1C, &sp1E, &sp20);
        submitGfxTask(sp18);
    }
    func_8006C2F0();
    setMenuButtonLatch(1);
    func_800526AC(&menuBlipX0);
    func_800286B8(h);
    return ret;
}
