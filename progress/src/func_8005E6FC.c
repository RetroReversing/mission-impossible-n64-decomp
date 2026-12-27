extern s32 osTvType;
void func_8005E6FC(void *arg0, s32 arg1) {
    s32 name;
    s32 *obj;

    name = func_80062734(*(char **)((u8 *)arg0 + 0xAC));
    obj = (s32 *)func_80062718(func_8005A820(name, (s16)func_800629E0(arg1, 2)));
    if (osTvType != 0) {
        obj[0x1B] = getFrameCount() + (s16)func_800629E0(arg1, 3) * 6;
    } else {
        obj[0x1B] = getFrameCount() + (s16)func_800629E0(arg1, 3) * 5;
    }
    func_800627F4(*obj, 2, 1);
}
