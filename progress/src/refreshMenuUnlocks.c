typedef struct { u16 key; u8 flags; u8 pad[0x11]; } Sub;
typedef struct { u16 key; u8 flags; u8 pad[0xD]; Sub *subs; } Ent;
typedef struct { u8 pad[4]; u8 a[3]; u8 b[3]; u8 cur; } Save;
extern Ent menuItems[];
Save *getCurrentSlot(void);
u8 func_80055234(void);
s32 func_800462B8(void);

static inline void clearAll(void) {
    s16 i;
    s16 j;

    for (i = 0; menuItems[i].key != 0; i++) {
        menuItems[i].flags &= 0xF8;
        for (j = 0; menuItems[i].subs[j].key != 0; j++) {
            menuItems[i].subs[j].flags &= 0xF8;
        }
    }
}

/* Clears the menu's selection flags, then sets them again for the items and sub-items unlocked in the current save slot. Returns 1 when the slot's current selection changed. */
s32 refreshMenuUnlocks(void) {
    Save *save;
    s16 i;
    s16 j;
    s16 a;
    s16 b;

    clearAll();
    save = getCurrentSlot();
    a = save->a[func_80055234()];
    b = save->b[func_80055234()];
    for (i = 0; i < a; i++) {
        menuItems[i].flags |= 1;
        for (j = 0; menuItems[i].subs[j].key != 0; j++) {
            menuItems[i].subs[j].flags |= 1;
        }
    }
    for (j = 0; j < b; j++) {
        menuItems[i].subs[j].flags |= 1;
    }
    if (func_80055234() != save->cur) {
        save->cur = func_80055234();
        func_800462B8();
        return 1;
    }
    return 0;
}
