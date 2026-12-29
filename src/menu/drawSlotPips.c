#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setBlipPos(s32, s32, s32);
s32 drawBlip(s32, s32, s32);
extern char D_80089D5E[];
extern char D_80089D60[];
extern char D_80089D9A[];
extern char D_80089D9C[];

/* Draws the row of slot pips (lit up to lastLit) on the lower line, then the cursor pip on the upper line. */
void drawSlotPips(s32 gfxList, s16 pipBlip, s16 lastLit, s16 cursorBlip, u16 cursorIndex) {
    s16 i;
    s32 offset;

    i = lastLit;
    if (lastLit >= 0) {
        do {
            offset = i * 6;
            setBlipPos(pipBlip, *(s16 *)(D_80089D9A + offset), *(s16 *)(D_80089D9C + offset));
            drawBlip(gfxList, pipBlip, 0xFF);
            i = i - 1;
        } while (i >= 0);
    }
    offset = (s16)cursorIndex * 6;
    setBlipPos(cursorBlip, *(s16 *)(D_80089D5E + offset), *(s16 *)(D_80089D60 + offset));
    drawBlip(gfxList, cursorBlip, 0xFF);
}

