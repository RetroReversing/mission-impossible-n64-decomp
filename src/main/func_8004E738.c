#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 (*fn)(s32); u16 text; } Entry;
typedef struct { s16 id; s16 pad[2]; } Item;
extern Entry D_8008A078[];
extern Item D_80089B98[];
extern u8 D_8008AC2A;
s32 func_80035E34(void);
s32 func_80035DCC(void);
void func_8006E35C(s32);
void func_8006C9BC(u8);
void func_8006C9C8(u8, u8, u8, u8);
void func_80052618(void *);
void func_800526AC(void *);
s32 func_80028694(void);
void func_800286B8(s32);
void func_80035E6C(void);
void func_80035E04(void);
void func_8006C2F0(void);
s32 func_8006E530(void);
u16 func_8000E2E0(void);
s8 func_800508B8(s32);
void func_8004C3FC(void *, s16, s32, s16, s32);

static inline u8 ready(void) {
    if (D_8008AC2A != 0) {
        if (func_8006E530() & 0xD000) {
            return 0;
        }
        D_8008AC2A = 0;
    }
    return 1;
}

s32 func_8004E738(void) {
    u8 confirm = 0;
    u16 count;
    s16 d;
    s16 choice;
    s16 idx;
    s32 text;
    u8 (*fn)(s32);

    D_8008AC2A = 1;
    for (count = 0; D_8008A078[count].text != 0; count++) {
    }
    choice = 1; func_8006E35C(func_80035E34());  func_8006E35C(func_80035DCC());
    func_8006C9BC(0xFF);
    func_8006C9C8(0xA, 0xA, 0xA, 1);
    func_80052618(D_80089B98);
    idx = 0;
    text = func_80028694();
    while (1) {
        if (!confirm) {
            if (ready()) {
                if ((func_8006E530() & 0x1000) || (func_8006E530() & 0x4000)) {
                    func_8006C2F0();
                    func_800526AC(D_80089B98);
                    func_800286B8(text);
                    func_80035E6C();
                    func_80035E04();
                    D_8008AC2A = 1;
                    return 0;
                }
                if (func_8000E2E0() & 0x8000) {
                    fn = D_8008A078[idx].fn;
                    D_8008AC2A = 1;
                    if (fn != NULL) {
                        func_8006C2F0();
                        func_800286B8(text);
                        func_800526AC(D_80089B98);
                        if (fn(0)) {
                            func_80035E6C();
                            func_80035E04();
                            return 0;
                        }
                        func_80052618(D_80089B98);
                        text = func_80028694();
                    } else {
                        confirm = 1;
                    }
                }
            }
            { s16 x; d = func_800508B8(0); x = idx + d;
            idx = x < 0 ? count - 1 : (x < count ? x : 0); }
        } else {
            { s16 x; d = func_800508B8(0); x = choice + d;
            if (x < 0) { choice = 1; } else { choice = x < 2 ? x : 0; } }
            if (ready()) {
                if ((func_8006E530() & 0x1000) || (func_8006E530() & 0x8000)) {
                    
                    if (choice == 0) {
                        func_8006C2F0();
                        func_800526AC(D_80089B98);
                        func_800286B8(text);
                        func_80035E6C();
                        func_80035E04();
                        D_8008AC2A = 1;
                        return 1;
                    } 
                    confirm = 0; D_8008AC2A = 1;
                     
                }
                if (func_8006E530() & 0x4000) {
                    choice = 1; confirm = 0; D_8008AC2A = 1;
                }
            }
        }
        func_8004C3FC(D_8008A078, idx, confirm, choice, text);
    }
}

