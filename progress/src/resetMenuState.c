typedef struct Sub { u16 key; u8 flags; u8 pad[17]; } Sub;
typedef struct Ent { u16 key; u8 flags; u8 pad[13]; Sub *subs; } Ent;

extern Ent menuItems[];

void *func_8004634C(void);
void func_8000D9E0(u8, u8);
void func_8000DA50(u8);
u8 func_8000DA5C(void);
u8 func_8000E000(void);
u8 func_8000E00C(void);
void func_80055228(s8);
u8 func_80055234(void);
void func_8000EAB4(u8);
u8 func_8000EAC0(void);
void func_8000E304(u8);
s8 func_8003C2E4(void);
void func_8003C2F0(s32);

typedef struct B4 { u16 a; u16 b; } B4;
extern B4 D_80092124;
/* Clears the flags on every menu item and sub-item, then resets the menu state block to its defaults. */ void resetMenuState(void) {
    u8 *menuState;
    s16 i;
    s16 j;

    menuState = func_8004634C();
    for (i = 0; menuItems[i].key != 0; i++) {
        menuItems[i].flags &= 0xF8;
        for (j = 0; menuItems[i].subs[j].key != 0; j++) {
            menuItems[i].subs[j].flags &= 0xF8;
        }
    }
    func_8000D9E0(7, 7);
    func_8000DA50(0);
    menuState[0xB] = func_8000DA5C();
    menuState[0xD] = func_8000E000();
    menuState[0xC] = func_8000E00C();
    func_80055228(1);
    menuState[5] = 0;
    menuState[8] = 0;
    func_80055228(0);
    menuState[4] = 0;
    menuState[7] = 0;
    menuState[0xA] = func_80055234();
    func_8000EAB4(0);
    menuState[0xE] = func_8000EAC0();
    if (menuState[0x11]) {
        func_8000E304(0);
    }
    menuState[0x11] = 0;
    if (func_8003C2E4() != 1) {
        func_8003C2F0(0);
    }
    menuState[0x10] = func_8003C2E4();
    *(B4 *)(menuState + 0x12) = D_80092124;
}
