#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 osTvType;
extern s32 timedMessageBuf;
extern s8 timedMessageActive;
extern s32 timedMessageExpire;

s32 getString(s32);
s32 getFrameCount(void);
void strcat(void *, const char *);
void strcpy(void *, s32);

/* Builds a message in timedMessageBuf from `text`, adds an optional " : " suffix
 * from the string table (flags 0x10 or 0x20), and shows it for about 5 seconds
 * (300 frames on NTSC, 250 on PAL). */
void showTimedMessage(s32 text, s32 flags) {
    s32 frames;
    s32 strId;
    s32 frameBase;
    void *buf;

    buf = &timedMessageBuf;
    strcpy(buf, text);
    if (flags & 0x10) {
        strcat(buf, " : ");
        strId = 5;
        goto block_4;
    }
    if (flags & 0x20) {
        strcat(buf, " : ");
        strId = 0;
block_4:
        strcat(buf, (void *)getString(strId));
    }
    frameBase = getFrameCount();
    if (osTvType != 0) {
        frames = frameBase + 0x12C;
    } else {
        frames = frameBase + 0xFA;
    }
    timedMessageExpire = frames;
    timedMessageActive = 1;
}
