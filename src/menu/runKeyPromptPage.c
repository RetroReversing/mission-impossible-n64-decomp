#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 id; s16 x; s16 y; } Icon;
typedef struct { u8 keys[10]; u16 title; s32 on; s32 pad; } Page;
extern Icon keyPageIcons[];
extern Page cheatCodes[];
extern u8 menuButtonLatch;
void func_8000E100(void);
u16 func_8000E2E0(void);
char *func_8002882C(s32);
void func_80027870(char *);
s32 func_80051ED8(s32 *, char *, s16 *, u16, u16, u16, s16);
void func_80052618(Icon *);
void func_800526AC(Icon *);
void func_80052728(s32 *, s32);
void func_80056300(s32 *, s16, s16, s16, s16, u8, u8, u8, u8);
void func_800638FC(s16, s16, s16);
void func_80063A10(s32 *, s16, u8);
s32 beginFrameDl(void);
void func_8006C0D8(s32);
void func_8006C2F0(void);
void func_8006C3A4(s32 *);
u16 func_8006CA34(char *);
u16 func_8006E530(void);
char *func_80083560(char *, const char *);
char *strcpy(char *, const char *);

static inline u8 buttonReleased(void) {
    if (menuButtonLatch != 0) {
        if (!(func_8006E530() & 0xD000)) {
            menuButtonLatch = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

/* Shows a key-prompt page: a centered title line and a row of button icons for
 * the page's key sequence, with the sequence's keys lit up as they are reached.
 * Waits until A or B is pressed. */
void runKeyPromptPage(s16 page) {
    char titleLine[256];
    s32 dl;
    s16 scrollPos;
    u16 i;
    u16 pad;

    if (cheatCodes[page].on == 0) {
        return;
    }
    func_80052618(keyPageIcons);
    scrollPos = 0;
    strcpy(titleLine, func_8002882C(0x8BE));
    pad = (0xDA - func_8006CA34(func_8002882C(cheatCodes[page].title))) / 2;
    pad /= 7;
    while (pad != 0) {
        func_80083560(titleLine, " ");
        pad--;
    }
    func_80083560(titleLine, func_8002882C(cheatCodes[page].title));
    func_80083560(titleLine, func_8002882C(0x941));
    func_80027870(titleLine);
    while (1) {
        func_8000E100();
        if (buttonReleased() && (func_8000E2E0() & 0x9000)) {
            break;
        }
        i = 0;
        dl = beginFrameDl();
        func_8006C3A4(&dl);
        func_80063A10(&dl, keyPageIcons[0].id, 0xFF);
        func_80063A10(&dl, keyPageIcons[1].id, 0xFF);
        func_80063A10(&dl, keyPageIcons[2].id, 0xFF);
        func_80056300(&dl, 0x32, 0x64, 0x10C, 0xB6, 0, 0, 0, 0xAA);
        for (; i < 5; i++) {
            switch ((s8) (cheatCodes[page].keys[i] - 'B')) {
            case 'D' - 'B':
                func_800638FC(keyPageIcons[3].id, keyPageIcons[3].x + i * 30, keyPageIcons[3].y);
                func_80063A10(&dl, keyPageIcons[3].id, 0xFF);
                break;
            case 'G' - 'B':
                func_800638FC(keyPageIcons[4].id, keyPageIcons[4].x + i * 30, keyPageIcons[4].y);
                func_80063A10(&dl, keyPageIcons[4].id, 0xFF);
                break;
            case 'H' - 'B':
                func_800638FC(keyPageIcons[5].id, keyPageIcons[5].x + i * 30, keyPageIcons[5].y);
                func_80063A10(&dl, keyPageIcons[5].id, 0xFF);
                break;
            case 0:
                func_800638FC(keyPageIcons[6].id, keyPageIcons[6].x + i * 30, keyPageIcons[6].y);
                func_80063A10(&dl, keyPageIcons[6].id, 0xFF);
                break;
            case 'R' - 'B':
                func_800638FC(keyPageIcons[7].id, keyPageIcons[8].x + i * 30, keyPageIcons[7].y);
                func_80063A10(&dl, keyPageIcons[7].id, 0xFF);
                break;
            case 'L' - 'B':
                func_800638FC(keyPageIcons[8].id, keyPageIcons[8].x + i * 30, keyPageIcons[8].y);
                func_80063A10(&dl, keyPageIcons[8].id, 0xFF);
                break;
            }
        }
        func_80052728(&dl, 0x8B0);
        func_80051ED8(&dl, titleLine, &scrollPos, 0x32, 0x64, 0xDA, 0x52);
        func_8006C0D8(dl);
    }
    menuButtonLatch = 1;
    func_8006C2F0();
    func_800526AC(keyPageIcons);
}

