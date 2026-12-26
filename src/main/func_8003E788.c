#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x12];
    u16 kind;
    char pad14[0x50];
    void *owner;
    u16 sound;
    char pad6A[0x12];
    u16 power;
    u8 flags;
} Shot;
void func_800025CC(void *, s32);
u16 func_80043120(void);
void func_8004313C(void);
s32 func_8006C364(void);
void func_80004244(Shot *, u16);
void func_8000D014(s32, void *, s32);
Shot *func_800236A4(void *, s32);
void func_80043454(void);
s32 func_8006BEC4(void);
void func_8006EB64(s32);
extern s32 D_80000300;
extern u8 D_80089373;
extern void *D_80093D58;
extern u16 D_80093D64;
extern s16 D_80093EF0;
extern s32 D_80093EF4;
extern u32 D_80093EF8;

static inline u8 test(s32 mask) {
    if (D_80093EF4 & mask) {
        return 1;
    }
    return 0;
}

void func_8003E788(u16 arg0) {
    s32 sound;
    s32 spread;
    u8 shake;
    u8 mounted;
    void *pos;
    Shot *p;
    u16 sel;
    s32 t;
    u8 on;

    shake = 1;
    if (!test(0x80000)) {
        func_80043454();
    }
    mounted = (arg0 == 0x19) | (arg0 == 0x26);
    pos = (mounted || test(0x80000)) ? NULL : D_80093D58;
    on = test(0x80000);
    sound = 0;
    if (on || func_80043120()) {
        spread = 0;
        switch (arg0) {
        case 0:
            sound = 0xD;
            break;
        case 1:
            sound = 0x16;
            break;
        case 2:
            sound = 3;
            spread = 2;
            break;
        case 0x8000:
            sound = 0x49;
            spread = 2;
            break;
        case 0xC:
            sound = 6;
            break;
        case 0xB:
            sound = 6;
            shake = 0;
            break;
        case 0x36:
            sound = 0x9B;
            shake = 0;
            break;
        case 0x1F:
        case 0x24:
        case 0x32:
        case 0x34:
            sound = 0x18;
            spread = 0;
            shake = 0;
            break;
        case 0x27:
            sound = 0x39;
            break;
        case 0x2D:
            sound = 0x89;
            break;
        case 0x19:
        case 0x26:
            sound = 0x8B;
            spread = 0;
            break;
        }
        if (D_80089373 == 0 && (!mounted & (arg0 != 0x34)) && arg0 != 0x36) {
            func_8004313C();
        }
        func_8000D014(sound, pos, 0);
        if (shake) {
            func_8006EB64(0);
            D_80093EF0 = 1;
        } else {
            D_80093EF0 = 0;
        }
        if (!mounted) {
            func_800025CC(D_80093D58, 0x200);
        }
        p = func_800236A4(mounted ? NULL : D_80093D58, spread);
        if (p != NULL) {
            if (!mounted) {
                p->owner = D_80093D58;
                if (p->flags & 1) {
                    p->power = D_80093D64 * 5;
                } else if (p->flags & 4) {
                    p->power = (D_80093D64 >> 1) + 1;
                } else {
                    p->power = D_80093D64;
                }
            } else {
                p->power = 0x50;
            }
            if (p->sound != 0xFFFF) {
                func_80004244(p, p->sound);
                if (((p->kind == 1) & !mounted) && D_80093EF8 < func_8006C364()) {
                    switch (func_8006BEC4() & 0xF) {
                    case 0:
                    case 15:
                        sel = 0x72;
                        break;
                    case 3:
                    case 12:
                        sel = 0x73;
                        break;
                    case 7:
                    case 9:
                        sel = 0x74;
                        break;
                    default:
                        sel = 0;
                        break;
                    }
                    if (sel != 0) {
                        func_8000D014(sel, D_80093D58, 0);
                        t = func_8006C364();
                        D_80093EF8 = (D_80000300 != 0) ? t + 0x12C : t + 0xFA;
                    }
                }
            }
        }
    } else if (arg0 != 0xB) {
        func_8000D014(0xC, pos, 0);
    }
}

