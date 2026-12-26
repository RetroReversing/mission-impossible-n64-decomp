#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Sub { u16 key; u8 flags; u8 pad[17]; } Sub;
typedef struct Ent { u16 key; u8 flags; u8 pad[13]; Sub *subs; } Ent;

extern Ent D_8008AB28[];

void *func_8004634C(void);
void func_8000D9E0(u8, u8);
void func_8000DA50(u8);
void func_80055228(s8);
void func_8000E304(u8);
s8 func_8003C2E4(void);
void func_8003C2F0(s32);
void func_8000EAB4(u8);

void func_8004F794(void) {
    u8 *p;
    s16 i;
    s16 j;

    p = func_8004634C();
    func_8000D9E0(p[0xC], p[0xD]);
    func_8000DA50(p[0xB]);
    func_80055228(*(s8 *)(p + 0xA));
    func_8000E304(p[0x11]);
    if (p[0x10] != func_8003C2E4()) {
        func_8003C2F0(0);
    }
    func_8000EAB4(p[0xE]);
    for (i = 0; D_8008AB28[i].key != 0; i++) {
        D_8008AB28[i].flags &= 0xF8;
        for (j = 0; D_8008AB28[i].subs[j].key != 0; j++) {
            D_8008AB28[i].subs[j].flags &= 0xF8;
        }
    }
}

