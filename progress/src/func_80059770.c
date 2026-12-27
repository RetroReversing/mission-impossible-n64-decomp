s32 func_80046748(void *, s32);
s32 func_8005A820(s32, s32);
s32 getActor(void *);
int func_80062734(char *);
s16 func_80039CC0(s32, s16, s16, s16, s32, s32);
s16 func_800629E0(s32, s32);
extern void *spotList;

s16 func_80059770(void *arg0, s32 arg1) {
    if ((func_800629E0(arg1, 7) == 0x1E) || (func_800629E0(arg1, 7) == 0x32)) {
        return func_80039CC0(getActor((void *) func_8005A820(func_80062734(*(char **)((u8 *)arg0 + 0xAC)), (s32) func_800629E0(arg1, 2))), func_800629E0(arg1, 3), func_800629E0(arg1, 4), func_800629E0(arg1, 5), func_800629E0(arg1, 6), func_800629E0(arg1, 7));
    }
    return func_80039CC0(func_80046748(spotList, func_800629E0(arg1, 2) & 0xFFFF), func_800629E0(arg1, 3), func_800629E0(arg1, 4), func_800629E0(arg1, 5), func_800629E0(arg1, 6), func_800629E0(arg1, 7));
}
