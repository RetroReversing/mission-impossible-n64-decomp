#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 addMenuOffset(s32, s32);
s32 getString(s32);
void drawTextInBox(s32, s32, s32, s16, s32, s32);
void setBlipPos(s16, s16, s16);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
s32 drawChoiceMenu(s32 *, s16, s32);
s32 drawMenuHeading(s32 *, s32);
s32 drawBlip(s32 *, s16, s32);
s32 beginFrameDl();
s32 submitGfxTask(s32);
s32 gfxClearColorBuffer(s32 *);
s32 gfxClearZBuffer(s32 *);
extern s16 D_80089B3E;
extern s16 D_80089B40;
extern s16 D_80089B60;
extern s16 D_80089B62;
extern s16 D_80089B64;
extern s16 D_80089B66;
extern s16 D_80089B98;
extern s16 D_80089BBC;
extern s16 D_80089BC2;
extern s16 D_80089BC8;
extern s16 D_80089BCE;
extern s32 menuTitles;
extern u8 menuSelIndex;

/* Draws the entry menu: background blips, one text box per row (the selected row highlighted), an optional hint at hintY, and the title. */ void drawEntryMenu(u8 *labelIds, s16 selected, s32 showHint, s16 hintY, s32 titleId) {
    s32 dl;
    s16 row;
    s16 bc8;
    s32 rowOffset;
    s32 t;

    dl = beginFrameDl();
    gfxClearZBuffer(&dl);
    gfxClearColorBuffer(&dl);
    drawBlip(&dl, D_80089BCE, 0xFF);
    drawBlip(&dl, D_80089BBC, 0xFF);
    drawBlip(&dl, D_80089BC2, 0xFF);
    rowOffset = selected * 6;
    setBlipPos(D_80089BC8, *(s16 *)((u8 *)&D_80089B3E + rowOffset), *(s16 *)((u8 *)&D_80089B40 + rowOffset));
    drawBlip(&dl, D_80089BC8, 0xFF);
    drawBlip(&dl, *(s16 *)((u8 *)&D_80089B98 + rowOffset), 0xFF);
    row = 0;
    if (D_80089B60 != 0) {
        s32 entryOffset;
        do {
            if (row == selected) {
                setTextAlpha(0xFF);
                setTextColor(0x14, 0x14, 0x50);
            } else {
                setTextAlpha(0xC8);
                setTextColor(0x5A, 0x5A, 0x96);
            }
            entryOffset = (s32)(row << 16) >> 13;
            drawTextInBox((s32)&dl, *(s16 *)((u8 *)&D_80089B60 + entryOffset), *(s16 *)((u8 *)&D_80089B64 + entryOffset),
                          *(u16 *)((u8 *)&D_80089B62 + entryOffset) - *(s16 *)((u8 *)&D_80089B60 + entryOffset),
                          (s16)(*(u16 *)((u8 *)&D_80089B66 + entryOffset) - *(s16 *)((u8 *)&D_80089B64 + entryOffset)),
                          getString(*(u16 *)((labelIds + 4) + (entryOffset))));
            row++;
        } while (*(s16 *)((u8 *)&D_80089B60 + ((s32)(row << 16) >> 13)) != 0);
    }
    if (showHint & 0xFF) {
        drawChoiceMenu(&dl, hintY, 0x1FA);
    }
    drawMenuHeading(&dl, addMenuOffset(titleId, *(u16 *)((u8 *)&menuTitles + (menuSelIndex * 6))));
    submitGfxTask(dl);
}

