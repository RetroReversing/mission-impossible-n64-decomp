#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 id; s16 x; s16 y; } Icon;
typedef struct { u8 keys[10]; u16 title; s32 on; s32 pad; } Page;
extern Icon D_80089FE4[];
extern Page D_800899FC[];
extern u8 D_8008AC2A;
void func_8000E100(void);
u16 func_8000E2E0(void);
char *func_8002882C(s32);
void func_80027870(char *);
s32 func_80051ED8(s32 *, char *, s16 *, u16, u16, u16, s16);
void func_80052618(Icon *);
void func_800526AC(Icon *);
void func_80052728(s32 *, s32);
void func_80056300(s32 *, s16, s16, s16, s16, u8, u8, u8, u8);
void func_800638FC(s16, s16, s16);
void func_80063A10(s32 *, s16, u8);
s32 func_8006C058(void);
void func_8006C0D8(s32);
void func_8006C2F0(void);
void func_8006C3A4(s32 *);
u16 func_8006CA34(char *);
u16 func_8006E530(void);
char *func_80083560(char *, const char *);
char *strcpy(char *, const char *);

static inline u8 released(void) {
    if (D_8008AC2A != 0) {
        if (!(func_8006E530() & 0xD000)) {
            D_8008AC2A = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

void func_8004E000(s16 page) {
    char buf[256];
    s32 g;
    s16 pos;
    u16 i;
    u16 n;

    if (D_800899FC[page].on == 0) {
        return;
    }
    func_80052618(D_80089FE4);
    pos = 0;
    strcpy(buf, func_8002882C(0x8BE));
    n = (0xDA - func_8006CA34(func_8002882C(D_800899FC[page].title))) / 2;
    n /= 7;
    while (n != 0) {
        func_80083560(buf, " ");
        n--;
    }
    func_80083560(buf, func_8002882C(D_800899FC[page].title));
    func_80083560(buf, func_8002882C(0x941));
    func_80027870(buf);
    while (1) {
        func_8000E100();
        if (released() && (func_8000E2E0() & 0x9000)) {
            break;
        }
        i = 0;
        g = func_8006C058();
        func_8006C3A4(&g);
        func_80063A10(&g, D_80089FE4[0].id, 0xFF);
        func_80063A10(&g, D_80089FE4[1].id, 0xFF);
        func_80063A10(&g, D_80089FE4[2].id, 0xFF);
        func_80056300(&g, 0x32, 0x64, 0x10C, 0xB6, 0, 0, 0, 0xAA);
        for (; i < 5; i++) {
            switch ((s8) (D_800899FC[page].keys[i] - 'B')) {
            case 'D' - 'B':
                func_800638FC(D_80089FE4[3].id, D_80089FE4[3].x + i * 30, D_80089FE4[3].y);
                func_80063A10(&g, D_80089FE4[3].id, 0xFF);
                break;
            case 'G' - 'B':
                func_800638FC(D_80089FE4[4].id, D_80089FE4[4].x + i * 30, D_80089FE4[4].y);
                func_80063A10(&g, D_80089FE4[4].id, 0xFF);
                break;
            case 'H' - 'B':
                func_800638FC(D_80089FE4[5].id, D_80089FE4[5].x + i * 30, D_80089FE4[5].y);
                func_80063A10(&g, D_80089FE4[5].id, 0xFF);
                break;
            case 0:
                func_800638FC(D_80089FE4[6].id, D_80089FE4[6].x + i * 30, D_80089FE4[6].y);
                func_80063A10(&g, D_80089FE4[6].id, 0xFF);
                break;
            case 'R' - 'B':
                func_800638FC(D_80089FE4[7].id, D_80089FE4[8].x + i * 30, D_80089FE4[7].y);
                func_80063A10(&g, D_80089FE4[7].id, 0xFF);
                break;
            case 'L' - 'B':
                func_800638FC(D_80089FE4[8].id, D_80089FE4[8].x + i * 30, D_80089FE4[8].y);
                func_80063A10(&g, D_80089FE4[8].id, 0xFF);
                break;
            }
        }
        func_80052728(&g, 0x8B0);
        func_80051ED8(&g, buf, &pos, 0x32, 0x64, 0xDA, 0x52);
        func_8006C0D8(g);
    }
    D_8008AC2A = 1;
    func_8006C2F0();
    func_800526AC(D_80089FE4);
}

