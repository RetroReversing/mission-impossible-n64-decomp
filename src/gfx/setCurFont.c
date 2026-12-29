#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 off; s32 len; } Ent;
typedef struct { u8 a; u8 b; u8 n; u8 d; s32 e; u32 data; Ent *ents; } Hdr;
extern Hdr *curFont;

/* Makes font the current font. On first use its stored offsets are turned into pointers. */
void setCurFont(Hdr *font) {
    u16 i;
    Ent *ent;
    curFont = font;
    if ((font->data & 0x80000000) == 0) {
        font->data = (u32)font + font->data;
        font->ents = (Ent *)((u32)font + (s32)font->ents);
        ent = font->ents;
        for (i = 0; i < font->n; i++) {
            ent->off = (u32)font + ent->off;
            ent++;
        }
    }
}
