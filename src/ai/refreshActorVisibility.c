#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { s16 x; s16 y; s16 z; } S3;
typedef struct { s32 unk0; S3 bmin; S3 bmax; u8 p10[0x26]; S3 amin; S3 amax; u8 p42[0x46]; S3 cmin; S3 cmax; } Anim;
typedef struct Ent {
    void *id; Anim *anim; u8 pad8[0xA]; u8 type; u8 kind; u16 flags; u16 flags2; V3 pos; u8 pad24[0x28];
    u32 time; u8 pad50[4]; u32 dist; u32 range; u8 pad5C[0x18]; u32 near; u8 pad78[8];
} Ent;
typedef V3 Dir;
void getViewOrigin(f32 *, f32 *, f32 *);
void cameraUpdateView(Dir *);
Ent **getActorList(void);
s16 *getPrevRectIds(void);
void setMenuPendingFlag2(s32);
void setMenuPendingFlag1(s32);
void taskSetFlag(void *, s32, s32);
void freeObjData(Ent *);
u16 getActorRectMask(Ent *);
s16 getPrevRectCount(void);
s16 *getRectListEntry(s16);
s16 getActorTaskEntry(void *);
void taskReset(void *);
u32 getFrameCount(void);
void updateArcProjectile(Ent *, f32);
u8 areaRectVisible(s16, s16, s16, s16);
Ent *getPlayer(void);
u8 isObjInFrontOfPlayer(Ent *);
u8 boxInViewCone(s32, V3 *, V3 *, Dir *);
extern Ent *taskPool;
extern Ent *menuObjA;
extern Ent *menuObjB;
extern s16 taskCount;
extern u16 actorCount;
#define ABS(x) ((x) < 0 ? -(x) : (x))
static inline s16 count(void) { return taskCount; }
static inline void clr(Ent *o, s32 m) { o->flags &= ~m; }
static inline u8 flag(Ent *o, u16 m) { if (o->flags & m) { return 1; } return 0; }
static inline u8 flag2(Ent *o, u16 m) { if (o->flags2 & m) { return 1; } return 0; }

void refreshActorVisibility(void) {
    V3 camPos;
    V3 boxPt;
    V3 boxPtHi;
    S3 boxLo;
    S3 boxHi;
    Dir camDir;
    Ent *taskBase;
    Ent **visOut;
    s16 *rectIds;
    Ent *obj;
    s16 i;
    s16 j;
    s16 inRect;
    s32 coneTest;
    u8 visible;
    s16 rectMask;

    getViewOrigin(&camPos.x, &camPos.y, &camPos.z);
    cameraUpdateView(&camDir);
    taskBase = taskPool;
    visOut = getActorList();
    rectIds = getPrevRectIds();
    actorCount = 0;
    setMenuPendingFlag2(0);
    setMenuPendingFlag1(0);
    menuObjA = NULL;
    menuObjB = NULL;
    for (i = 0; i < count(); i++) {
        obj = &taskBase[i];
        if (obj->id == NULL) {
            continue;
        }
        if (flag(obj, 0x20)) {
            if (!flag(obj, 0x10)) {
                taskSetFlag(obj->id, 1, 1);
                obj->flags |= 0x10;
                if (!flag2(obj, 2)) {
                    obj->flags2 |= 2;
                    freeObjData(obj);
                }
            }
            continue;
        }
        inRect = 0;
        if (getActorRectMask(obj) == 0xFFFF) {
            *visOut++ = obj;
            actorCount++;
            inRect = 1;
        } else {
            for (j = 0; j < getPrevRectCount(); j++) {
                rectMask = *getRectListEntry(rectIds[j]);
                if (getActorRectMask(obj) & rectMask) {
                    *visOut++ = obj;
                    actorCount++;
                    inRect = 1;
                    break;
                }
            }
        }
        if (!flag2(obj, 0x20) && !flag(obj, 1) && inRect == 1) {
            taskSetFlag(obj->id, 1, 0);
            if (getActorTaskEntry(obj->id) == 1 && flag(obj, 0x10)) {
                taskReset(obj->id);
            }
            obj->flags &= 0xFFEF;
        } else {
            taskSetFlag(obj->id, 1, 1);
            obj->flags |= 0x10;
            if (!inRect) {
                continue;
            }
        }
        if (obj->type == 0 && obj->kind == 0) {
            obj->flags |= 2;
            continue;
        }
        if (obj->anim != NULL || obj->type == 4) {
            coneTest = 0;
            switch (obj->type) {
            case 0: {
                Anim *anim = obj->anim;
                boxLo.x = anim->amin.x; boxLo.y = anim->amin.y; boxLo.z = anim->amin.z;
                boxHi.x = anim->amax.x; boxHi.y = anim->amax.y; boxHi.z = anim->amax.z;
                coneTest = 1;
                break;
                }
            case 1: {
                Anim *anim = obj->anim;
                boxLo.x = anim->bmin.x; boxLo.y = anim->bmin.y; boxLo.z = anim->bmin.z;
                boxHi.x = anim->bmax.x; boxHi.y = anim->bmax.y; boxHi.z = anim->bmax.z;
                break;
                }
            case 2:
                if (flag(obj, 0x40)) {
                    updateArcProjectile(obj, getFrameCount() - obj->time);
                }
                { Anim *anim = obj->anim;
                boxLo.x = anim->cmin.x; boxLo.y = anim->cmin.y; boxLo.z = anim->cmin.z;
                boxHi.x = anim->cmax.x; boxHi.y = anim->cmax.y; boxHi.z = anim->cmax.z;
                break; }
            case 4:
                boxLo.x = (s32) obj->pos.x - 10; boxLo.y = (s32) obj->pos.y - 10; boxLo.z = (s32) obj->pos.z - 10;
                boxHi.x = (s32) obj->pos.x + 10; boxHi.y = (s32) obj->pos.y + 10; boxHi.z = (s32) obj->pos.z + 10;
                break;
            }
            if (obj->type == 1 && flag(obj, 0x400)) {
                visible = 1;
            } else {
                visible = areaRectVisible(boxLo.x, boxLo.z, boxHi.x, boxHi.z);
            }
            if (visible) {
                boxPt.x = obj->pos.x - camPos.x;
                boxPt.z = obj->pos.z - camPos.z;
                boxPt.y = boxPt.x * boxPt.x + boxPt.z * boxPt.z;
                if (boxPt.y < obj->range) {
                    if (flag2(obj, 0x100)) {
                        if ((obj->type == 1 || obj->type == 4) && obj->dist < obj->near) {
                            if (ABS(getPlayer()->pos.y - obj->pos.y) < 150.0f && isObjInFrontOfPlayer(obj)) {
                                setMenuPendingFlag2(1);
                                if (menuObjA == NULL || obj->dist < menuObjA->dist) {
                                    menuObjA = obj;
                                }
                            }
                        }
                        if (obj->type == 0 && !flag2(obj, 0x200) && obj->dist < obj->near && isObjInFrontOfPlayer(obj)) {
                            setMenuPendingFlag1(1);
                            if (menuObjB == NULL || obj->dist < menuObjB->dist) {
                                menuObjB = obj;
                            }
                        }
                    }
                    if (boxPt.y < 40000.0f) {
                        coneTest = 0;
                    }
                    boxPt.x = boxLo.x; boxPt.y = boxLo.y; boxPt.z = boxLo.z;
                    boxPtHi.x = boxHi.x; boxPtHi.y = boxHi.y; boxPtHi.z = boxHi.z;
                    if (boxInViewCone(coneTest, &boxPt, &boxPtHi, &camDir) && !(obj->type == 2 && flag2(obj, 0x200)) && !(obj->type == 1 && flag2(obj, 0x200)) && !(obj->type == 0 && flag2(obj, 0x200))) {
                        obj->flags |= 2;
                    } else { clr(obj, 2); }
                } else { clr(obj, 2); }
            } else { clr(obj, 2); }
        } else { clr(obj, 2); }
    }
}
