#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s16 id; s16 x; s16 y; } Icon;
typedef struct { s16 x0; s16 x1; s16 y0; s16 y1; } Rect16;
typedef struct { s32 (*fn)(s8); u16 f; u16 pad; } Ent8;
typedef struct Msg {
    u16 key;
    u8 flags;
    u8 unk3;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    struct Msg *subs;
} Msg;
extern Rect16 D_80089F5C[];
extern Icon D_80089F6C[];
extern Ent8 D_8008A0E0[];
extern Msg D_8008AB28[];
extern u8 D_800A9868;
extern u8 D_800BADD8;
void func_8000E100(void);
void func_8000E13C(void);
u16 func_8000E2EC(void);
u16 func_8000E310(void);
void func_800277B4(s16, s16);
u8 func_80027828(s16);
char *func_8002882C(u16);
s8 func_8003C2E4(void);
void func_8005227C(Cmd **, s16, s16, s16, s16, char *);
void func_80052728(Cmd **, s32);
void func_80056300(Cmd **, s16, s16, s16, s16, u8, u8, u8, u8);
void func_800638FC(s16, s16, s16);
void func_80063A10(Cmd **, s16, u8);
Cmd *func_8006C058(void);
void func_8006C0D8(Cmd *);
void func_8006C3A4(Cmd **);
void func_8006C494(Cmd **);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
u16 func_8006CA34(char *);
void func_8006DB84(Cmd **, s16, s16, char *, u8);

static inline s32 center(s32 width, char *str) {
    return (width - func_8006CA34(str)) / 2;
}

static inline u8 getMenu(void) { return D_800BADD8; }
static inline u8 getItem(void) { return D_800A9868; }
static inline u16 itemText(s32 menu, s32 item) { return D_8008AB28[menu].subs[item].key; }
#define KEY itemText(getMenu(), getItem())

void func_8004CA54(s16 sel, u8 *step, s16 *last, s16 *iconA, s16 *iconB, u8 held) {
    Cmd *g;
    s16 msg;
    u16 keys;
    u16 i;
    char *str;

    g = func_8006C058();
    msg = -1;
    func_8006C494(&g);
    func_8006C3A4(&g);
    func_80063A10(&g, D_80089F6C[16].id, 0xFF);
    func_80063A10(&g, D_80089F6C[17].id, 0xFF);
    func_80063A10(&g, D_80089F6C[6].id, 0xFF);
    func_800638FC(D_80089F6C[7].id, D_80089F5C[sel].x0, D_80089F5C[sel].y0);
    func_80063A10(&g, D_80089F6C[7].id, 0xFF);
    func_8000E100();
    keys = func_8000E2EC();
    if (keys & 0x10) {
        *iconA = 0xCD;
        *iconB = -1;
    } else if (keys & 0x20) {
        *iconA = 0xC6;
        *iconB = -1;
    } else if (keys & 1) {
        *iconA = 0xC9;
        *iconB = -1;
    } else if (keys & 8) {
        *iconA = 0xC8;
        *iconB = -1;
    } else if (keys & 4) {
        *iconA = 0xCB;
        *iconB = -1;
    } else if (keys & 2) {
        *iconA = 0xCA;
        *iconB = -1;
    } else if (keys & 0x2000) {
        *iconA = 0xCF;
        *iconB = -1;
    } else if (keys & 0x800) {
        *iconA = 0xC7;
        *iconB = -1;
    } else if (keys & 0x400) {
        *iconA = 0xC7;
        *iconB = -1;
    } else if (keys & 0x200) {
        *iconA = 0xC7;
        *iconB = -1;
    } else if (keys & 0x100) {
        *iconA = 0xC7;
        *iconB = -1;
    } else if (keys & 0x8000) {
        *iconA = 0xC4;
        *iconB = -1;
    } else if (keys & 0x4000) {
        *iconA = 0xC5;
        *iconB = -1;
    }
    if (KEY != 0xC1 && KEY != 0xF9 && KEY != 0xB9) {
        if (func_8000E310() == 0) {
            if ((keys & 0x10) && (keys & 8)) {
                *iconB = 0xC8;
            } else if ((keys & 0x10) && (keys & 1)) {
                *iconB = 0xC9;
            } else if ((keys & 0x10) && (keys & 2)) {
                *iconB = 0xCA;
            }
        } else {
            if ((keys & 0x20) && (keys & 0x800)) {
                *iconB = 0xC7;
            } else if ((keys & 0x20) && (keys & 0x100)) {
                *iconB = 0xC7;
            } else if ((keys & 0x20) && (keys & 0x200)) {
                *iconB = 0xC7;
            }
        }
    }
    if (*iconA != -1) {
        func_80063A10(&g, *iconA, 0xFF);
    }
    if (*iconB != -1) {
        func_80063A10(&g, *iconB, 0xFF);
    }
    func_8000E13C();
    if (func_8000E2EC() && !(func_8000E2EC() & 0x1000)) {
        msg = 0x566;
        switch (KEY) {
        case 0xC1:
            if (func_8000E2EC() & 0x10) {
                msg = 0x52B;
            } else if (func_8000E2EC() & 8) {
                msg = 0x555;
            } else if (func_8000E2EC() & 4) {
                msg = 0x55D;
            } else if (func_8000E2EC() & 0x2000) {
                msg = 0x46B;
            } else if (func_8000E2EC() & 0x8000) {
                msg = 0x566;
            } else if (func_8000E2EC() & 0x4000) {
                msg = 0x535;
            }
            break;
        case 0xF9:
            if (func_8000E2EC() & 0x10) {
                msg = 0x471;
            } else if (func_8000E2EC() & 0x20) {
                msg = 0x471;
            } else if (func_8000E2EC() & 1) {
                msg = 0x856;
            } else if (func_8000E2EC() & 8) {
                msg = 0x4EA;
            } else if (func_8000E2EC() & 4) {
                msg = 0x834;
            } else if (func_8000E2EC() & 2) {
                msg = 0x845;
            } else if (func_8000E2EC() & 0x800) {
                msg = 0x4EA;
            } else if (func_8000E2EC() & 0x400) {
                msg = 0x834;
            } else if (func_8000E2EC() & 0x200) {
                msg = 0x845;
            } else if (func_8000E2EC() & 0x100) {
                msg = 0x856;
            } else if (func_8000E2EC() & 0x8000) {
                msg = 0x543;
            } else if (func_8000E2EC() & 0x4000) {
                msg = 0x54D;
            }
            break;
        case 0xB9:
            if (func_8000E2EC() & 0x2000) {
                msg = 0x46B;
            }
            break;
        default:
            if ((func_8000E2EC() & 0x10) && (func_8000E2EC() & 8)) {
                msg = 0x49C;
            } else if ((func_8000E2EC() & 0x10) && (func_8000E2EC() & 1)) {
                msg = 0x4DF;
            } else if ((func_8000E2EC() & 0x10) && (func_8000E2EC() & 2)) {
                msg = 0x4D5;
            } else if (func_8000E2EC() & 0x10) {
                msg = 0x471;
            } else if (func_8000E2EC() & 0x20) {
                msg = 0x483;
            } else if (func_8000E2EC() & 4) {
                msg = 0x4A1;
            } else if (func_8000E2EC() & 2) {
                msg = 0x4C5;
            } else if (func_8000E2EC() & 0x2000) {
                msg = 0x46B;
            } else if (func_8000E2EC() & 0x800) {
                msg = 0x4EA;
            } else if (func_8000E2EC() & 0x400) {
                msg = 0x834;
            } else if (func_8000E2EC() & 0x200) {
                msg = 0x845;
            } else if (func_8000E2EC() & 0x100) {
                msg = 0x856;
            } else if (func_8000E2EC() & 0x8000) {
                msg = 0x437;
            } else if (func_8000E2EC() & 0x4000) {
                msg = 0x44C;
            }
            break;
        }
    }
    func_8006C9BC(0xFF);
    func_8006C9A0(0x80, 0x80, 0x80);
    if (msg != -1) {
        func_800277B4(2, 50);
        func_8005227C(&g, 0x31, 0xAD, 0xDC, 0xC, func_8002882C(msg));
        *step = 0;
        *last = msg;
    } else if (*last != -1) {
        if (!func_80027828(2)) {
            func_8005227C(&g, 0x31, 0xAD, 0xDC, 0xC, func_8002882C(*last));
        } else {
            func_800277B4(2, 50);
            *iconA = *iconB = *last = -1;
        }
    } else {
        if (func_80027828(2)) {
            if (++*step >= 3) {
                *step = 0;
            }
            func_800277B4(2, 50);
        }
        func_8006C9BC(0xFF);
        func_8006C9A0(0x80, 0x80, 0x80);
        switch (*step) {
        case 0:
            func_80063A10(&g, 0xCE, 0xFF);
            func_8005227C(&g, 0x31, 0xAD, 0xDC, 0xC, func_8002882C(0x496));
            break;
        case 1:
            func_80063A10(&g, 0xC4, 0xFF);
            if (KEY == 0xF9) {
                func_8005227C(&g, 0x31, 0xAD, 0xDC, 0xC, func_8002882C(0x543));
            } else if (KEY == 0xB9) {
                func_8005227C(&g, 0x31, 0xAD, 0xDC, 0xC, func_8002882C(0x566));
            } else if (KEY == 0xC1) {
                func_8005227C(&g, 0x31, 0xAD, 0xDC, 0xC, func_8002882C(0x566));
            } else {
                func_8005227C(&g, 0x31, 0xAD, 0xDC, 0xC, func_8002882C(0x437));
            }
            break;
        case 2:
            func_80063A10(&g, 0xC5, 0xFF);
            if (KEY == 0xC1) {
                func_8005227C(&g, 0x31, 0xAD, 0xDC, 0xC, func_8002882C(0x535));
            } else if (KEY == 0xF9) {
                func_8005227C(&g, 0x31, 0xAD, 0xDC, 0xC, func_8002882C(0x54D));
            } else if (KEY == 0xB9) {
                func_8005227C(&g, 0x31, 0xAD, 0xDC, 0xC, func_8002882C(0x566));
            } else {
                func_8005227C(&g, 0x31, 0xAD, 0xDC, 0xC, func_8002882C(0x44C));
            }
            break;
        }
    }
    for (i = 0; i < D_8008A0E0[i].f; i++) {
        if (i == sel) {
            func_8006C9BC(0xFF);
            func_8006C9A0(0x14, 0x14, 0x50);
        } else {
            func_8006C9BC(0xC8);
            func_8006C9A0(0x5A, 0x5A, 0x96);
        }
        switch (D_8008A0E0[i].f) {
        case 0x1CF:
            if (func_8003C2E4() == 1) {
                str = func_8002882C(0x1E3);
            } else {
                str = func_8002882C(0x1DB);
            }
            break;
        case 0x51D:
            if (func_8000E310() == 0) {
                str = func_8002882C(0x4F9);
            } else {
                str = func_8002882C(0x506);
            }
            break;
        }
        if (D_8008A0E0[i].f == 0x512) {
            func_8005227C(&g, D_80089F5C[i].x0, D_80089F5C[i].y0, D_80089F5C[i].x1 - D_80089F5C[i].x0, D_80089F5C[i].y1 - D_80089F5C[i].y0, func_8002882C(0x512));
            if (i == sel) {
                func_8006C9BC(0xC8);
                func_8006C9A0(0xFF, 0xFF, 0xFF);
            } else {
                func_8006C9BC(0xFF);
                func_8006C9A0(0x80, 0x80, 0x80);
            }
            func_8006DB84(&g, center(0x99, str) + 0x80, D_80089F5C[i].y0 + 9, str, 0);
        } else {
            func_8006DB84(&g, D_80089F5C[i].x0 + 7, D_80089F5C[i].y0 + 9, func_8002882C(D_8008A0E0[i].f), 0);
            if (i == sel) {
                func_8006C9BC(0xC8);
                func_8006C9A0(0xFF, 0xFF, 0xFF);
            } else {
                func_8006C9BC(0xFF);
                func_8006C9A0(0x80, 0x80, 0x80);
            }
            func_8006DB84(&g, center(0x99, str) + 0x80, D_80089F5C[i].y0 + 9, str, 0);
        }
    }
    func_80052728(&g, 0x59A);
    if (held) {
        func_80056300(&g, 0x3C, 0x60, 0x104, 0x8C, 0, 0, 0, 0xC8);
        func_8006DB84(&g, (0x140 - func_8006CA34(func_8002882C(0x868))) / 2, 0x6A, func_8002882C(0x868), 0);
        func_8006DB84(&g, (0x140 - func_8006CA34(func_8002882C(0x870))) / 2, 0x78, func_8002882C(0x870), 0);
        func_8006DB84(&g, (0x140 - func_8006CA34(func_8002882C(0x889))) / 2, 0x86, func_8002882C(0x889), 0);
    }
    func_8006C0D8(g);
}

