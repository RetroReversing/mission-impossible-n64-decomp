#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 getPlayer(void);
void clearCameraMode(s32);
void func_8000F598(s32, s16, s32, s32);
void func_80010AF0(void *, s16);
typedef struct Row { s16 type; s16 v2; s16 v4; s16 v6; s16 v8; s16 vA; s16 vC; s16 vE; } Row;
typedef struct Cfg { s32 count; Row *list; } Cfg;
typedef struct Obj { char pad0[0x18]; f32 f18; char pad1[0x4]; f32 f20; } Obj;
typedef struct State { Obj *obj; char pad[0x14]; s16 cur; } State;
extern State camTarget;
extern Cfg *D_800BAB98;

void func_80013AD8(void) {
    s32 i;
    Row *row = D_800BAB98->list;

    for (i = 0; i < D_800BAB98->count; i++, row++) {
        if (((f32) row->v4 < camTarget.obj->f18) && (camTarget.obj->f18 < (f32) row->vA)
            && ((f32) row->v8 < camTarget.obj->f20) && (camTarget.obj->f20 < (f32) row->vE)) {
            if (camTarget.cur != i) {
                if (row->type == 1) {
                    camTarget.cur = i;
                    func_8000F598(getPlayer(), row->v2, -1, 0);
                    i = D_800BAB98->count;
                }
                if (row->type == 2) {
                    camTarget.cur = i;
                    func_80010AF0(camTarget.obj, row->v2);
                }
            }
            return;
        }
        if (camTarget.cur == i) {
            clearCameraMode(8);
            clearCameraMode(4);
        }
    }
    camTarget.cur = -1;
}

