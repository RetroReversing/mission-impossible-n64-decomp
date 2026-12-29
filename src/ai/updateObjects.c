#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { u8 pad0[4]; u16 id; u8 pad6[6]; u16 kind; u8 padE[0x10]; u16 rate; f32 frame; u8 pad24[0x3A]; u8 busy; u8 pad5F[3]; u16 unk62; u8 pad64[4]; s32 unk68; u8 pad6C[0x1C]; s32 unk88; } Anim;
typedef struct { s32 unk0; Anim *anim; u8 pad8[0xA]; u8 type; u8 pad13; u16 flags; u8 pad16[2]; V3 pos; u8 pad24[0xE]; u16 turnTime; u8 pad34[0xC]; f32 turnStep; f32 angle; f32 turnTo; u32 time; u8 pad50[0x1C]; u32 wake; u8 pad70[0xA]; u16 unk7A; } Obj;
void ageAnimCacheEntries(void);
void ageBankSlots(void);
void ageBankSlotsCache(void);
void ageBankCache(void);
u32 getFrameCount(void);
Obj **func_80003620(void);
s16 func_8000362C(void);
u8 objHasFlags(void *, s32);
void objClearFlags(void *, s32);
void taskSetFlag(s32, s32, s32);
u8 isSoundPlayingForObj(Obj *);
void playSoundAt(u16, Obj *, u16);
void setObjHeading(void *, f32);
void updateObjMove(Obj *);
void updateObjPhysics(Obj *);
u8 objHasStatusBit1(void *);
void resetAnimTrack(void *, u16);
void resolveDispBanks(Anim *);
void updateBoneTree(Anim *, s32, V3 *);
Obj *func_8003D330(void);
void updateObjVisibility(void *);
void addDepthSortEntry(Obj *, s32);
void addNearDepthEntry(Obj *);
void drawSortedObjs(void *);
void drawDepthSorted(void *);
extern u16 cycleAnimIdx;
extern u32 objFrameTime;

/* Per-frame object update: runs the scheduled wake-ups and turns, advances each
 * object's animation (choosing the next clip when one finishes), and then
 * updates the object's draw state. Type 0 objects are actors with animations,
 * type 1 objects only advance their own frame counter. */
void updateObjects(void *arg0) {
    V3 pos;
    u16 i;
    Obj **objs;
    Obj *o;
    s32 dt;

    ageAnimCacheEntries();
    ageBankSlots();
    ageBankSlotsCache();
    ageBankCache();
    objFrameTime = getFrameCount();
    objs = func_80003620();
    for (i = 0; i < func_8000362C(); i++) {
        o = objs[i];
        if (o->wake < objFrameTime && o->wake != 0 && !objHasFlags(o, 1)) {
            taskSetFlag(o->unk0, 2, 0);
            o->wake = 0;
        }
        if (o == NULL) {
            continue;
        }
        if (objHasFlags(o, 0x20)) {
            continue;
        }
        if (o->unk7A != 0 && !isSoundPlayingForObj(o)) {
            playSoundAt(o->unk7A, o, 0xFFFF);
        }
        if (o->type == 4) {
            continue;
        }
        if (objHasFlags(o, 4)) {
            dt = o->time == 0 ? 1 : objFrameTime - o->time;
            if (dt >= o->turnTime) {
                setObjHeading(o, o->turnTo);
                o->turnTo = 0.0f;
                o->turnStep = 0.0f;
                o->turnTime = 0;
                objClearFlags(o, 4);
            } else {
                o->turnTime -= dt;
                setObjHeading(o, o->angle + o->turnStep * dt);
            }
        }
        if (objHasFlags(o, 8)) {
            updateObjMove(o);
        }
        if (o->type == 0) {
            if (o->anim->id != 0xFFFF) {
                if (objHasFlags(o, 0x200)) {
                    Anim *anim = o->anim;
                    u16 nextAnim;
                    if (anim->id == 0x32) {
                        nextAnim = 0x33;
                    } else {
                        switch (anim->kind) {
                        default:
                            nextAnim = 0xFFFF;
                            break;
                        case 0x17:
                        case 0x2F:
                            nextAnim = 8;
                            break;
                        case 0x14:
                            nextAnim = 1;
                            break;
                        case 0x18:
                        case 0x19:
                            nextAnim = 0x1A;
                            break;
                        case 0x71:
                            switch (cycleAnimIdx) {
                            case 0: nextAnim = 0x79; break;
                            case 1: nextAnim = 0x7A; break;
                            default: nextAnim = 0x7B; break;
                            }
                            cycleAnimIdx++;
                            if (cycleAnimIdx >= 3) {
                                cycleAnimIdx = 0;
                            }
                            break;
                        }
                    }
                    resetAnimTrack(anim, nextAnim);
                    objClearFlags(o, 0x200);
                }
                updateObjPhysics(o);
                if (objHasStatusBit1(o)) {
                    Anim *anim = o->anim;
                    resolveDispBanks(anim);
                    if (anim->unk68 == 0 || (anim->unk62 != 0 && anim->unk88 == 0)) {
                        anim->busy = 0;
                    } else {
                        pos = o->pos;
                        updateBoneTree(anim, 0, &pos);
                        if (o != func_8003D330() && !objHasFlags(o, 0x400)) {
                            updateObjVisibility(o);
                        }
                    }
                }
            } else {
                objClearFlags(o, 2);
            }
        } else if (o->type == 1) {
            Anim *anim = o->anim;
            if (anim->rate != 0) {
                anim->frame += (f32) (objFrameTime - o->time) / anim->rate;
            }
        }
        if (objHasStatusBit1(o)) {
            if (objHasFlags(o, 0x80)) {
                addDepthSortEntry(o, 0);
            } else {
                addNearDepthEntry(o);
            }
        } else {
            objClearFlags(o, 0x200);
        }
        o->time = objFrameTime;
    }
    drawSortedObjs(arg0);
    drawDepthSorted(arg0);
}

