#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 x1; s16 y0; s16 y1; } Box;
typedef struct { s16 id; s16 x; s16 y; } Icon;
typedef struct { u16 text; u16 unk2; s32 unk4; } Entry;
typedef struct Msg {
    u16 key;
    u8 flags;
    u8 unk3;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    struct Msg *subs;
} Msg;
typedef struct { u8 pad0[4]; u8 mission[3]; u8 part[3]; u8 padA[0x16]; } Save;
extern Box menuItemBoxes[];
extern Icon menuCursorIcons[];
extern Icon saveScreenIcons[];
extern Entry saveScreenEntries[];
extern Msg menuItems[];
char *getString(s32);
Save *getCurrentSlot(void);
u8 isSaveSlotUsed(s16);
void drawChoiceMenu(s32 *, s16, u16);
void drawSlotPips(s32 *, s16, s16, s16, s16);
void drawTextInBox(s32 *, s16, s16, s16, s16, char *);
void drawTitleText(s32 *, s32);
void setBlipPos(s16, s16, s16);
void drawBlip(s32 *, s16, u8);
s32 beginFrameDl(void);
void submitGfxTask(s32);
void gfxClearColorBuffer(s32 *);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
u16 textWidth(char *);
void drawText(s32 *, s16, s32, char *, s32);
int sprintf(char *, const char *, ...);

#define CENTRE(t) ((0x72 - textWidth(getString(t))) / 2 + 0xA2)

/* Draws the save slot screen for slotIndex: the slot pips and frame, the slot's name and its
 * menu list with the selected entry highlighted, the mission and part of a used slot (or a
 * blank-slot note), and the optional choice menu. */
void drawSaveSlotScreen(s16 slotIndex, s16 slotCount, s8 showCursor, s16 selected, u8 menuFlags, u16 menuSel) {
    char text[56];
    s32 dl;
    s16 i;
    Save *slot;

    slot = getCurrentSlot();
    dl = beginFrameDl();
    gfxClearColorBuffer(&dl);
    drawBlip(&dl, saveScreenIcons[0].id, 0xFF);
    drawBlip(&dl, saveScreenIcons[1].id, 0xFF);
    drawBlip(&dl, saveScreenIcons[2].id, 0xFF);
    drawSlotPips(&dl, saveScreenIcons[3].id, slotCount - 1, saveScreenIcons[4].id, slotIndex);
    drawTitleText(&dl, 0x289);
    setTextAlpha(0xFF);
    setTextColor(0x14, 0x14, 0x50);
    if (isSaveSlotUsed(slotIndex)) {
        sprintf(text, "%s %d", getString(0x42A), slotIndex + 1);
        drawTextInBox(&dl, 0x28, 0x49, 0xAA, 0xB, text);
    } else {
        drawTextInBox(&dl, 0x28, 0x49, 0xAA, 0xB, getString(0x1EA));
    }
    for (i = 0; saveScreenEntries[i].text != 0; i++) {
        setTextAlpha(0xC8);
        setTextColor(0x5A, 0x5A, 0x96);
        if (selected == i) {
            if (showCursor != 0) {
                setBlipPos(menuCursorIcons[selected].id, menuCursorIcons[selected].x, menuCursorIcons[selected].y);
                drawBlip(&dl, menuCursorIcons[selected].id, 0xFF);
            }
            setTextAlpha(0xFF);
            setTextColor(0x14, 0x14, 0x50);
        }
        drawTextInBox(&dl, menuItemBoxes[i].x0, menuItemBoxes[i].y0, menuItemBoxes[i].x1 - menuItemBoxes[i].x0,
                      menuItemBoxes[i].y1 - menuItemBoxes[i].y0, getString(saveScreenEntries[i].text));
    }
    setTextAlpha(0xFF);
    setTextColor(0x1E, 0x50, 0xFF);
    if (isSaveSlotUsed(slotIndex)) {
        sprintf(text, "%s %d", getString(0x42A), slotIndex + 1);
        drawTextInBox(&dl, 0x28, 0x49, 0xAA, 0xB, text);
    } else {
        drawTextInBox(&dl, 0x28, 0x49, 0xAA, 0xB, getString(0x1EA));
    }
    if (isSaveSlotUsed(slotIndex)) {
        setTextAlpha(0x64);
        setTextColor(0x96, 0x96, 0xFF);
        drawText(&dl, CENTRE(0x143), 0x6D, getString(0x143), 0);
        setTextAlpha(0xFF);
        setTextColor(0x1E, 0x32, 0x96);
        if (slot->mission[0] == 5) {
            drawText(&dl, CENTRE(0x5A5), 0x77, getString(0x5A5), 0);
        } else {
            if (menuItems[slot->mission[0]].key == 0xC) {
                drawText(&dl, CENTRE(0x8A7), 0x77, getString(0x8A7), 0);
            } else {
                drawText(&dl, CENTRE(menuItems[slot->mission[0]].key), 0x77, getString(menuItems[slot->mission[0]].key), 0);
            }
            drawText(&dl, CENTRE(menuItems[slot->mission[0]].subs[slot->part[0]].key), 0x81,
                          getString(menuItems[slot->mission[0]].subs[slot->part[0]].key), 0);
        }
        setTextAlpha(0x64);
        setTextColor(0x96, 0x96, 0xFF);
        drawText(&dl, CENTRE(0x138), 0x95, getString(0x138), 0);
        setTextAlpha(0xFF);
        setTextColor(0x21, 0x32, 0xB0);
        if (slot->mission[1] == 5) {
            drawText(&dl, CENTRE(0x5A5), 0x9F, getString(0x5A5), 0);
        } else {
            if (menuItems[slot->mission[1]].key == 0xC) {
                drawText(&dl, CENTRE(0x8A7), 0x9F, getString(0x8A7), 0);
            } else {
                drawText(&dl, CENTRE(menuItems[slot->mission[1]].key), 0x9F, getString(menuItems[slot->mission[1]].key), 0);
            }
            drawText(&dl, CENTRE(menuItems[slot->mission[1]].subs[slot->part[1]].key), 0xA9,
                          getString(menuItems[slot->mission[1]].subs[slot->part[1]].key), 0);
        }
    } else {
        setTextAlpha(0xFF);
        setTextColor(0x1E, 0x32, 0x96);
        drawTextInBox(&dl, 0xA2, 0x59, 0x72, 0x61, getString(0x42F));
    }
    if (menuFlags & 1) {
        drawChoiceMenu(&dl, menuSel, 0x265);
    } else if (menuFlags & 2) {
        drawChoiceMenu(&dl, menuSel, 0x274);
    }
    submitGfxTask(dl);
}

