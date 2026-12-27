#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void applyWeaponSettings(void);
void func_800536B0(s32, u16, s32);
void playAnim(s32, u16, s32, s32);
extern s32 D_80093D5C;
extern u16 D_80093D8C;
extern s32 playerFlags;

static inline u8 hasFlag(s32 f) { if (playerFlags & f) { return 1; } return 0; }

void func_8003CE08(u16 arg0, u8 arg1) {
    if (arg0 == 0xFFFF) {
        playerFlags &= ~0x200000;
        return;
    }
    playerFlags |= 0x200000;
    playerFlags &= ~1;
    playerFlags &= ~0x4000;
    playerFlags &= ~0x40000;
    playerFlags &= ~8;
    if (hasFlag(0x10)) {
        applyWeaponSettings();
    }
    D_80093D8C = arg0;
    if (arg1) {
        func_800536B0(D_80093D5C, arg0, 0);
    } else {
        playAnim(D_80093D5C, arg0, 0, 0xA);
    }
}

