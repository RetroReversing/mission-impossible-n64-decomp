#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setBlipPos(s32, s32, s32);
s32 drawBlip(s32, s32, s32);
extern char slotPipCursorPos[];
extern char slotPipCursorTable[];
extern char slotPipPositions[];
extern char slotPipDotY[];

/* Draws the row of slot pips (lit up to lastLit) on the lower line, then the cursor pip on the upper line. */
void drawSlotPips(s32 gfxList, s16 pipBlip, s16 lastLit, s16 cursorBlip, u16 cursorIndex) {
    s16 i;
    s32 offset;

    i = lastLit;
    if (lastLit >= 0) {
        do {
            offset = i * 6;
            setBlipPos(pipBlip, *(s16 *)(slotPipPositions + offset), *(s16 *)(slotPipDotY + offset));
            drawBlip(gfxList, pipBlip, 0xFF);
            i = i - 1;
        } while (i >= 0);
    }
    offset = (s16)cursorIndex * 6;
    setBlipPos(cursorBlip, *(s16 *)(slotPipCursorPos + offset), *(s16 *)(slotPipCursorTable + offset));
    drawBlip(gfxList, cursorBlip, 0xFF);
}

