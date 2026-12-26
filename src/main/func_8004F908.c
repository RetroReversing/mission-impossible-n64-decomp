#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 a; u8 flags; u8 pad[0x11]; } Sub;
typedef struct { u16 a; u8 flags; u8 pad[0xD]; Sub *subs; } Ent;
typedef struct { u8 pad[4]; u8 a[3]; u8 b[3]; } Save;
extern Ent D_8008AB28[];
Save *func_8004634C(void);
u8 func_80055234(void);
void func_800462B8(void);

static inline s16 findOpen(Sub *arg0) {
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

u8 func_8004F908(void) {
    Save *p;
    s16 a;
    s16 b;
    u8 changed;

    p = func_8004634C();
    changed = 0;
    a = findOpen((Sub *)D_8008AB28);
    b = findOpen(D_8008AB28[a].subs);
    if (p->a[func_80055234()] != a || p->b[func_80055234()] != b) {
        changed = 1;
        p->a[func_80055234()] = a;
        p->b[func_80055234()] = b;
    }
    if (func_80055234() != 0) {
        if (p->a[0] < a || (a == p->a[0] && p->b[0] < b)) {
            changed = 1;
            p->a[0] = a;
            p->b[0] = b;
        }
    }
    if (changed) {
        func_800462B8();
    }
    return changed;
}

