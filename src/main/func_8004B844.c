#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s16 id; s16 x; s16 y; } Icon;
typedef struct Msg {
    u16 key;
    u8 flags;
    u8 unk3;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    struct Msg *subs;
} Msg;
extern Icon menuHeaderIcon[];
extern Icon *menuItemIcons[];
extern s16 D_8008AC2C;
extern u32 D_8008AC30;
extern s8 D_8008AC34;
extern s16 D_8008AC36;
extern s16 D_8008AC38;
char *func_8002882C(s32);
u16 func_8000D014(u16, void *, u16);
void func_80027870(char *);
void func_8004B5A8(Cmd **, Msg *, u8, s16);
s16 func_8004F17C(Msg *);
void func_8005227C(Cmd **, s16, s16, s16, s16, char *);
void func_800527D4(Cmd **, char *);
void func_80052874(s32, Cmd **);
u8 func_80055234(void);
void func_80056300(Cmd **, s16, s16, s16, s16, u8, u8, u8, u8);
void func_800564D0(Cmd **, s16, s16, s16, s16, u8, u8, u8, u8);
void func_80063A10(Cmd **, s16, u8);
Cmd *beginFrameDl(void);
void func_8006C0D8(Cmd *);
u32 getFrameCount(void);
void func_8006C3A4(Cmd **);
char *strcpy(char *, const char *);
char *func_80083560(char *, const char *);
#define PKT(a, b) { Cmd *p = g++; p->w0 = (a); p->w1 = (b); }
#define SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define SCISSOR(ulx, uly, lrx, lry) \
    PKT(SHIFTL(0xED, 24, 8) | SHIFTL((int) ((float) (ulx) * 4.0F), 12, 12) | SHIFTL((int) ((float) (uly) * 4.0F), 0, 12), \
        SHIFTL(0, 24, 2) | SHIFTL((int) ((float) (lrx) * 4.0F), 12, 12) | SHIFTL((int) ((float) (lry) * 4.0F), 0, 12))
#define OPENING(x0, y0, x1, y1) \
    SCISSOR((x0) + ((x1) - (x0)) * (3 - D_8008AC38) / 6, (y0) + ((y1) - (y0)) * (3 - D_8008AC38) / 6, \
            (x1) - ((x1) - (x0)) * (3 - D_8008AC38) / 6, (y1) - ((y1) - (y0)) * (3 - D_8008AC38) / 6)

u8 func_8004B844(Msg *list, s16 arg1, s16 arg2, u8 arg3, u8 *first) {
    char buf[56];
    Cmd *g;
    s16 n = arg1;
    u8 ret = 1;

    g = beginFrameDl();
    func_8006C3A4(&g);
    if (*first) {
        *first = 0;
        D_8008AC2C = 0;
        D_8008AC30 = getFrameCount() + 8;
        D_8008AC34 = 0;
        D_8008AC36 = 0;
        D_8008AC38 = 0;
        func_8000D014(0x50, 0, 0);
    }
    func_80063A10(&g, menuHeaderIcon[5].id, 0xFF);
    func_80063A10(&g, menuHeaderIcon[6].id, 0xFF);
    func_80063A10(&g, menuHeaderIcon[7].id, 0xFF);
    switch (D_8008AC34) {
    case 0:
        if (D_8008AC36 < 2 || arg1 > func_8004F17C(list)) {
            if (D_8008AC2C != -1) {
                func_80063A10(&g, menuItemIcons[arg1][D_8008AC2C].id, 0xFF);
            }
            if (D_8008AC30 < getFrameCount()) {
                D_8008AC30 = getFrameCount() + 2;
                if (D_8008AC2C++ >= 3) {
                    D_8008AC2C = -1;
                    D_8008AC36++;
                    D_8008AC30 = getFrameCount() + 10;
                } else if (D_8008AC2C == 0) {
                    func_8000D014(0x50, 0, 0);
                }
            }
            if (D_8008AC36 < 2) {
                ret = 0;
            } else if (D_8008AC36 == 2) {
                OPENING(0xCC, 0x4A, 0x10C, 0xA8);
                func_80063A10(&g, menuHeaderIcon[8].id, 0xFF);
                func_800564D0(&g, 0xCC, 0x4A, 0x10C, 0xA8, 0x1E, 0x1E, 0xFF, 0xF);
                PKT(0xED000000, 0x5003C0);
                if (D_8008AC38++ >= 3) {
                    D_8008AC36++;
                }
            } else if (D_8008AC36 > 2) {
                func_80063A10(&g, menuHeaderIcon[8].id, 0xFF);
                func_800564D0(&g, 0xCC, 0x4A, 0x10C, 0xA8, 0x1E, 0x1E, 0xFF, 0xF);
                D_8008AC36 = 50;
            }
        } else {
            D_8008AC2C = 0;
            D_8008AC34++;
        }
        break;
    case 1:
        OPENING(0xCC, 0x4A, 0x10C, 0xA8);
        func_80063A10(&g, menuHeaderIcon[arg1].id, 0xFF);
        OPENING(0x32, 0x4B, 0xC1, 0xA6);
        func_80056300(&g, 0x32, 0x4B, 0xC1, 0xA6, 0, 0, 0, 0xAA);
        PKT(0xED000000, 0x5003C0);
        if (D_8008AC38++ >= 3) {
            D_8008AC38 = 0;
            D_8008AC34++;
        }
        break;
    default:
        func_80063A10(&g, menuHeaderIcon[n].id, 0xFF);
        func_80056300(&g, 0x32, 0x4B, 0xC1, 0xA6, 0, 0, 0, 0xAA);
        break;
    }
    if ((list[n].flags & 8) && !(list[n - 1].flags & 1)) {
        char denied[32];

        strcpy(denied, "~ACCESS DENIED");
        func_80027870(denied);
        func_800527D4(&g, denied);
    } else {
        func_800527D4(&g, func_8002882C(list[n].key));
    }
    if (D_8008AC34 >= 2 && n <= func_8004F17C(list) && list[n].subs != 0) {
        func_8004B5A8(&g, list[n].subs, arg3, arg2);
    }
    func_80052874(0x20, &g);
    strcpy(buf, func_8002882C(0x17A));
    if (func_80055234()) {
        func_80083560(buf, func_8002882C(0x138));
    } else {
        func_80083560(buf, func_8002882C(0x143));
    }
    func_8005227C(&g, 0x71, 0xAE, 0xA8, 0xB, buf);
    func_8006C0D8(g);
    return ret;
}

