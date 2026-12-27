#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { void (*fn)(void); u16 id; u16 pad; } Item;
extern Item D_8008A060[];
extern u8 menuButtonLatch;
extern s16 D_80089CA4[];
void func_80041740(void);
void func_8006C9BC(s32);
void func_8006C9C8(s32, s32, s32, s32);
void func_80052618(void *);
void func_800526AC(void *);
u8 func_80055234(void);
void func_80055228(s8);
s8 func_800508B8(u8);
u16 func_8006E530(void);
u16 func_8000E2E0(void);
void func_8006C2F0(void);
void func_8000D014(s32, s32, s32);
void func_8004FCA8(void);
void func_8004B334(u16);

static inline u8 released(void) {
    if (menuButtonLatch) {
        if (func_8006E530() & 0xD000) {
            return 0;
        }
        menuButtonLatch = 0;
    }
    return 1;
}

static inline s16 wrap(s16 v, u16 n) {
    if (v < 0) {
        return n - 1;
    }
    return v < n ? v : 0;
}

void func_800490AC(void) {
    u16 n;
    s16 cur;
    void (*fn)(void);

    func_80041740();
    func_8006C9BC(0xFF);
    func_8006C9C8(0xA, 0xA, 0xA, 1);
    func_80052618(D_80089CA4);
    n = 0;
    while (D_8008A060[n].id) {
        n++;
    }
    cur = func_80055234();
    for (;;) {
        cur += func_800508B8(0);
        if (cur < 0) { cur = n - 1; } else if (cur >= n) { cur = 0; }
        if (released()) {
            if (func_8000E2E0() & 0x9000) {
                func_80055228(cur);
                func_8000D014(7, 0, 0);
                func_8006C2F0();
                fn = D_8008A060[cur].fn;
                func_800526AC(D_80089CA4);
                func_8004FCA8();
                menuButtonLatch = 1;
                if (fn) {
                    fn();
                }
            } else if (func_8000E2E0() & 0x4000) {
                func_8006C2F0();
                func_800526AC(D_80089CA4);
                menuButtonLatch = 1;
                return;
            }
        }
        func_8004B334(cur);
    }
}

