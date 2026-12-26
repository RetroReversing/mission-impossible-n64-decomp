#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Sub { u16 key; u8 flags; u8 pad[17]; } Sub;
typedef struct Ent { u16 key; u8 flags; u8 pad[13]; Sub *subs; } Ent;

extern Ent D_8008AB28[];

void *func_8004634C(void);
void func_8000D9E0(u8, u8);
void func_8000DA50(u8);
u8 func_8000DA5C(void);
u8 func_8000E000(void);
u8 func_8000E00C(void);
void func_80055228(s8);
u8 func_80055234(void);
void func_8000EAB4(u8);
u8 func_8000EAC0(void);
void func_8000E304(u8);
s8 func_8003C2E4(void);
void func_8003C2F0(s32);

typedef struct B4 { u16 a; u16 b; } B4;
extern B4 D_80092124;
void func_8004F5B4(void) {
    u8 *p;
    s16 i;
    s16 j;

    p = func_8004634C();
    for (i = 0; D_8008AB28[i].key != 0; i++) {
        D_8008AB28[i].flags &= 0xF8;
        for (j = 0; D_8008AB28[i].subs[j].key != 0; j++) {
            D_8008AB28[i].subs[j].flags &= 0xF8;
        }
    }
    func_8000D9E0(7, 7);
    func_8000DA50(0);
    p[0xB] = func_8000DA5C();
    p[0xD] = func_8000E000();
    p[0xC] = func_8000E00C();
    func_80055228(1);
    p[5] = 0;
    p[8] = 0;
    func_80055228(0);
    p[4] = 0;
    p[7] = 0;
    p[0xA] = func_80055234();
    func_8000EAB4(0);
    p[0xE] = func_8000EAC0();
    if (p[0x11]) {
        func_8000E304(0);
    }
    p[0x11] = 0;
    if (func_8003C2E4() != 1) {
        func_8003C2F0(0);
    }
    p[0x10] = func_8003C2E4();
    *(B4 *)(p + 0x12) = D_80092124;
}

