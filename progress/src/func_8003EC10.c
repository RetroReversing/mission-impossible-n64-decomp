typedef struct {
    s32 f0;
    u16 id;
    u8 f6;
    u8 f7;
    f32 f8;
    f32 fC;
    s32 f10;
    u16 f14;
    u16 f16;
    s16 f18;
    s16 f1A;
    s16 f1C;
    s16 f1E;
} Track;
typedef struct {
    char pad0[0x38];
    s16 y;
    char pad3A[0x2E];
    Track t[3];
} Model;
typedef struct { char pad0[0xC]; u16 height; } Floor;
typedef struct { char pad0[4]; Floor *floor; } Stand;
typedef struct {
    char pad0[4];
    Model *model;
    char pad8[0x10];
    f32 x;
    f32 y;
    f32 z;
    char pad24[0x20];
    f32 angle;
    char pad48[0x18];
    Stand *stand;
    char pad64[0x10];
    s32 noise;
    char pad78[2];
    u16 sound;
} Actor;
typedef struct { char pad0[4]; u16 id; } Item;
typedef struct { f32 x; f32 y; f32 z; } Vec;

u8 objHasFlags(void *, s32);
void objClearFlagBits(void *, s32);
u8 objHasFlagBits(void *, s32);
u16 playSoundAt(u16, void *, u16);
void objSetSoundId(void *, u16);
u16 getButtonsPressed(void);
u16 func_8000E2EC(void);
f32 func_8000EAD8(void);
u8 func_8000EAE4(void);
f32 getCamYaw(void);
void setCountScale(f32);
void func_80023690(s32);
s8 updateMenuInput(void);
s32 findAreaHeight(s32, s32, s32, s32);
s32 floorHeightAt(s32, s32, s32);
void applyWeaponSettings(void);
u8 shooterTryAltAnim(u16);
void updateShooterControl(s8, s8, u32);
void fireWeapon(u16);
u8 getMenuState(void);
Item *func_80043184(void);
void actorInitTask(Model *, s16, s8);
void playAnim(Model *, s32, u8, u16);
void setActorAnimSpeed(Model *, f32);
void setActorSpeed(Model *, f32);
void func_80053A58(Model *, s32);
void setModelTrackFlags(Model *, s32);
void setActorTargetPos(Model *, s16, s16, s16);
s16 getSlotAnimPercent(Model *, s32);
f32 getAnimSpeed(s32);
f32 atan2Rad(f32, f32);
f32 cosRad(f32);
void rotateVec2Deg(f32, f32 *, f32 *);
f32 wrapAngleDeg(f32);
f32 angleDiffDeg(f32, f32);
s32 randomU16(void);
u32 getFrameCount(void);
void getPadStick(s8 *, s8 *);
void startRumble(s8);

extern s32 osTvType;
extern f32 D_80089360[];
extern s8 soundSetting;
extern f32 D_80089394[];
extern s8 D_800893C0[];
extern f32 D_800893CC[];
extern s32 interactorParam;
extern u32 D_80093D50;
extern u16 D_80093D54;
extern Actor *shooterObj;
extern Model *shooterModel;
extern u16 D_80093D60;
extern u16 curWeaponId;
extern u32 camPathStartFrame;
extern f32 D_80093D6C;
extern Vec D_80093D70;
extern f32 D_80093D7C;
extern u16 D_80093D80;
extern f32 D_80093D84;
extern f32 D_80093D88;
extern u16 equippedWeaponId;
extern f32 D_80093D90;
extern f32 D_80093D94;
extern f32 D_80093D98;
extern u16 D_80093ED8;
extern u32 playerRecoverFrame;
extern u8 shooterAnimMask;
extern u8 D_80093EE1;
typedef struct { s16 x; s16 y; } Point;
extern Point D_80093EE2;
extern u32 D_80093EE8;
extern s32 D_80093EEC;
extern u16 screenShakeOn;
extern s32 playerFlags;
extern u16 D_80093EFC;
extern f32 driftStepX;
extern f32 driftStepZ;
extern u8 playerStateBits;
extern s16 savedShooterY;

#define PI 3.14159265358979323846
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

static inline u8 test(s32 mask) {
    if (playerFlags & mask) {
        return 1;
    }
    return 0;
}

static inline u8 level(void) {
    f32 rate;

    rate = getAnimSpeed(shooterModel->t[0].id) * shooterModel->t[0].f8;
    if (shooterModel->t[1].id != 0xFFFF) {
        rate = (rate + getAnimSpeed(shooterModel->t[1].id) * shooterModel->t[1].f8) * 0.5;
    }
    if (rate >= 14.5) {
        return 3;
    } else if (rate >= 10.0) {
        return 2;
    } else if (rate >= 6.5) {
        return 1;
    }
    return 0;
}

static inline void launch(s16 dir, s16 turn) {
    s32 id;

    if (dir < 0) {
        turn = 0;
    }
    if (D_80093D80 == 0xAF) {
        switch (turn) {
        case 0:
            id = 0xF3;
            break;
        default:
            id = 0xAD;
            break;
        case 1:
            id = 0x93;
            break;
        case 2:
            id = 0xAD;
            break;
        }
    } else {
        switch (turn) {
        case 0:
            id = 0;
            break;
        case 1:
            id = 0xF3;
            break;
        default:
            id = 0x93;
            break;
        }
    }
    D_80093D70.x = 0.0f;
    D_80093D70.z = getAnimSpeed(id);
    rotateVec2Deg(D_80093D7C, &D_80093D70.x, &D_80093D70.z);
}

static inline u16 idle(u16 id, u16 cur, u32 dt, u8 *flags) {
    u32 t;

    if (D_80093D54 >= 3) {
        if (shooterObj->sound == 0) {
            objSetSoundId(shooterObj, 0x17);
        }
        return 0xC7;
    }
    t = D_80093D50;
    if (osTvType != 0 ? t > 3600 : t > 3000) {
        if (cur == 0x9A && shooterModel->t[0].f6 != 0) {
            D_80093D54++;
            D_80093D50 = 0;
        } else {
            if (cur != 0x9A && shooterModel->t[1].id != 0x9A) {
                playSoundAt(0x5A, shooterObj, 0);
            }
            *flags &= ~1;
            return 0x9A;
        }
    }
    D_80093D50 += dt;
    return id;
}

void func_8003EC10(s16 arg0) {
    s8 sx;
    s8 sy;
    u8 flags;
    u32 dt;
    f32 spd;
    f32 ang;
    s16 turn;
    u16 id0;
    u16 id1;
    u16 held;
    u16 pad;
    u16 item;
    u16 id;
    u8 kind;
    s32 r;
    s32 d;
    s32 x;
    s32 y;
    s32 snd;
    u8 lv;
    s16 n;
    u32 t;
    s32 anim;

    randomU16();
    shooterModel = shooterObj->model;
    dt = getFrameCount() - camPathStartFrame;
    if (dt == 0) {
        dt++;
    }
    camPathStartFrame = getFrameCount();
    if (test(0x80) && !test(0x800)) {
        getPadStick(&sx, &sy);
        held = getButtonsPressed();
        pad = func_8000E2EC();
    } else {
        pad = 0;
        held = 0;
        sx = 0;
        sy = 0;
    }
    if (test(0x100000)) {
        updateShooterControl(sx, sy, dt);
        return;
    }
    spd = dt;
    if (test(0x80000) || (test(4) && test(2))) {
        D_80093D88 = 0.0f;
        D_80093EE2.y += D_800893C0[soundSetting * sy / 10];
        if (!test(0x80000)) {
            if (D_80093EE2.y > 200) {
                D_80093EE2.y = 200;
            } else if (D_80093EE2.y < 20) {
                D_80093EE2.y = 20;
            }
            setCountScale(D_80093EE2.y);
        } else {
            if (D_80093EE2.y > 200) {
                D_80093EE2.y = 200;
            } else if (D_80093EE2.y < 20) {
                D_80093EE2.y = 20;
            }
        }
        turn = 0;
        sy = 0;
        if (!test(0x30000)) {
            s8 k = sx / 10;

            spd *= D_800893C0[k];
            if (func_8000EAD8() < 55.0) {
                spd = spd / 16.0;
            } else {
                spd = spd / 8.0f;
            }
            shooterObj->angle = wrapAngleDeg(shooterObj->angle - spd);
        }
        if (test(0x80000)) {
            if (shooterObj->angle < 90.0f) {
                shooterObj->angle = 90.0f;
            } else if (shooterObj->angle > 270.0f) {
                shooterObj->angle = 270.0f;
            }
        }
        if (test(0x80000)) {
            D_80093D94 = 0.0f;
            D_80093D90 = (D_80093EE2.y - 180) * PI / 8.0 * 0.011;
        } else {
            if (curWeaponId != 0xB) {
                if (test(1)) {
                    D_80093D94 = D_80093D90 = (D_80093EE2.y - (195.0f - func_8000EAD8())) * PI / 8.0 * (func_8000EAD8() + 5.0f) / 3600.0;
                } else {
                    D_80093D90 = (D_80093EE2.y - 120) * PI / 8.0 * func_8000EAD8() / 3300.0;
                    D_80093D94 = 0.0f;
                }
            }
            if ((func_8000E2EC() & 2) && !getMenuState()) {
                driftStepX = 4.0f;
                driftStepZ = 0.0f;
                playerFlags |= 0x2000;
                rotateVec2Deg(shooterObj->angle, &driftStepX, &driftStepZ);
            } else if ((func_8000E2EC() & 1) && !getMenuState()) {
                driftStepX = -4.0f;
                driftStepZ = 0.0f;
                playerFlags |= 0x2000;
                rotateVec2Deg(shooterObj->angle, &driftStepX, &driftStepZ);
            }
        }
    } else {
        if (func_8000EAE4() == 0) {
            D_80093EE2.x = 0xA0;
            D_80093EE2.y = 0x78;
            D_80093D90 = 0.0f;
            D_80093D94 = 0.0f;
            D_80093D88 = 0.0f;
            if (!test(0x30000)) {
                s8 k = sx / 10;

                spd *= D_80089394[k];
                spd *= D_80089360[level()];
                if (spd != 0.0f) {
                    shooterObj->angle = wrapAngleDeg(shooterObj->angle - spd);
                }
            } else {
                sx /= 8;
            }
            turn = sy;
        } else {
            D_80093EE2.x = 0xA0;
            D_80093EE2.y = 0x78;
            D_80093D90 = 0.0f;
            D_80093D94 = 0.0f;
            y = __builtin_abs(sy);
            x = __builtin_abs(sx);
            turn = MAX(x, y);
            sx /= 8;
            sy /= 8;
            if (sx != 0 || sy != 0) {
                D_80093D88 = D_80093D88 - (f32) dt * 0.08 * D_80093D88;
                D_80093D88 += angleDiffDeg(getCamYaw(), D_80093D84);
                ang = wrapAngleDeg(atan2Rad(sy, sx) * 180.0f / PI - 90.0);
                ang = wrapAngleDeg(getCamYaw() + ang - 540.0f);
                if (test(0x30000)) {
                    turn = turn * cosRad(angleDiffDeg(D_80093D7C, ang) * PI / 180.0);
                    if (turn < 0) {
                        turn = 0;
                    }
                } else {
                    d = __builtin_abs((s32) (ang - shooterObj->angle));
                    if (d <= 30 || d >= 330) {
                        shooterObj->angle = ang + D_80093D88;
                    } else {
                        shooterObj->angle = wrapAngleDeg(shooterObj->angle + D_80093D88 + angleDiffDeg(shooterObj->angle, ang) / 2.0);
                    }
                }
            } else {
                D_80093D88 = 0.0f;
            }
        }
    }
    D_80093D84 = getCamYaw();
    id0 = shooterModel->t[0].id;
    id1 = shooterModel->t[1].id;
    item = func_80043184()->id;
    if (turn < 0) {
        spd = -1.0f;
        turn = -turn;
    } else {
        spd = 1.0f;
    }
    turn /= 20;
    if (turn != 0 || pad != 0) {
        D_80093D54 = 0;
        D_80093D50 = 0;
        if (shooterObj->sound == 0x17) {
            objSetSoundId(shooterObj, 0);
        }
    }
    if (turn < 3) {
        D_80093D6C = 1.0f;
    } else {
        D_80093D6C = D_80093D6C + (f32) dt * 0.01;
        if (D_80093D6C > 1.25) {
            D_80093D6C = 1.25f;
        }
    }
    if (test(0x800)) {
        switch (id0) {
        case 0x25:
            if (shooterModel->t[0].f6 != 0) {
                actorInitTask(shooterModel, 0x23, 0);
            }
            return;
        case 0x23:
            if (shooterModel->t[0].f6 == 0) {
                return;
            }
            playerFlags &= ~0x800;
            break;
        default:
            return;
        }
    }
    if (test(0x40) && id0 != 0x22 && id0 != 0x1D && id0 != 0x1F && id0 != 0x20) {
        if ((playerStateBits & 4) || test(4)) {
            r = randomU16();
            n = (r & 3) * cosRad(getFrameCount() * 5 % 360 * PI / 180.0);
            shooterObj->angle = wrapAngleDeg(shooterObj->angle + n);
        }
        if ((playerStateBits & 2) && shooterAnimMask != D_80093EE1 && (shooterAnimMask & 0x1B) && shooterTryAltAnim(id0)) {
            return;
        }
    }
    if (test(0x20)) {
        D_80093D98 = D_800893CC[D_80093EFC++];
        if (D_80093D98 == 0.0f) {
            playerFlags &= ~0x20;
        } else {
            startRumble(0);
        }
    }
    if (objHasFlagBits(shooterObj, 0x40)) {
        objClearFlagBits(shooterObj, 0x40);
        if (!test(0x80000)) {
            switch ((u16) randomU16() % 5) {
            case 0:
                snd = 0x12;
                break;
            case 1:
                snd = 0x13;
                break;
            case 2:
            case 3:
            default:
                snd = 0x5B;
                break;
            case 4:
                snd = 0x5C;
                break;
            case 5:
                snd = 0x5D;
                break;
            }
            playSoundAt(snd, shooterObj, 0);
        } else {
            playSoundAt(0x4E, shooterObj, 0);
        }
        startRumble(0);
        if (!test(0x80000)) {
            if (!test(0x20)) {
                if (randomU16() & 1) {
                    D_80093EFC = 8;
                } else {
                    D_80093EFC = 0;
                }
                playerFlags |= 0x20;
            } else {
                if (D_80093D98 >= 0.0f) {
                    D_80093EFC = 8;
                } else {
                    D_80093EFC = 0;
                }
            }
            D_80093D98 = D_800893CC[D_80093EFC++];
        }
    }
    if (test(0x40000)) {
        if (test(0x20000)) {
            playerFlags &= ~0x20000;
            playerFlags &= ~8;
            id = (id0 == 0xAE || id0 == 0xAF) ? 0xB1 : 0xE0;
            actorInitTask(shooterModel, id, 0);
            startRumble(0);
            playSoundAt(0x2D, shooterObj, 0);
            return;
        }
        if (id0 == 0xE0 || id0 == 0xB1) {
            if (getSlotAnimPercent(shooterModel, id0) < 10) {
                startRumble(0);
            }
            if (shooterModel->t[0].f6 != 0) {
                playerFlags &= ~0x40000;
            }
        } else {
            playerFlags &= ~0x40000;
        }
    }
    if (test(0x20000)) {
        if (test(0x10)) {
            applyWeaponSettings();
        }
        playerFlags &= ~1;
        playerFlags &= ~0x10000;
        if (id0 != 0xAE && id1 != 0xAE && shooterModel->y > savedShooterY + 0x96 && D_80093D70.y <= -6.0f) {
            playAnim(shooterModel, 0xDC, 0, 5);
        }
        launch(spd, turn);
        return;
    }
    if (test(0x10000)) {
        if (id0 == D_80093D80) {
            if (!test(0x20000) && shooterModel->t[0].f6 != 0) {
                playerFlags |= 0x20000;
                anim = id0 == 0xAF ? 0xAE : 0xDB;
                actorInitTask(shooterModel, anim, 0);
            }
            if (!test(0x20000) && D_80093D80 == 0xDF && getSlotAnimPercent(shooterModel, 0xDF) < 0x19) {
                D_80093D70.x = D_80093D70.z = 0.0f;
            } else {
                launch(spd, turn);
            }
            return;
        }
        if (id1 == D_80093D80 || shooterModel->t[2].id == D_80093D80) {
            return;
        }
        playerFlags &= ~0x10000;
    }
    if (test(0x200000)) {
        if (id0 == equippedWeaponId || id1 == equippedWeaponId || shooterModel->t[2].id == equippedWeaponId) {
            u16 cur = id0;

            if (cur != equippedWeaponId || shooterModel->t[0].f6 == 0) {
                return;
            }
        }
        playerFlags &= ~0x200000;
    }
    if (test(8)) {
        if (id0 != D_80093ED8) {
            return;
        }
        n = getSlotAnimPercent(shooterModel, id0);
        if (n >= 0x28 && n <= 0x32) {
            startRumble(0);
        }
        if (shooterModel->t[0].f6 == 0) {
            return;
        }
        playerFlags &= ~8;
        playerFlags |= 0x4000;
        t = getFrameCount();
        playerRecoverFrame = (osTvType != 0) ? t + 10 : t + 12;
    }
    if (test(0x10)) {
        if (id0 != 0xD9) {
            return;
        }
        if (getSlotAnimPercent(shooterModel, 0xD9) <= 0x50) {
            return;
        }
        shooterModel->t[0].f6 = 0;
        applyWeaponSettings();
    }
    if (!test(0x80000) && item != D_80093D60) {
        playerFlags |= 0x10;
        playerFlags &= ~1;
        playerFlags &= ~0x4000;
        playerFlags &= ~0x40000;
        playAnim(shooterModel, 0xD9, 0, 0xA);
        setActorSpeed(shooterModel, 1.0f);
        D_80093D60 = curWeaponId = item;
        return;
    }
    D_80093D60 = item;
    D_80093D80 = 0xFFFF;
    if (test(0x80) && updateMenuInput() == 2 && test(0x200) && id0 != 0xDF && !(test(4) && test(2))) {
        playerFlags &= ~0x40000;
        D_80093D7C = shooterObj->angle;
        lv = level();
        if ((!test(0x400000) && lv > 1) || lv > 0) {
            D_80093D80 = 0xAF;
            launch(spd, turn);
        } else {
            D_80093D80 = 0xDF;
            D_80093D70.x = D_80093D70.z = 0.0f;
        }
        playAnim(shooterModel, D_80093D80, 0, 5);
        if (shooterObj->stand != NULL) {
            savedShooterY = shooterObj->stand->floor->height;
        } else if (savedShooterY == 0x7FFF) {
            savedShooterY = floorHeightAt(shooterObj->x, shooterObj->z, shooterObj->y);
        } else {
            savedShooterY = findAreaHeight(shooterObj->x, shooterObj->z, shooterObj->y, 10);
        }
        playerFlags &= ~1;
        playerFlags &= ~0x4000;
        playerFlags |= 0x10000;
        return;
    }
    kind = 0;
    if (!test(2) && !test(8) && test(0x400)) {
        if (held & 0x2000) {
            anim = (D_80093ED8 == 0xA5) ? 0xA4 : 0xA5;
            playerFlags |= 8;
            playerFlags &= ~1;
            playerFlags &= ~0x4000;
            playerFlags &= ~0x40000;
            D_80093ED8 = anim;
            if (id0 == D_80093ED8) {
                actorInitTask(shooterModel, D_80093ED8, 0);
                setActorAnimSpeed(shooterModel, 1.5f);
            } else {
                playAnim(shooterModel, D_80093ED8, 0, 0xA);
                setActorSpeed(shooterModel, 1.5f);
            }
            return;
        }
        if (pad & 0x2000) {
            playerFlags |= 0x4000;
            playerFlags &= ~1;
            playerFlags &= ~0x40000;
            t = getFrameCount();
            playerRecoverFrame = (osTvType != 0) ? t + 10 : t + 12;
        } else if (getFrameCount() >= playerRecoverFrame) {
            playerFlags &= ~0x4000;
        }
    }
    if (!(pad & 0x2000)) {
        D_80093EE8 = 0;
    }
    if (test(2) && (pad & 0x2000) && getFrameCount() >= D_80093EE8) {
        playerFlags &= ~0x40000;
        D_80093EE8 = getFrameCount() + D_80093EEC;
        fireWeapon(curWeaponId);
        if (objHasFlags(shooterObj, 0x200)) {
            if (test(0x80000)) {
                playAnim(shooterModel, 0x9E, 0, 0xA);
                return;
            }
            if (curWeaponId != 0xB) {
                if (test(4)) {
                    anim = test(1) ? 0x64 : 0x7B;
                    playAnim(shooterModel, anim, 0, 1);
                    return;
                }
            } else {
                anim = test(1) ? 1 : 2;
                playAnim(shooterModel, anim, 0, 5);
                return;
            }
        }
    } else if (screenShakeOn != 0) {
        startRumble(0);
        screenShakeOn--;
    }
    if (test(0x80000)) {
        return;
    }
    flags = 1;
    if ((held & 4) && !getMenuState()) {
        playerFlags &= ~0x40000;
        playerFlags &= ~0x4000;
        if (!test(1)) {
            playerFlags |= 1;
            spd = 1.0f;
            turn = 0;
        } else {
            playerFlags &= ~1;
        }
    }
    if (test(0x40000) && turn == 0) {
        return;
    }
    playerFlags &= ~0x40000;
    if ((func_8000EAE4() == 0 && spd < 0.0f) || test(0x4000) || test(8)) {
        if (turn >= 2) {
            turn = 1;
        }
    }
    if (!test(0x100) || test(0x400000) || test(0x40)) {
        if (turn >= 3) {
            if (test(0x40)) {
                turn = 1;
                spd *= D_80093D6C;
            } else {
                if (turn > 3) {
                    spd = spd * 1.2;
                }
                turn = 2;
            }
        } else if (turn != 0) {
            if (turn == 2) {
                spd = spd * 1.3;
            }
            turn = 1;
        }
    }
    switch (turn) {
    case 0:
        func_80023690(0);
        if (!test(1)) {
            if (!test(2)) {
                if (!test(0x40)) {
                    if (test(0x4000)) {
                        id = 0x7D;
                    } else if (!test(2) || curWeaponId == 0xB) {
                        if (test(0x400000)) {
                            id = 0xEF;
                        } else {
                            id = idle(0, id0, dt, &flags);
                        }
                    } else {
                        if (test(0x400000)) {
                            id = 0xED;
                        } else {
                            id = idle(0x79, id0, dt, &flags);
                        }
                    }
                } else {
                    id = idle(0x22, id0, dt, &flags);
                }
            } else if (curWeaponId != 0xB) {
                if (test(4)) {
                    id = 0x7A;
                } else if (!test(0x40)) {
                    if (test(0x400000)) {
                        id = 0xED;
                    } else {
                        id = idle(0x79, id0, dt, &flags);
                    }
                } else {
                    id = idle(0x20, id0, dt, &flags);
                }
            } else {
                if (test(4)) {
                    id = 2;
                } else {
                    id = idle(0, id0, dt, &flags);
                }
            }
        } else {
            if (!test(2)) {
                if (!test(0x40)) {
                    id = 0x26;
                } else {
                    id = 0x1D;
                }
            } else if (curWeaponId != 0xB) {
                if (test(4)) {
                    id = 0x62;
                } else {
                    if (!test(0x40)) {
                        id = 0x61;
                    } else {
                        id = 0x1F;
                    }
                }
            } else {
                if (!test(4)) {
                    id = 0x26;
                } else {
                    id = 1;
                }
            }
        }
        break;
    case 1:
        func_80023690(shooterObj->noise);
        playerFlags &= ~1;
        if (!test(2) || curWeaponId == 0xB) {
            if (test(0x40)) {
                id = 0x24;
            } else if (test(0x4000)) {
                id = 0x7E;
            } else {
                id = test(0x400000) ? 0xF0 : 0xF3;
            }
        } else {
            if (test(0x40)) {
                id = 0x21;
            } else if (test(0x4000)) {
                id = 0x7E;
            } else {
                if (!test(0x400000)) {
                    id = 0x7F;
                } else {
                    id = 0xEE;
                }
            }
        }
        kind = 2;
        break;
    case 2:
        func_80023690(interactorParam / 2);
        playerFlags &= ~1;
        if (!test(2) || curWeaponId == 0xB) {
            if (!test(0x100)) {
                id = 0xF7;
            } else {
                if (!test(0x400000)) {
                    id = 0x93;
                } else {
                    id = 0xEA;
                }
            }
        } else {
            if (!test(0x400000)) {
                id = 0x72;
            } else {
                id = 0x7C;
            }
        }
        kind = 2;
        break;
    default:
        spd *= D_80093D6C;
        func_80023690(interactorParam);
        playerFlags &= ~1;
        if (!test(2) || curWeaponId == 0xB) {
            id = 0xAD;
        } else {
            id = 0x77;
        }
        kind = 2;
        break;
    }
    if (id != id0 && id1 != id) {
        playAnim(shooterModel, id, flags | kind, 0xA);
        setActorSpeed(shooterModel, spd);
        if (id == 0xC7) {
            setActorTargetPos(shooterModel, 0, 5, 0);
        }
    } else if (id == id0) {
        setActorAnimSpeed(shooterModel, spd);
        func_80053A58(shooterModel, flags | kind);
    } else {
        setActorSpeed(shooterModel, spd);
        setModelTrackFlags(shooterModel, flags | kind);
    }
}
