#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getFrameCount(void);
void setTextBoxRect(s16, s16, s16, s16);
s16 wrappedTextHeight(s32, s8 *);
s32 setCurFont(s32);
s32 strlen(s8 *);
extern s32 osTvType;
extern s32 debugFont;
extern u16 subtitleHeight;
extern s32 subtitleExpireFrame;
extern s8 *subtitleTextPtr;

/* Sets the subtitle to show. In '~' ... '~' spans the letters are shifted to the
 * alternate glyph range, and '$' becomes a line break. Empty text clears the subtitle.
 * The subtitle expires after a time that depends on the TV type and text length. */
void showSubtitle(s8 *text) {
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
    if ((*(u8 *) text == 0) || ((strlen(text) == 1) && (*(u8 *) text == 0xA))) {
        subtitleTextPtr = NULL;
        subtitleExpireFrame = 0;
    } else {
        subtitleTextPtr = text;
        setCurFont(debugFont);
        setTextBoxRect(0x1E, 0x28, 0x104, 0x64);
        subtitleHeight = wrappedTextHeight(0, text);
        if (subtitleHeight == 0) {
            subtitleTextPtr = NULL;
            subtitleExpireFrame = 0;
        } else {
            subtitleExpireFrame = getFrameCount() + ((osTvType != 0) ? 0x12C : 0xFA);
            subtitleExpireFrame += strlen(subtitleTextPtr) * 2;
        }
    }
}
