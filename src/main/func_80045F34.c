#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 b[4]; } Str4;
typedef struct { u8 pad[0x12]; Str4 id; u8 p2[6]; u32 crc; } Save;
extern Str4 D_80092000;
extern u64 D_8008F0E0;
extern u64 osGetTime(void);
extern u64 func_80083BD0(u64 n, u64 d);
extern void func_80082DC0(void *p, s32 c, s32 n);
extern u32 func_80046694(void *p, s32 n);
extern void func_8006E6C8(void);
extern void *func_8006F010(void);
extern s32 func_80075360(void *a, u8 b, void *c, s32 d);
extern void func_8006E6FC(void);
extern void func_800458C8(s32 a);

static inline void wait(s32 t) {
 u64 start = func_80083BD0(osGetTime() * 1000000ULL, D_8008F0E0);
 while (start + t > func_80083BD0(osGetTime() * 1000000ULL, D_8008F0E0)) {}
}

s32 func_80045F34(s16 arg0) {
    Save buf;
    s32 ret;
    s32 t;
    u64 start;

    func_80082DC0(&buf, 0, 0x20);
    __builtin_memcpy(&buf.id, "IMF", 4);
    buf.crc = func_80046694(&buf, 0x20);
    func_8006E6C8();
    ret = func_80075360(func_8006F010(), arg0 * 4, &buf, 0x20);
    func_8006E6FC();
    t = 15000; wait(t);
    func_800458C8(ret);
    return ret;
}

