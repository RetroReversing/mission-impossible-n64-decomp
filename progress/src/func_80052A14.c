typedef struct { s8 keys[0xA]; s16 len; void (*fn)(s16, s16); s16 a; s16 b; } Cheat;
s32 func_8000E2E0(void);
void func_8000D014(s32, s32, s32);
extern s8 D_800899F0[];
extern s16 menuResult;
extern Cheat keyPages[];

void func_80052A14(void) {
    u8 ok; /* the original never clears it when no button is pressed */
    u16 i;
    u16 j;

    if (func_8000E2E0() & 2) {
        D_800899F0[menuResult++] = 'G';
        ok = 1;
    } else if (func_8000E2E0() & 1) {
        D_800899F0[menuResult++] = 'D';
        ok = 1;
    } else if (func_8000E2E0() & 8) {
        D_800899F0[menuResult++] = 'H';
        ok = 1;
    } else if (func_8000E2E0() & 4) {
        D_800899F0[menuResult++] = 'B';
        ok = 1;
    } else if (func_8000E2E0() & 0x20) {
        D_800899F0[menuResult++] = 'L';
        ok = 1;
    } else if (func_8000E2E0() & 0x10) {
        D_800899F0[menuResult++] = 'R';
        ok = 1;
    } else if (func_8000E2E0() & 0x2000) {
        D_800899F0[menuResult++] = 'Z';
        ok = 1;
    }
    if (ok) {
        for (i = 0; keyPages[i].len != 0; i++) {
            ok = 1;
            for (j = 0; j < menuResult; j++) {
                if (keyPages[i].keys[j] != D_800899F0[j]) {
                    ok = 0;
                    break;
                }
            }
            if (ok) {
                break;
            }
        }
        if (!ok) {
            menuResult = 0;
        } else if (menuResult >= 5) {
            menuResult = 0;
            if (keyPages[i].fn != 0) {
                func_8000D014(0x6F, 0, 0);
                keyPages[i].fn(keyPages[i].a, keyPages[i].b);
            }
        }
    }
}
