#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 pad0[2]; s16 x0, y0, z0, x1, y1, z1; } Box;
typedef struct { s32 unk0; Box *box; u8 pad8[0xA]; u8 type; u8 active; u8 pad14[4]; V3 pos; u8 pad24[0x30]; u32 dist; u8 pad58[4]; void *hit; u8 pad60[8]; u16 sound; } Actor;
void func_80002600(void *, s32);
void func_80002610(void *, s32);
s32 func_80002624(void *, s32);
Actor **getActorList(void);
s16 getActorCount(void);
s32 func_80003B2C(void *);
void func_80004244(void *, u16);
u16 func_8000D014(u16, void *, u16);
s16 checkAttackHit(Actor *, Actor *, V3 *, s16);
void func_800200B0(Actor *, Actor *, V3 *);
s32 func_8003C348(s32);
Actor *getPlayer(void);
void func_80055C90(void *);
extern u8 D_800A7A50;
extern u32 D_800A9200;
extern u32 D_800A9844;
extern s16 D_800A984A;
extern u8 D_800BA8FA;

/* Per-frame pass over the actor list relative to the player: refreshes each actor's
 * squared distance, handles hits and proximity triggers, and fires pickups near the player. */
void updateActorProximity(Actor *arg0, V3 *arg1) {
    V3 pos;
    V3 c;
    Actor *obj;
    Box *box;
    Actor **list;
    s32 i;
    f32 dy;

    if (arg0 == (Actor *) getPlayer()) {
        pos.x = arg0->pos.x + arg1->x;
        pos.z = arg0->pos.z + arg1->z;
        list = (Actor **) getActorList();
        for (i = 0; i < getActorCount(); list++, i++) {
            obj = *list;
            if (obj->type == 1) {
                box = obj->box;
                c.x = (box->x0 + box->x1) / 2.0f;
                c.z = (box->z0 + box->z1) / 2.0f;
                obj->dist = (pos.x - c.x) * (pos.x - c.x) + (pos.z - c.z) * (pos.z - c.z);
            } else {
                obj->dist = (pos.x - obj->pos.x) * (pos.x - obj->pos.x) + (pos.z - obj->pos.z) * (pos.z - obj->pos.z);
            }
            if ((u8) func_8003C348(8) && (u8) func_80003B2C(obj) && obj->type != 1 && obj->active) {
                if (checkAttackHit(arg0, obj, arg1, D_800A984A)) {
                    arg0->hit = obj;
                }
            }
            if (obj->type == 0 && obj->active && !(u8) func_80002624(obj, 0x200)) {
                if ((u8) func_80003B2C(obj) && obj->dist < 40000.0f) {
                    func_800200B0(arg0, obj, arg1);
                }
                if (!(u8) func_80002624(obj, 2)) {
                    if ((D_800BA8FA && obj->dist < D_800A9844) || (D_800A7A50 && obj->dist < 900) ||
                        ((u8) func_80002624((void *) getPlayer(), 1) && obj->dist < D_800A9200)) {
                        func_80002600(obj, 0x40);
                    }
                }
            }
            if (obj->type == 2 && !(u8) func_80002624(obj, 0x80) && !(u8) func_80002624(obj, 0x200) && obj->dist < 3600.0f) {
                dy = arg0->pos.y - obj->pos.y;
                if (dy < 0.0f ? -dy < 150.0f : dy < 150.0f) {
                    func_80002600(obj, 0x80);
                    func_80002600(obj, 0x200);
                    func_8000D014(7, NULL, 0);
                    func_80055C90(obj);
                    func_80002600(obj, 0x20);
                    if (obj->sound != 0xFFFF) {
                        func_80002610(obj, 0x20);
                        func_80004244(obj, obj->sound);
                    }
                }
            }
        }
    }
}

