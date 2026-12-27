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
extern Icon D_80089D2C[];
extern Msg menuItems[];
char *getString(s32);
Save *getCurrentSlot(void);
u8 func_800463AC(s16);
void drawChoiceMenu(s32 *, s16, u16);
void drawSlotPips(s32 *, s16, s16, s16, s16);
void func_8005227C(s32 *, s16, s16, s16, s16, char *);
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

void func_8004A740(s16 arg0, s16 arg1, s8 arg2, s16 arg3, u8 arg4, u16 arg5, Save *other) {
    char buf[56];
    s32 g;
    Save *save;

    save = getCurrentSlot();
    g = beginFrameDl();
    gfxClearColorBuffer(&g);
    drawBlip(&g, D_80089D2C[0].id, 0xFF);
    drawBlip(&g, D_80089D2C[1].id, 0xFF);
    drawBlip(&g, D_80089D2C[2].id, 0xFF);
    drawSlotPips(&g, D_80089D2C[3].id, arg1 - 1, D_80089D2C[4].id, arg0);
    drawTitleText(&g, 0x592);
    if (func_800463AC(arg3)) {
        setTextAlpha(0x64);
        setTextColor(0x96, 0x96, 0xFF);
        drawText(&g, CENTRE(0x143, 0x28), 0x6D, getString(0x143), 0);
        setTextAlpha(0xFF);
        setTextColor(0x21, 0x32, 0xB0);
        if (other->mission[0] == 5) {
            drawText(&g, CENTRE(0x5A5, 0x28), 0x77, getString(0x5A5), 0);
        } else {
            if (menuItems[other->mission[0]].key == 0xC) {
                drawText(&g, CENTRE(0x8A7, 0x28), 0x77, getString(0x8A7), 0);
            } else {
                drawText(&g, CENTRE(menuItems[other->mission[0]].key, 0x28), 0x77, getString(menuItems[other->mission[0]].key), 0);
            }
            drawText(&g, CENTRE(menuItems[other->mission[0]].subs[other->part[0]].key, 0x28), 0x81, getString(menuItems[other->mission[0]].subs[other->part[0]].key), 0);
        }
        setTextAlpha(0x64);
        setTextColor(0x96, 0x96, 0xFF);
        drawText(&g, CENTRE(0x138, 0x28), 0x95, getString(0x138), 0);
        setTextAlpha(0xFF);
        setTextColor(0x21, 0x32, 0xB0);
        if (other->mission[1] == 5) {
            drawText(&g, CENTRE(0x5A5, 0x28), 0x9F, getString(0x5A5), 0);
        } else {
            if (menuItems[other->mission[1]].key == 0xC) {
                drawText(&g, CENTRE(0x8A7, 0x28), 0x9F, getString(0x8A7), 0);
            } else {
                drawText(&g, CENTRE(menuItems[other->mission[1]].key, 0x28), 0x9F, getString(menuItems[other->mission[1]].key), 0);
            }
            drawText(&g, CENTRE(menuItems[other->mission[1]].subs[other->part[1]].key, 0x28), 0xA9, getString(menuItems[other->mission[1]].subs[other->part[1]].key), 0);
        }
    }
    if (func_800463AC(arg0)) {
        setMenuItemTextStyle(1, &g);
        sprintf(buf, "%s %d", getString(0x42A), arg0 + 1);
        func_8005227C(&g, 0x28, 0x49, 0xAA, 0xB, buf);
        setTextAlpha(0x64);
        setTextColor(0x96, 0x96, 0xFF);
        drawText(&g, CENTRE(0x143, 0xA2), 0x6D, getString(0x143), 0);
        setTextAlpha(0xFF);
        setTextColor(0x21, 0x32, 0xB0);
        if (save->mission[0] == 5) {
            drawText(&g, CENTRE(0x5A5, 0xA2), 0x77, getString(0x5A5), 0);
        } else {
            if (menuItems[save->mission[0]].key == 0xC) {
                drawText(&g, CENTRE(0x8A7, 0xA2), 0x77, getString(0x8A7), 0);
            } else {
                drawText(&g, CENTRE(menuItems[save->mission[0]].key, 0xA2), 0x77, getString(menuItems[save->mission[0]].key), 0);
            }
            drawText(&g, CENTRE(menuItems[save->mission[0]].subs[save->part[0]].key, 0xA2), 0x81, getString(menuItems[save->mission[0]].subs[save->part[0]].key), 0);
        }
        setTextAlpha(0x64);
        setTextColor(0x96, 0x96, 0xFF);
        drawText(&g, CENTRE(0x138, 0xA2), 0x95, getString(0x138), 0);
        setTextAlpha(0xFF);
        setTextColor(0x21, 0x32, 0xB0);
        if (save->mission[1] == 5) {
            drawText(&g, CENTRE(0x5A5, 0xA2), 0x9F, getString(0x5A5), 0);
        } else {
            if (menuItems[save->mission[1]].key == 0xC) {
                drawText(&g, CENTRE(0x8A7, 0xA2), 0x9F, getString(0x8A7), 0);
            } else {
                drawText(&g, CENTRE(menuItems[save->mission[1]].key, 0xA2), 0x9F, getString(menuItems[save->mission[1]].key), 0);
            }
            drawText(&g, CENTRE(menuItems[save->mission[1]].subs[save->part[1]].key, 0xA2), 0xA9, getString(menuItems[save->mission[1]].subs[save->part[1]].key), 0);
        }
    } else {
        setMenuItemTextStyle(1, &g);
        func_8005227C(&g, 0x28, 0x49, 0xAA, 0xB, getString(0x1EA));
        setMenuItemTextStyle(4, &g);
        func_8005227C(&g, 0xA2, 0x59, 0x72, 0x61, getString(0x42F));
    }
    if (arg4 & 2) {
        drawChoiceMenu(&g, arg5, 0x274);
    }
    submitGfxTask(g);
}
