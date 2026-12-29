#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 key; u8 flags; u8 pad[0x11]; } Sub;
typedef struct { u16 key; u8 flags; u8 pad[0xD]; Sub *subs; } Ent;
extern Ent menuItems[];
extern u8 menuSelIndex;

/* Marks sub-item subIdx of the current menu row as selected (and the linked items before it), then returns flags: 8 if a linked item follows, 2 if the row has more items, 4 if it is the last row, 1 otherwise. */
s32 selectMenuSubItem(s16 subIdx) {
    s16 skipped;
    s32 result;

    result = 0;
    if (!(({ u16 g = menuSelIndex; s16 o = g * 4; o += menuSelIndex; o <<= 2; (*(Sub **)((u8 *)menuItems + 16 + o))[subIdx].flags & 0x70; }))) {
        { s16 o = menuSelIndex; o *= 20; { Sub *p = *(Sub **)((u8 *)menuItems + 16 + o); p[subIdx].flags |= 1; } }
    } else if (({ s16 o = menuSelIndex; o *= 20; (*(Sub **)((u8 *)menuItems + 16 + o))[subIdx].flags & 0x20; })) {
        skipped = 0;
        while (!(({ u16 g = menuSelIndex; s16 o = g * 4; o += menuSelIndex; o <<= 2; (*(Sub **)((u8 *)menuItems + 16 + o))[subIdx - skipped].flags & 0x10; }))) {
            { s16 o = menuSelIndex; o *= 20; { Sub *p = *(Sub **)((u8 *)menuItems + 16 + o); p[subIdx - skipped++].flags |= 1; } }
        }
        { s16 o = menuSelIndex; o *= 20; { Sub *p = *(Sub **)((u8 *)menuItems + 16 + o); p[subIdx - skipped].flags |= 1; } }
    }
    if (menuItems[menuSelIndex].subs[subIdx + 1].flags & 0x80) {
        subIdx++;
        { s16 o = menuSelIndex; o *= 20; { Sub *p = *(Sub **)((u8 *)menuItems + 16 + o); p[subIdx].flags |= 1; } }
        result = 8;
    }
    if (menuItems[menuSelIndex].subs[subIdx + 1].key == 0) {
        menuItems[menuSelIndex].flags |= 1;
        if (menuItems[menuSelIndex + 1].key == 0) {
            return result | 4;
        }
        return result | 2;
    }
    return result | 1;
}

