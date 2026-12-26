#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x1D]; u8 flags; u8 pad1E[0x8A]; void *owner; } Box;
typedef struct { s32 unk0; Box *box; u8 pad8[0xA]; u8 type; } Obj;
typedef struct { u8 pad0[0x5C]; Obj *hit; s32 unk60; } Actor;
s32 func_80002624(void *, s32);
s32 func_8003D330(void);
u8 func_80020B5C(Actor *, Box *, f32, void *, void *);
u8 func_80021504(Actor *, Box *, f32, void *, void *);
extern Obj *D_80093A00[];
extern u16 D_800A986A;

u8 func_8001F91C(Actor *arg0, void *arg1, void *arg2, f32 arg3, s16 n, u8 arg5) {
    u8 ret;
    s16 tries;
    s32 i;
    u8 again;
    Box *box;
    Obj *obj;
    u8 hit;
    ret = 0;
    tries = 0;
    arg0->unk60 = 0;
    do {
        tries++;
        again = 0;
        for (i = 0; i < n; i++) {
            obj = D_80093A00[i];
            if (obj->type == 1) {
                box = obj->box;
                if (arg5 == 0) { hit = func_80020B5C(arg0, box, arg3, arg1, arg2); } else { hit = func_80021504(arg0, box, arg3, arg1, arg2); }
                if (hit) {
                    if ((box->flags & 2) && arg0 == (Actor *) func_8003D330() && !(D_800A986A & 0x10)) {
                        again = 1;
                    }
                    if (!((u8) func_80002624(box->owner, 0x200))) {
                        if (arg0->hit == NULL || !(arg0->hit->box->flags & 2)) {
                            arg0->hit = box->owner;
                        }
                        ret = 1;
                    }
                }
            }
        }
    } while (again && tries < 11);
    return ret;
}

