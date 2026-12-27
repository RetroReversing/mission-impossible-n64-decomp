s16 func_800629E0(void *, s32);
s32 func_8005A820(s32, s32);
s32 func_80062718(void *);
int func_80062734(char *);
s32 getFrameCount(void);
s32 func_8000FD40(s16, s32, s16, s16, s16, s16, s16, s16, s32);
extern s32 osTvType;
void func_8005E0E4(void *arg0, void *arg1) {
    s32 obj;
    s32 p;
    obj = func_80062718((void *) func_8005A820(func_80062734(*(char **) ((u8 *) arg0 + 0xAC)), func_800629E0(arg1, 3)));
    
    if (func_800629E0(arg1, 0xA) != -1) {
        if (osTvType != 0) {
            p = getFrameCount() + func_800629E0(arg1, 0xA) * 6;
        } else {
            p = getFrameCount() + func_800629E0(arg1, 0xA) * 5;
        }
    } else {
        p = -1;
    }
    func_8000FD40(func_800629E0(arg1, 2), obj, func_800629E0(arg1, 4), func_800629E0(arg1, 5), func_800629E0(arg1, 6), func_800629E0(arg1, 7), func_800629E0(arg1, 8), func_800629E0(arg1, 9), p);
}
