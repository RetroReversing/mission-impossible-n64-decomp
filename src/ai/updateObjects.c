#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { u8 pad0[4]; u16 id; u8 pad6[6]; u16 kind; u8 padE[0x10]; u16 rate; f32 frame; u8 pad24[0x3A]; u8 busy; u8 pad5F[3]; u16 unk62; u8 pad64[4]; s32 unk68; u8 pad6C[0x1C]; s32 unk88; } Anim;
typedef struct { s32 unk0; Anim *anim; u8 pad8[0xA]; u8 type; u8 pad13; u16 flags; u8 pad16[2]; V3 pos; u8 pad24[0xE]; u16 turnTime; u8 pad34[0xC]; f32 turnStep; f32 angle; f32 turnTo; u32 time; u8 pad50[0x1C]; u32 wake; u8 pad70[0xA]; u16 unk7A; } Obj;
void func_80054A64(void);
void func_8005368C(void);
void func_80054F58(void);
void func_80029110(void);
u32 getFrameCount(void);
Obj **func_80003620(void);
s16 func_8000362C(void);
u8 func_800025F0(void *, s32);
void objClearFlags(void *, s32);
void taskSetFlag(s32, s32, s32);
u8 func_8000CCD0(Obj *);
void func_8000D014(u16, Obj *, u16);
void func_80003B8C(void *, f32);
void func_800004F0(Obj *);
void func_800007BC(Obj *);
u8 func_80003B2C(void *);
void func_80053BA0(void *, u16);
void func_80053CDC(Anim *);
void func_800060E8(Anim *, s32, V3 *);
Obj *func_8003D330(void);
void updateObjVisibility(void *);
void addDepthSortEntry(Obj *, s32);
void func_80063044(Obj *);
void func_80063134(void *);
void func_80062E84(void *);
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

    func_80054A64();
    func_8005368C();
    func_80054F58();
    func_80029110();
    objFrameTime = getFrameCount();
    objs = func_80003620();
    for (i = 0; i < func_8000362C(); i++) {
        o = objs[i];
        if (o->wake < objFrameTime && o->wake != 0 && !func_800025F0(o, 1)) {
            taskSetFlag(o->unk0, 2, 0);
            o->wake = 0;
        }
        if (o == NULL) {
            continue;
        }
        if (func_800025F0(o, 0x20)) {
            continue;
        }
        if (o->unk7A != 0 && !func_8000CCD0(o)) {
            func_8000D014(o->unk7A, o, 0xFFFF);
        }
        if (o->type == 4) {
            continue;
        }
        if (func_800025F0(o, 4)) {
            dt = o->time == 0 ? 1 : objFrameTime - o->time;
            if (dt >= o->turnTime) {
                func_80003B8C(o, o->turnTo);
                o->turnTo = 0.0f;
                o->turnStep = 0.0f;
                o->turnTime = 0;
                objClearFlags(o, 4);
            } else {
                o->turnTime -= dt;
                func_80003B8C(o, o->angle + o->turnStep * dt);
            }
        }
        if (func_800025F0(o, 8)) {
            func_800004F0(o);
        }
        if (o->type == 0) {
            if (o->anim->id != 0xFFFF) {
                if (func_800025F0(o, 0x200)) {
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
                    func_80053BA0(anim, nextAnim);
                    objClearFlags(o, 0x200);
                }
                func_800007BC(o);
                if (func_80003B2C(o)) {
                    Anim *anim = o->anim;
                    func_80053CDC(anim);
                    if (anim->unk68 == 0 || (anim->unk62 != 0 && anim->unk88 == 0)) {
                        anim->busy = 0;
                    } else {
                        pos = o->pos;
                        func_800060E8(anim, 0, &pos);
                        if (o != func_8003D330() && !func_800025F0(o, 0x400)) {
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
        if (func_80003B2C(o)) {
            if (func_800025F0(o, 0x80)) {
                addDepthSortEntry(o, 0);
            } else {
                func_80063044(o);
            }
        } else {
            objClearFlags(o, 0x200);
        }
        o->time = objFrameTime;
    }
    func_80063134(arg0);
    func_80062E84(arg0);
}

