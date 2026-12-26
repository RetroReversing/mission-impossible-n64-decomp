#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    s8 x;
    u8 pad1[6];
    u8 width;
} Glyph;

typedef struct {
    u8 lo;
    u8 hi;
    u8 pad2[2];
    u8 ascent;
    u8 descent;
    u8 pad6[2];
    Glyph *glyphs;
} Font;

extern u16 D_8008E708;
extern u16 D_8008E70A;
extern u16 D_8008E70C;
extern u16 D_8008E712;
extern u16 D_8008E716;
extern Font *D_800A2774;

static inline s32 lineHeight(void) {
    return D_800A2774->ascent + D_800A2774->descent + 1;
}

static inline u8 *nextWord(u8 *str, u16 *width) {
    u8 done = 0;
    u8 c;

    *width = 0;
    do {
        c = *str;
        switch (c) {
        case 0:
        case 9:
        case 10:
        case 13:
        case 32:
            done = 1;
            break;
        default:
            if (c >= D_800A2774->lo && c <= D_800A2774->hi) {
                c -= D_800A2774->lo;
                *width += D_800A2774->glyphs[c].width + D_8008E708;
            }
            str++;
            break;
        }
    } while (!done);
    return str;
}

s32 func_8006CCB8(s16 arg0, u8 *str) {
    u16 width;
    u8 done = 0;
    u16 total = 0;
    s16 x;
    s16 y;
    u8 *end;
    u8 c;
    Glyph *g;

    x = arg0 + (D_8008E712 + D_8008E70A);
    y = lineHeight();
    do {
        end = nextWord(str, &width);
        if (width == 0) {
            switch (*str++) {
            case 0:
                done = 1;
                break;
            case 10:
                x = D_8008E712 + D_8008E70A;
                y += lineHeight();
                break;
            case 32:
                g = D_800A2774->glyphs + 32 - D_800A2774->lo;
                x += g->width + D_8008E708;
                if (x >= D_8008E712 + D_8008E716 - D_8008E70C) {
                    x = D_8008E712 + D_8008E70A;
                    y += lineHeight();
                }
                break;
            }
        } else {
            if (x + width >= D_8008E712 + D_8008E716 - D_8008E70C) {
                x = D_8008E712 + D_8008E70A;
                y += lineHeight();
            }
            while (str < end) {
                c = *str++;
                if (c >= D_800A2774->lo && c <= D_800A2774->hi) {
                    g = D_800A2774->glyphs + c - D_800A2774->lo;
                    x += g->width + D_8008E708;
                    total += g->width;
                }
            }
        }
    } while (!done);
    if (total != 0) {
        return y;
    }
    return 0;
}

