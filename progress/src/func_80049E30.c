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
extern Box D_80089CC8[];
extern Icon D_80089CE8[];
extern Icon D_80089CFC[];
extern Entry D_8008A044[];
extern Msg menuItems[];
char *getString(s32);
Save *getCurrentSlot(void);
u8 func_800463AC(s16);
void drawChoiceMenu(s32 *, s16, u16);
void drawSlotPips(s32 *, s16, s16, s16, s16);
void func_8005227C(s32 *, s16, s16, s16, s16, char *);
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

void func_80049E30(s16 arg0, s16 arg1, s8 arg2, s16 arg3, u8 arg4, u16 arg5) {
    char buf[56];
    s32 g;
    s16 i;
    Save *save;

    save = getCurrentSlot();
    g = beginFrameDl();
    gfxClearColorBuffer(&g);
    drawBlip(&g, D_80089CFC[0].id, 0xFF);
    drawBlip(&g, D_80089CFC[1].id, 0xFF);
    drawBlip(&g, D_80089CFC[2].id, 0xFF);
    drawSlotPips(&g, D_80089CFC[3].id, arg1 - 1, D_80089CFC[4].id, arg0);
    drawTitleText(&g, 0x289);
    setTextAlpha(0xFF);
    setTextColor(0x14, 0x14, 0x50);
    if (func_800463AC(arg0)) {
        sprintf(buf, "%s %d", getString(0x42A), arg0 + 1);
        func_8005227C(&g, 0x28, 0x49, 0xAA, 0xB, buf);
    } else {
        func_8005227C(&g, 0x28, 0x49, 0xAA, 0xB, getString(0x1EA));
    }
    for (i = 0; D_8008A044[i].text != 0; i++) {
        setTextAlpha(0xC8);
        setTextColor(0x5A, 0x5A, 0x96);
        if (arg3 == i) {
            if (arg2 != 0) {
                setBlipPos(D_80089CE8[arg3].id, D_80089CE8[arg3].x, D_80089CE8[arg3].y);
                drawBlip(&g, D_80089CE8[arg3].id, 0xFF);
            }
            setTextAlpha(0xFF);
            setTextColor(0x14, 0x14, 0x50);
        }
        func_8005227C(&g, D_80089CC8[i].x0, D_80089CC8[i].y0, D_80089CC8[i].x1 - D_80089CC8[i].x0,
                      D_80089CC8[i].y1 - D_80089CC8[i].y0, getString(D_8008A044[i].text));
    }
    setTextAlpha(0xFF);
    setTextColor(0x1E, 0x50, 0xFF);
    if (func_800463AC(arg0)) {
        sprintf(buf, "%s %d", getString(0x42A), arg0 + 1);
        func_8005227C(&g, 0x28, 0x49, 0xAA, 0xB, buf);
    } else {
        func_8005227C(&g, 0x28, 0x49, 0xAA, 0xB, getString(0x1EA));
    }
    if (func_800463AC(arg0)) {
        setTextAlpha(0x64);
        setTextColor(0x96, 0x96, 0xFF);
        drawText(&g, CENTRE(0x143), 0x6D, getString(0x143), 0);
        setTextAlpha(0xFF);
        setTextColor(0x1E, 0x32, 0x96);
        if (save->mission[0] == 5) {
            drawText(&g, CENTRE(0x5A5), 0x77, getString(0x5A5), 0);
        } else {
            if (menuItems[save->mission[0]].key == 0xC) {
                drawText(&g, CENTRE(0x8A7), 0x77, getString(0x8A7), 0);
            } else {
                drawText(&g, CENTRE(menuItems[save->mission[0]].key), 0x77, getString(menuItems[save->mission[0]].key), 0);
            }
            drawText(&g, CENTRE(menuItems[save->mission[0]].subs[save->part[0]].key), 0x81,
                          getString(menuItems[save->mission[0]].subs[save->part[0]].key), 0);
        }
        setTextAlpha(0x64);
        setTextColor(0x96, 0x96, 0xFF);
        drawText(&g, CENTRE(0x138), 0x95, getString(0x138), 0);
        setTextAlpha(0xFF);
        setTextColor(0x21, 0x32, 0xB0);
        if (save->mission[1] == 5) {
            drawText(&g, CENTRE(0x5A5), 0x9F, getString(0x5A5), 0);
        } else {
            if (menuItems[save->mission[1]].key == 0xC) {
                drawText(&g, CENTRE(0x8A7), 0x9F, getString(0x8A7), 0);
            } else {
                drawText(&g, CENTRE(menuItems[save->mission[1]].key), 0x9F, getString(menuItems[save->mission[1]].key), 0);
            }
            drawText(&g, CENTRE(menuItems[save->mission[1]].subs[save->part[1]].key), 0xA9,
                          getString(menuItems[save->mission[1]].subs[save->part[1]].key), 0);
        }
    } else {
        setTextAlpha(0xFF);
        setTextColor(0x1E, 0x32, 0x96);
        func_8005227C(&g, 0xA2, 0x59, 0x72, 0x61, getString(0x42F));
    }
    if (arg4 & 1) {
        drawChoiceMenu(&g, arg5, 0x265);
    } else if (arg4 & 2) {
        drawChoiceMenu(&g, arg5, 0x274);
    }
    submitGfxTask(g);
}
