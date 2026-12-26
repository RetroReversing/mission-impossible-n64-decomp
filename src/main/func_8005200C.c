#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 unk0; u8 unk4; u8 unk5; } Font_;
u8 *func_800287E0(void);
void func_80028804(u8 *);
Font_ *func_80035DCC(void);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
void func_8006CA10(s16, s16, s16, s16);
u8 **func_800286D4(u8 *, u16 *);
void func_8003B590(s16, s16, s16);
void func_8006B8F8(u8 **);
void func_8006BF10(s32);
s32 func_8006C058(void);
void func_8006C0D8(s32);
void func_8006C2F0(void);
void func_8006C31C(void);
void func_8006C3A4(s32 *);
u16 func_8006CA34(u8 *);
void func_8006CFA8(s32 *, s32, s32, u8 *);
void func_8006DB84(s32 *, s16, s16, u8 *, s32);
void func_8006E35C(Font_ *);
u32 strlen(u8 *);
extern s8 D_8008AC2A;
extern u8 D_80092138[];

void func_8005200C(void) {
    u16 count;
    s32 gfx;
    u8 *text;
    u8 **lines;
    u16 h;
    s16 y;
    u16 i;

    text = func_800287E0();
    lines = func_800286D4(text, &count);
    h = func_80035DCC()->unk4 + func_80035DCC()->unk5 + 1;
    y = h * 2 + 0xCD;
    func_8006E35C(func_80035DCC());
    func_8006C9BC(0xFF);
    func_8006CA10(0x14, 0x23, 0x118, 0xAA);
    func_8006BF10(1);
    do {
        gfx = func_8006C058();
        func_8006C3A4(&gfx);
        func_8006CFA8(&gfx, 0, 0, D_80092138);
        for (i = 0; i < count; i++) {
            u8 *s = lines[i];
            u16 w = func_8006CA34(s) / 2;
            s32 yy = y + i * h;
            if (yy >= h && yy <= 0xF0 - h) {
                if (*s != 0 && s[strlen(s) - 1] == ':') {
                    func_8006C9A0(0x80, 0x80, 0x80);
                } else {
                    func_8006C9A0(0xFF, 0xFF, 0xFF);
                }
                func_8006DB84(&gfx, 0xA0 - w, y + i * h, s, 0);
            }
        }
        func_8006C0D8(gfx);
        func_8006C2F0();
        func_8006C31C();
        y--;
    } while (y >= 0x23 - (count + 1) * h);
    func_8006B8F8(lines);
    func_80028804(text);
    func_8003B590(0x113, 0x1E, 0x46);
    D_8008AC2A = 1;
}

