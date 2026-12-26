#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8003D330(void);
void func_8000F0F0(s32);
void func_8000F598(s32, s16, s32, s32);
void func_80010AF0(void *, s16);
typedef struct Row { s16 type; s16 v2; s16 v4; s16 v6; s16 v8; s16 vA; s16 vC; s16 vE; } Row;
typedef struct Cfg { s32 count; Row *list; } Cfg;
typedef struct Obj { char pad0[0x18]; f32 f18; char pad1[0x4]; f32 f20; } Obj;
typedef struct State { Obj *obj; char pad[0x14]; s16 cur; } State;
extern State D_800BAB7C;
extern Cfg *D_800BAB98;

void func_80013AD8(void) {
    s32 i;
    Row *row = D_800BAB98->list;

    for (i = 0; i < D_800BAB98->count; i++, row++) {
        if (((f32) row->v4 < D_800BAB7C.obj->f18) && (D_800BAB7C.obj->f18 < (f32) row->vA)
            && ((f32) row->v8 < D_800BAB7C.obj->f20) && (D_800BAB7C.obj->f20 < (f32) row->vE)) {
            if (D_800BAB7C.cur != i) {
                if (row->type == 1) {
                    D_800BAB7C.cur = i;
                    func_8000F598(func_8003D330(), row->v2, -1, 0);
                    i = D_800BAB98->count;
                }
                if (row->type == 2) {
                    D_800BAB7C.cur = i;
                    func_80010AF0(D_800BAB7C.obj, row->v2);
                }
            }
            return;
        }
        if (D_800BAB7C.cur == i) {
            func_8000F0F0(8);
            func_8000F0F0(4);
        }
    }
    D_800BAB7C.cur = -1;
}

