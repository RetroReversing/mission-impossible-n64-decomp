#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p0[0x12]; u8 a12; u8 a13; u8 p14[4]; V pos; } O;
s32 func_80002624(void *, s32);
O **getActorList(void);
s16 getActorCount(void);
void func_800040A0(void *, s32);
typedef struct { u8 p0[0x74]; s8 flag; u8 p75[0x23]; V pos; u8 pa4[0xB4]; O *t[2]; } G; extern G cameraState;
#define POS cameraState.pos
#define T cameraState.t
#define FLAG cameraState.flag
#define ABSF(v) ((v) < 0.0f ? -(v) : (v))
void func_80010418(void) {
    f32 dx; f32 dz; f32 dy; s32 lim; s32 i; O **list; O *obj;

        lim = (POS.x-T[1]->pos.x)*(POS.x-T[1]->pos.x)+(POS.z-T[1]->pos.z)*(POS.z-T[1]->pos.z);
    lim = lim * 1.2f;
    i = 0;
    list = getActorList();
    while (i < getActorCount()) {
        obj = *list;
        if (obj != T[0] && obj != T[1] && obj->a12 == 0 && obj->a13 != 0) {
                        if ((s32)((obj->pos.x-T[1]->pos.x)*(obj->pos.x-T[1]->pos.x)+(obj->pos.z-T[1]->pos.z)*(obj->pos.z-T[1]->pos.z)) < lim && ABSF(obj->pos.y - T[1]->pos.y) < 200.0f && !(func_80002624(obj, 2) & 0xFF)) {
                                if ((s32)((POS.x-obj->pos.x)*(POS.x-obj->pos.x)+(POS.z-obj->pos.z)*(POS.z-obj->pos.z)) < lim) {
                    func_800040A0(obj, 0);
                    FLAG = 1;
                } else {
                    func_800040A0(obj, 0xFF);
                }
            } else if (!(func_80002624(obj, 2) & 0xFF)) {
                func_800040A0(obj, 0xFF);
            }
        }
    list++; i++;
    }
}

