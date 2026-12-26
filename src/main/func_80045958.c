#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 b[4]; } Str4;
typedef struct { u8 pad[0x12]; Str4 id; u8 ver; u8 p2[5]; u32 crc; } Save;
typedef struct { s16 id; s16 y; } Item;
extern Str4 D_80092000;
extern Item D_800A9870[];
extern u64 D_8008F0E0;
extern u64 osGetTime(void);
extern u64 func_80083BD0(u64 n, u64 d);
extern u32 func_80046694(void *p, s32 n);
extern void func_8006E6C8(void);
extern void *func_8006F010(void);
extern s32 func_800754F0(void *a, u8 b, void *c, s32 d);
extern void func_8006E6FC(void);
extern void func_800458C8(s32 a);
extern s32 func_80083610(void *, void *);
extern s32 func_80075360(void *a, u8 b, void *c, s32 d);
extern s32 func_80082C80(void *, void *, u32);
extern s32 func_80045F34(s32 arg0);
extern void func_8004630C(s16);
extern void func_800463CC(s32, s32, s32);

static inline void wait_ms(s32 ms) {
    u64 start = func_80083BD0(osGetTime() * 1000000ULL, D_8008F0E0);

    ms *= 1000;
    while (start + ms > func_80083BD0(osGetTime() * 1000000ULL, D_8008F0E0)) {
    }
}

static inline u8 valid(Save *s) {
    if (func_80046694(s, 0x20) == s->crc) {
        return 1;
    }
    return 0;
}

s32 func_80045958(s32 arg0, Save *arg1) {
    Save buf;
    s16 n;
    s32 ret;

    n = 0;
    arg1->ver = 0xAA;
    arg1->crc = func_80046694(arg1, 0x20);
    func_8006E6C8();
    func_80075360(func_8006F010(), arg0 * 4, arg1, 0x20);
    func_8006E6FC();
    wait_ms(15);
    func_8006E6C8();
    ret = func_800754F0(func_8006F010(), arg0 * 4, &buf, 0x20);
    func_8006E6FC();
    func_800458C8(ret);
    if (ret == 0) {
        if (!valid(&buf) || func_80082C80(&buf, arg1, 0x20)) {
            D_800A9870[n++].id = 0x3E0;
            D_800A9870[n++].id = 0x3FE;
            D_800A9870[n++].id = 0x418;
            D_800A9870[n++].id = 0x3A4;
            D_800A9870[n++].id = 0x3C0;
            func_800463CC(n, 0, 0);
            func_8004630C(arg0);
        }
    } else {
        func_8004630C(arg0);
    }
    return ret;
}

