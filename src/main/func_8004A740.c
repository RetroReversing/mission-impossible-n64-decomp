#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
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
typedef struct { u8 pad0[4]; u8 mission[3]; u8 part[3]; u8 padA[0x16]; } Save;
extern Icon D_80089D2C[];
extern Msg D_8008AB28[];
char *func_8002882C(s32);
Save *func_8004634C(void);
u8 func_800463AC(s16);
void func_8004C1E0(s32 *, s16, u16);
void func_80051DD8(s32 *, s16, s16, s16, s16);
void func_8005227C(s32 *, s16, s16, s16, s16, char *);
void func_80052728(s32 *, s32);
void func_80052874(s32, s32 *);
void func_80063A10(s32 *, s16, u8);
s32 func_8006C058(void);
void func_8006C0D8(s32);
void func_8006C3A4(s32 *);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
u16 func_8006CA34(char *);
void func_8006DB84(s32 *, s16, s32, char *, s32);
int sprintf(char *, const char *, ...);

#define CENTRE(t, x) ((0x72 - func_8006CA34(func_8002882C(t))) / 2 + (x))

void func_8004A740(s16 arg0, s16 arg1, s8 arg2, s16 arg3, u8 arg4, u16 arg5, Save *other) {
    char buf[56];
    s32 g;
    Save *save;

    save = func_8004634C();
    g = func_8006C058();
    func_8006C3A4(&g);
    func_80063A10(&g, D_80089D2C[0].id, 0xFF);
    func_80063A10(&g, D_80089D2C[1].id, 0xFF);
    func_80063A10(&g, D_80089D2C[2].id, 0xFF);
    func_80051DD8(&g, D_80089D2C[3].id, arg1 - 1, D_80089D2C[4].id, arg0);
    func_80052728(&g, 0x592);
    if (func_800463AC(arg3)) {
        func_8006C9BC(0x64);
        func_8006C9A0(0x96, 0x96, 0xFF);
        func_8006DB84(&g, CENTRE(0x143, 0x28), 0x6D, func_8002882C(0x143), 0);
        func_8006C9BC(0xFF);
        func_8006C9A0(0x21, 0x32, 0xB0);
        if (other->mission[0] == 5) {
            func_8006DB84(&g, CENTRE(0x5A5, 0x28), 0x77, func_8002882C(0x5A5), 0);
        } else {
            if (D_8008AB28[other->mission[0]].key == 0xC) {
                func_8006DB84(&g, CENTRE(0x8A7, 0x28), 0x77, func_8002882C(0x8A7), 0);
            } else {
                func_8006DB84(&g, CENTRE(D_8008AB28[other->mission[0]].key, 0x28), 0x77, func_8002882C(D_8008AB28[other->mission[0]].key), 0);
            }
            func_8006DB84(&g, CENTRE(D_8008AB28[other->mission[0]].subs[other->part[0]].key, 0x28), 0x81, func_8002882C(D_8008AB28[other->mission[0]].subs[other->part[0]].key), 0);
        }
        func_8006C9BC(0x64);
        func_8006C9A0(0x96, 0x96, 0xFF);
        func_8006DB84(&g, CENTRE(0x138, 0x28), 0x95, func_8002882C(0x138), 0);
        func_8006C9BC(0xFF);
        func_8006C9A0(0x21, 0x32, 0xB0);
        if (other->mission[1] == 5) {
            func_8006DB84(&g, CENTRE(0x5A5, 0x28), 0x9F, func_8002882C(0x5A5), 0);
        } else {
            if (D_8008AB28[other->mission[1]].key == 0xC) {
                func_8006DB84(&g, CENTRE(0x8A7, 0x28), 0x9F, func_8002882C(0x8A7), 0);
            } else {
                func_8006DB84(&g, CENTRE(D_8008AB28[other->mission[1]].key, 0x28), 0x9F, func_8002882C(D_8008AB28[other->mission[1]].key), 0);
            }
            func_8006DB84(&g, CENTRE(D_8008AB28[other->mission[1]].subs[other->part[1]].key, 0x28), 0xA9, func_8002882C(D_8008AB28[other->mission[1]].subs[other->part[1]].key), 0);
        }
    }
    if (func_800463AC(arg0)) {
        func_80052874(1, &g);
        sprintf(buf, "%s %d", func_8002882C(0x42A), arg0 + 1);
        func_8005227C(&g, 0x28, 0x49, 0xAA, 0xB, buf);
        func_8006C9BC(0x64);
        func_8006C9A0(0x96, 0x96, 0xFF);
        func_8006DB84(&g, CENTRE(0x143, 0xA2), 0x6D, func_8002882C(0x143), 0);
        func_8006C9BC(0xFF);
        func_8006C9A0(0x21, 0x32, 0xB0);
        if (save->mission[0] == 5) {
            func_8006DB84(&g, CENTRE(0x5A5, 0xA2), 0x77, func_8002882C(0x5A5), 0);
        } else {
            if (D_8008AB28[save->mission[0]].key == 0xC) {
                func_8006DB84(&g, CENTRE(0x8A7, 0xA2), 0x77, func_8002882C(0x8A7), 0);
            } else {
                func_8006DB84(&g, CENTRE(D_8008AB28[save->mission[0]].key, 0xA2), 0x77, func_8002882C(D_8008AB28[save->mission[0]].key), 0);
            }
            func_8006DB84(&g, CENTRE(D_8008AB28[save->mission[0]].subs[save->part[0]].key, 0xA2), 0x81, func_8002882C(D_8008AB28[save->mission[0]].subs[save->part[0]].key), 0);
        }
        func_8006C9BC(0x64);
        func_8006C9A0(0x96, 0x96, 0xFF);
        func_8006DB84(&g, CENTRE(0x138, 0xA2), 0x95, func_8002882C(0x138), 0);
        func_8006C9BC(0xFF);
        func_8006C9A0(0x21, 0x32, 0xB0);
        if (save->mission[1] == 5) {
            func_8006DB84(&g, CENTRE(0x5A5, 0xA2), 0x9F, func_8002882C(0x5A5), 0);
        } else {
            if (D_8008AB28[save->mission[1]].key == 0xC) {
                func_8006DB84(&g, CENTRE(0x8A7, 0xA2), 0x9F, func_8002882C(0x8A7), 0);
            } else {
                func_8006DB84(&g, CENTRE(D_8008AB28[save->mission[1]].key, 0xA2), 0x9F, func_8002882C(D_8008AB28[save->mission[1]].key), 0);
            }
            func_8006DB84(&g, CENTRE(D_8008AB28[save->mission[1]].subs[save->part[1]].key, 0xA2), 0xA9, func_8002882C(D_8008AB28[save->mission[1]].subs[save->part[1]].key), 0);
        }
    } else {
        func_80052874(1, &g);
        func_8005227C(&g, 0x28, 0x49, 0xAA, 0xB, func_8002882C(0x1EA));
        func_80052874(4, &g);
        func_8005227C(&g, 0xA2, 0x59, 0x72, 0x61, func_8002882C(0x42F));
    }
    if (arg4 & 2) {
        func_8004C1E0(&g, arg5, 0x274);
    }
    func_8006C0D8(g);
}

