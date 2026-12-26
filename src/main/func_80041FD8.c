#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad[0x6A]; u16 unk6A; } Obj;
typedef struct { Obj *obj; u16 id; s16 val; s32 w; u16 hC; s16 hE; } Slot;
void func_80035ED4(void);
void func_80041AFC(u16);
extern u16 D_80089412;
extern Slot D_800A8E90[];
void func_80041FD8(void) {
    s16 i;
    func_80035ED4();
    for (i = 0; i < D_80089412; i++) {
        if (D_800A8E90[i].obj != NULL) {
 if (D_800A8E90[i].obj->unk6A != 0xFFFF) { func_80041AFC(D_800A8E90[i].id); i--; }
 else if (D_800A8E90[i].id == 0x19 || D_800A8E90[i].id == 0x26) { func_80041AFC(D_800A8E90[i].id); i--; } else { D_800A8E90[i].obj = NULL; }
} else if (D_800A8E90[i].id == 0x19 || D_800A8E90[i].id == 0x26) { func_80041AFC(D_800A8E90[i].id); i--; } else { D_800A8E90[i].obj = NULL; }
    }
}

