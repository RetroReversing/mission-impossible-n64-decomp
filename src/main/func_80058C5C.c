#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xC]; u16 type; } Info;
typedef struct { s32 id; Info *info; u8 pad8[0xA]; u8 kind; } Actor;
typedef struct { char *name; u8 pad4[0x60]; Actor *target; u16 sound; u8 pad6A[0x12]; s16 count; u8 flags; } Item;
void func_800025CC(Actor *, s32);
s32 func_8003D330(void);
s32 func_8005A820(s32, s32);
s16 func_80062614(char *);
Actor *func_80062718(s32);
s32 func_80062734(char *);
s32 func_80004244(Item *, u16);
s32 func_8000D014(s32, Actor *, s32);
Item *func_800236A4(Actor *, s16);
s16 func_800629E0(s32, s32);

s16 func_80058C5C(void *arg0, s32 arg1) {
    Actor *p;
    Item *q;
    s32 snd;

    p = func_80062718(func_8005A820(func_80062734(*(char **)((u8 *)arg0 + 0xAC)), func_800629E0(arg1, 2)));
    func_800025CC(p, 0x200);
    if (p->kind == 0) {
        switch (p->info->type) {
        case 0x18:
        case 0x19:
            snd = 0x16;
            break;
        default:
            snd = 0xD;
            break;
        case 0x41:
        case 0x57:
        case 0x65:
        case 0x9D:
            snd = 0x18;
            break;
        case 0x4E:
        case 0x9E:
            snd = 0x39;
            break;
        case 0x14:
            snd = 4;
            break;
        }
        func_8000D014(snd, p, 0);
    }
    q = func_800236A4(p, func_800629E0(arg1, 3));
    if (q == NULL) {
        return -1;
    }
    if (q == (Item *)func_8003D330()) {
        q->count = func_800629E0(arg1, 4);
        if (q->sound != 0xFFFF) {
            func_80004244(q, q->sound);
        }
    } else {
        q->target = p;
        if (q->flags & 1) {
            q->count = func_800629E0(arg1, 4) * 5;
        } else if (q->flags & 4) {
            q->count = func_800629E0(arg1, 4) / 2 + 1;
        } else {
            q->count = func_800629E0(arg1, 4);
        }
        if (q->sound != 0xFFFF) {
            func_80004244(q, q->sound);
        }
    }
    return func_80062614(q->name);
}

