#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 key; u8 flags; u8 pad[0x11]; } Sub;
typedef struct { u16 key; u8 flags; u8 pad[0xD]; Sub *subs; } Ent;
extern Ent menuItems[];
extern u8 lastMenuSel;

s32 func_8004F214(s16 arg0) {
    s16 k;
    s32 ret;

    ret = 0;
    if (!(({ u16 g = lastMenuSel; s16 o = g * 4; o += lastMenuSel; o <<= 2; (*(Sub **)((u8 *)menuItems + 16 + o))[arg0].flags & 0x70; }))) {
        { s16 o = lastMenuSel; o *= 20; { Sub *p = *(Sub **)((u8 *)menuItems + 16 + o); p[arg0].flags |= 1; } }
    } else if (({ s16 o = lastMenuSel; o *= 20; (*(Sub **)((u8 *)menuItems + 16 + o))[arg0].flags & 0x20; })) {
        k = 0;
        while (!(({ u16 g = lastMenuSel; s16 o = g * 4; o += lastMenuSel; o <<= 2; (*(Sub **)((u8 *)menuItems + 16 + o))[arg0 - k].flags & 0x10; }))) {
            { s16 o = lastMenuSel; o *= 20; { Sub *p = *(Sub **)((u8 *)menuItems + 16 + o); p[arg0 - k++].flags |= 1; } }
        }
        { s16 o = lastMenuSel; o *= 20; { Sub *p = *(Sub **)((u8 *)menuItems + 16 + o); p[arg0 - k].flags |= 1; } }
    }
    if (menuItems[lastMenuSel].subs[arg0 + 1].flags & 0x80) {
        arg0++;
        { s16 o = lastMenuSel; o *= 20; { Sub *p = *(Sub **)((u8 *)menuItems + 16 + o); p[arg0].flags |= 1; } }
        ret = 8;
    }
    if (menuItems[lastMenuSel].subs[arg0 + 1].key == 0) {
        menuItems[lastMenuSel].flags |= 1;
        if (menuItems[lastMenuSel + 1].key == 0) {
            return ret | 4;
        }
        return ret | 2;
    }
    return ret | 1;
}

