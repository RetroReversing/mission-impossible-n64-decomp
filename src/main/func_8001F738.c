#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80003620(void);
s16 func_8000362C(void);
s32 func_8003C348(s32);
s32 func_8003D330(void);
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 pad0[2]; s16 x0, y0, z0, x1, y1, z1; s16 pad10[2]; f32 r; } Box;
typedef struct { s32 unk0; Box *box; u8 pad8[0xA]; u8 type; } Obj;
typedef struct { u8 pad0[0x18]; V3 pos; } Actor;
extern Obj *D_80093A00[];

s16 func_8001F738(Actor *arg0) {
    V3 d;
    Box *box;
    Obj *obj;
    Obj **list;
    s32 n;
    s32 i;

    n = 0;
    list = (Obj **) func_80003620();
    for (i = 0; i < func_8000362C(); i++, list++) {
        obj = *list;
        if (obj->type == 1) {
            box = obj->box;
            d.x = (box->x0 + box->x1) / 2.0f;
            d.z = (box->z0 + box->z1) / 2.0f;
            d.x -= arg0->pos.x;
            d.z -= arg0->pos.z;
            if (d.x * d.x + d.z * d.z < (box->r + 200.0f) * (box->r + 200.0f)) {
                if (arg0 != (Actor *) func_8003D330() || !((u8) func_8003C348(0x100000)) || (!(box->y1 + 100.0f < arg0->pos.y) && !(arg0->pos.y < box->y0 - 100.0f))) {
                    D_80093A00[n] = obj;
                    n++;
                    if (n == 0x1E) {
                        return n;
                    }
                }
            }
        }
    }
    return n;
}

