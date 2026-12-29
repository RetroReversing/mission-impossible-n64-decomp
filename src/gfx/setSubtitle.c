#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getFrameCount(void);
extern s32 osTvType;
extern s8 *subtitleNext;
extern s32 subtitleExpireFrame;
extern s8 subtitleFlags;
extern s8 subtitleLine[];

/* Parses a subtitle string: text between ~ marks is shifted into the styled glyph range, $ becomes a line break, and the first line is copied into subtitleLine. Sets the subtitle to expire after 500 frames (600 on PAL). */
/* Parses a subtitle string: text between ~ marks is shifted into the styled glyph range, $ is a line break, and the first line is copied into subtitleLine. The subtitle expires after 600 frames on NTSC/MPAL or 500 on PAL. */ void setSubtitle(s8 *text, s8 flags) {
    s32 i = 0;
    s8 *p = text;
    u8 on = 0;
    while (*p != 0) {
        if (*p == '~') {
            on ^= 1;
            *p++ = -1;
            if (on) {
                while (*p != 0 && *p != 0x7E) {
                    u8 c = *p;
                    if (c >= 'A' && c <= 'Z') { *p = c + 0x4A; }
                    else if (c >= 'a' && c <= 'z') { *p = c + 0x2A; }
                    p++;
                }
            }
        } else {
            if (*p == '$') { *p = 0xA; }
            p++;
        }
    }
    while (*text != 0xA && *text != 0) { subtitleLine[i++] = *text; text++; }
    subtitleLine[i] = 0;
    text += (*text == 0xA);
    subtitleFlags = flags;
    subtitleNext = text;
    subtitleExpireFrame = getFrameCount() + ((osTvType != 0) ? 0x258 : 0x1F4);
}

