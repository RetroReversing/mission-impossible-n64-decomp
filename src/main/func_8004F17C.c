#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 a; u8 flags; u8 pad[0x11]; } Ent;
s32 func_8004F17C(Ent *arg0) {
    s16 i;
    if (arg0 == 0) { return 0; }
    for (i = 0; arg0[i].a != 0; i++) {
        if (!(arg0[i].flags & 1)) {
            if (!(arg0[i].flags & 0x80)) { return i; }
            arg0[i].flags |= 1;
        }
    }
    return i;
}

