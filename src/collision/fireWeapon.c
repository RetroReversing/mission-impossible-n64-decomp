#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x12];
    u16 kind;
    char pad14[0x50];
    void *owner;
    u16 sound;
    char pad6A[0x12];
    u16 power;
    u8 flags;
} Shot;
void objSetFlags(void *, s32);
u16 func_80043120(void);
void func_8004313C(void);
s32 getFrameCount(void);
void func_80004244(Shot *, u16);
void func_8000D014(s32, void *, s32);
Shot *spawnShot(void *, s32);
void func_80043454(void);
s32 func_8006BEC4(void);
void func_8006EB64(s32);
extern s32 osTvType;
extern u8 D_80089373;
extern void *shooterObj;
extern u16 weaponPower;
extern s16 screenShakeOn;
extern s32 playerFlags;
extern u32 nextShoutFrame;

static inline u8 testFlag(s32 mask) {
    if (playerFlags & mask) {
        return 1;
    }
    return 0;
}

/* Fires the weapon with the given id: picks its sound and spread, spawns the shot
 * from the shooter (or unparented when mounted), sets power, and plays the shout
 * line now and then. */
void fireWeapon(u16 weapon) {
    s32 sound;
    s32 spread;
    u8 shake;
    u8 mounted;
    void *origin;
    Shot *shot;
    u16 shoutSound;
    s32 frame;
    u8 ready;

    shake = 1;
    if (!testFlag(0x80000)) {
        func_80043454();
    }
    mounted = (weapon == 0x19) | (weapon == 0x26);
    origin = (mounted || testFlag(0x80000)) ? NULL : shooterObj;
    ready = testFlag(0x80000);
    sound = 0;
    if (ready || func_80043120()) {
        spread = 0;
        switch (weapon) {
        case 0:
            sound = 0xD;
            break;
        case 1:
            sound = 0x16;
            break;
        case 2:
            sound = 3;
            spread = 2;
            break;
        case 0x8000:
            sound = 0x49;
            spread = 2;
            break;
        case 0xC:
            sound = 6;
            break;
        case 0xB:
            sound = 6;
            shake = 0;
            break;
        case 0x36:
            sound = 0x9B;
            shake = 0;
            break;
        case 0x1F:
        case 0x24:
        case 0x32:
        case 0x34:
            sound = 0x18;
            spread = 0;
            shake = 0;
            break;
        case 0x27:
            sound = 0x39;
            break;
        case 0x2D:
            sound = 0x89;
            break;
        case 0x19:
        case 0x26:
            sound = 0x8B;
            spread = 0;
            break;
        }
        if (D_80089373 == 0 && (!mounted & (weapon != 0x34)) && weapon != 0x36) {
            func_8004313C();
        }
        func_8000D014(sound, origin, 0);
        if (shake) {
            func_8006EB64(0);
            screenShakeOn = 1;
        } else {
            screenShakeOn = 0;
        }
        if (!mounted) {
            objSetFlags(shooterObj, 0x200);
        }
        shot = spawnShot(mounted ? NULL : shooterObj, spread);
        if (shot != NULL) {
            if (!mounted) {
                shot->owner = shooterObj;
                if (shot->flags & 1) {
                    shot->power = weaponPower * 5;
                } else if (shot->flags & 4) {
                    shot->power = (weaponPower >> 1) + 1;
                } else {
                    shot->power = weaponPower;
                }
            } else {
                shot->power = 0x50;
            }
            if (shot->sound != 0xFFFF) {
                func_80004244(shot, shot->sound);
                if (((shot->kind == 1) & !mounted) && nextShoutFrame < getFrameCount()) {
                    switch (func_8006BEC4() & 0xF) {
                    case 0:
                    case 15:
                        shoutSound = 0x72;
                        break;
                    case 3:
                    case 12:
                        shoutSound = 0x73;
                        break;
                    case 7:
                    case 9:
                        shoutSound = 0x74;
                        break;
                    default:
                        shoutSound = 0;
                        break;
                    }
                    if (shoutSound != 0) {
                        func_8000D014(shoutSound, shooterObj, 0);
                        frame = getFrameCount();
                        nextShoutFrame = (osTvType != 0) ? frame + 0x12C : frame + 0xFA;
                    }
                }
            }
        }
    } else if (weapon != 0xB) {
        func_8000D014(0xC, origin, 0);
    }
}

