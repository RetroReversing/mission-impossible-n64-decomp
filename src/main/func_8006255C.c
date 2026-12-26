#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 key; u16 val; } Ent255C;
typedef struct { u8 pad0[4]; u16 off; u16 count; } Hdr255C;
typedef struct { u8 pad0[0xB8]; Hdr255C *hdr; } Obj255C;
void func_80057130();
u16 func_8006255C(Obj255C *obj, s32 key) {
    Hdr255C *hdr;
    Ent255C *e;
    s32 i;
    s32 n;

    hdr = obj->hdr;
    n = hdr->count;
    
    if (n != 0) {
        e = (Ent255C *) ((u8 *) hdr + hdr->off);
        for (i = 0; i < hdr->count; i++) { if (e[i].key == (u16) key) break; }
        if (i != obj->hdr->count) {
            return e[i].val;
        }
    }
    func_80057130("SOOL Engine: unable to find the virtual element in the concerned interactor.");
    return 0;
}

