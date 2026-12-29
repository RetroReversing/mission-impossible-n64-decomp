#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 id; s16 x; s16 y; } Icon;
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
extern Icon saveSlotBlipIcons[];
extern Msg menuItems[];
char *getString(s32);
Save *getCurrentSlot(void);
u8 isSaveSlotUsed(s16);
void drawChoiceMenu(s32 *, s16, u16);
void drawSlotPips(s32 *, s16, s16, s16, s16);
void drawTextInBox(s32 *, s16, s16, s16, s16, char *);
void drawTitleText(s32 *, s32);
void setMenuItemTextStyle(s32, s32 *);
void drawBlip(s32 *, s16, u8);
s32 beginFrameDl(void);
void submitGfxTask(s32);
void gfxClearColorBuffer(s32 *);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
u16 textWidth(char *);
void drawText(s32 *, s16, s32, char *, s32);
int sprintf(char *, const char *, ...);

#define CENTRE(t, x) ((0x72 - textWidth(getString(t))) / 2 + (x))

/* Draws the save-slot screen for one slot: the current and other slot's mission and part names, the slot label, and the choice menu when menuFlags bit 1 is set. */
void drawSaveSlotDetails(s16 slot, s16 pipPos, s8 unkArg2, s16 otherSlot, u8 menuFlags, u16 menuSel, Save *otherSave) {
    char label[56];
    s32 dl;
    Save *curSave;

    curSave = getCurrentSlot();
    dl = beginFrameDl();
    gfxClearColorBuffer(&dl);
    drawBlip(&dl, saveSlotBlipIcons[0].id, 0xFF);
    drawBlip(&dl, saveSlotBlipIcons[1].id, 0xFF);
    drawBlip(&dl, saveSlotBlipIcons[2].id, 0xFF);
    drawSlotPips(&dl, saveSlotBlipIcons[3].id, pipPos - 1, saveSlotBlipIcons[4].id, slot);
    drawTitleText(&dl, 0x592);
    if (isSaveSlotUsed(otherSlot)) {
        setTextAlpha(0x64);
        setTextColor(0x96, 0x96, 0xFF);
        drawText(&dl, CENTRE(0x143, 0x28), 0x6D, getString(0x143), 0);
        setTextAlpha(0xFF);
        setTextColor(0x21, 0x32, 0xB0);
        if (otherSave->mission[0] == 5) {
            drawText(&dl, CENTRE(0x5A5, 0x28), 0x77, getString(0x5A5), 0);
        } else {
            if (menuItems[otherSave->mission[0]].key == 0xC) {
                drawText(&dl, CENTRE(0x8A7, 0x28), 0x77, getString(0x8A7), 0);
            } else {
                drawText(&dl, CENTRE(menuItems[otherSave->mission[0]].key, 0x28), 0x77, getString(menuItems[otherSave->mission[0]].key), 0);
            }
            drawText(&dl, CENTRE(menuItems[otherSave->mission[0]].subs[otherSave->part[0]].key, 0x28), 0x81, getString(menuItems[otherSave->mission[0]].subs[otherSave->part[0]].key), 0);
        }
        setTextAlpha(0x64);
        setTextColor(0x96, 0x96, 0xFF);
        drawText(&dl, CENTRE(0x138, 0x28), 0x95, getString(0x138), 0);
        setTextAlpha(0xFF);
        setTextColor(0x21, 0x32, 0xB0);
        if (otherSave->mission[1] == 5) {
            drawText(&dl, CENTRE(0x5A5, 0x28), 0x9F, getString(0x5A5), 0);
        } else {
            if (menuItems[otherSave->mission[1]].key == 0xC) {
                drawText(&dl, CENTRE(0x8A7, 0x28), 0x9F, getString(0x8A7), 0);
            } else {
                drawText(&dl, CENTRE(menuItems[otherSave->mission[1]].key, 0x28), 0x9F, getString(menuItems[otherSave->mission[1]].key), 0);
            }
            drawText(&dl, CENTRE(menuItems[otherSave->mission[1]].subs[otherSave->part[1]].key, 0x28), 0xA9, getString(menuItems[otherSave->mission[1]].subs[otherSave->part[1]].key), 0);
        }
    }
    if (isSaveSlotUsed(slot)) {
        setMenuItemTextStyle(1, &dl);
        sprintf(label, "%s %d", getString(0x42A), slot + 1);
        drawTextInBox(&dl, 0x28, 0x49, 0xAA, 0xB, label);
        setTextAlpha(0x64);
        setTextColor(0x96, 0x96, 0xFF);
        drawText(&dl, CENTRE(0x143, 0xA2), 0x6D, getString(0x143), 0);
        setTextAlpha(0xFF);
        setTextColor(0x21, 0x32, 0xB0);
        if (curSave->mission[0] == 5) {
            drawText(&dl, CENTRE(0x5A5, 0xA2), 0x77, getString(0x5A5), 0);
        } else {
            if (menuItems[curSave->mission[0]].key == 0xC) {
                drawText(&dl, CENTRE(0x8A7, 0xA2), 0x77, getString(0x8A7), 0);
            } else {
                drawText(&dl, CENTRE(menuItems[curSave->mission[0]].key, 0xA2), 0x77, getString(menuItems[curSave->mission[0]].key), 0);
            }
            drawText(&dl, CENTRE(menuItems[curSave->mission[0]].subs[curSave->part[0]].key, 0xA2), 0x81, getString(menuItems[curSave->mission[0]].subs[curSave->part[0]].key), 0);
        }
        setTextAlpha(0x64);
        setTextColor(0x96, 0x96, 0xFF);
        drawText(&dl, CENTRE(0x138, 0xA2), 0x95, getString(0x138), 0);
        setTextAlpha(0xFF);
        setTextColor(0x21, 0x32, 0xB0);
        if (curSave->mission[1] == 5) {
            drawText(&dl, CENTRE(0x5A5, 0xA2), 0x9F, getString(0x5A5), 0);
        } else {
            if (menuItems[curSave->mission[1]].key == 0xC) {
                drawText(&dl, CENTRE(0x8A7, 0xA2), 0x9F, getString(0x8A7), 0);
            } else {
                drawText(&dl, CENTRE(menuItems[curSave->mission[1]].key, 0xA2), 0x9F, getString(menuItems[curSave->mission[1]].key), 0);
            }
            drawText(&dl, CENTRE(menuItems[curSave->mission[1]].subs[curSave->part[1]].key, 0xA2), 0xA9, getString(menuItems[curSave->mission[1]].subs[curSave->part[1]].key), 0);
        }
    } else {
        setMenuItemTextStyle(1, &dl);
        drawTextInBox(&dl, 0x28, 0x49, 0xAA, 0xB, getString(0x1EA));
        setMenuItemTextStyle(4, &dl);
        drawTextInBox(&dl, 0xA2, 0x59, 0x72, 0x61, getString(0x42F));
    }
    if (menuFlags & 2) {
        drawChoiceMenu(&dl, menuSel, 0x274);
    }
    submitGfxTask(dl);
}
