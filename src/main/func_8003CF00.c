#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
f32 func_8000EC98(void);
s32 getPlayer(void);
s32 getFrameCount(void);
void objClearFlags(s32, s32);
void applyWeaponSettings(void);
void func_8006EBC8(s32);
extern s16 D_80089370;
extern s32 D_80093D50;
extern s16 D_80093D54;
extern s32 D_80093D68;
extern f32 D_80093D6C;
extern s32 D_80093D70;
extern s32 D_80093D74;
extern s32 D_80093D78;
extern f32 D_80093D84;
extern s32 D_80093D88;
extern s32 D_80093D90;
extern s32 D_80093D94;
extern s32 D_80093D98;
extern s32 D_80093D9C;
extern s32 D_80093EAC;
extern s32 D_80093EB0;
extern s32 D_80093EB4;
extern s32 D_80093EB8;
extern s32 D_80093EBC;
extern s32 D_80093EC0;
extern s32 D_80093EC4;
extern s32 D_80093EE8;
extern s16 screenShakeOn;
extern s32 playerFlags;
extern s32 pathCellFlagGrid;

static inline u8 hasFlag(s32 f) { if (playerFlags & f) { return 1; } return 0; }

void func_8003CF00(s16 arg0) {
    s32 s;

    D_80089370 = arg0;
    if (arg0 != 0) {
        s = getPlayer();
        if (hasFlag(0x10)) {
            applyWeaponSettings();
        }
        objClearFlags(s, 0x200);
        D_80093D90 = 0;
        D_80093D94 = 0;
        D_80093D98 = 0;
        D_80093D9C = 0;
        D_80093D70 = 0;
        D_80093D74 = 0;
        D_80093D78 = 0;
        playerFlags &= ~0x20;
        playerFlags &= ~8;
        playerFlags &= ~1;
        playerFlags &= ~0x800;
        playerFlags &= ~0x4000;
        playerFlags &= ~0x200000;
        if (hasFlag(0x100000)) {
            D_80093EAC = 0;
            D_80093EB0 = 0;
            D_80093EB4 = 0;
            D_80093EBC = 0;
            D_80093EC0 = 0;
            D_80093EC4 = 0;
            D_80093EB8 = 0;
        }
        func_8006EBC8(0);
        D_80093EE8 = 0;
        screenShakeOn = 0;
        ((u8 *) pathCellFlagGrid)[*(u16 *) (getPlayer() + 0x78)] &= 0xFE;
    }
    D_80093D50 = 0;
    D_80093D54 = 0;
    D_80093D88 = 0;
    playerFlags &= ~0x10000;
    playerFlags &= ~0x20000;
    playerFlags &= ~0x40000;
    D_80093D84 = func_8000EC98();
    D_80093D68 = getFrameCount();
    D_80093D6C = 1.0f;
}

