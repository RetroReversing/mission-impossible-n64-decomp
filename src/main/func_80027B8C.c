#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 getFrameCount(void);
void func_8006CA10(s16, s16, s16, s16);
s16 wrappedTextHeight(s32, s8 *);
s32 func_8006E35C(s32);
s32 strlen(s8 *);
extern s32 osTvType;
extern s32 D_800A950C;
extern u16 D_800A9650;
extern s32 D_800B9940;
extern s8 *D_800BADD4;

void func_80027B8C(s8 *arg0) {
    s8 *p = arg0;
    u8 on = 0;
    while (*p != 0) {
        if (*p == '~') {
            on ^= 1;
            *p++ = -1;
            if (on) {
                while (*p != 0 && *p != 0x7E) {
                    u8 c = *p;
                    if (c >= 'A' && c <= 'Z') { *p = c + 0x4A; }
                    else if (c >= 'a' && c <= 'z') { *p = c + 0x2A; }
                    p++;
                }
            }
        } else {
            if (*p == '$') { *p = 0xA; }
            p++;
        }
    }
    if ((*(u8 *) arg0 == 0) || ((strlen(arg0) == 1) && (*(u8 *) arg0 == 0xA))) {
        D_800BADD4 = NULL;
        D_800B9940 = 0;
    } else {
        D_800BADD4 = arg0;
        func_8006E35C(D_800A950C);
        func_8006CA10(0x1E, 0x28, 0x104, 0x64);
        D_800A9650 = wrappedTextHeight(0, arg0);
        if (D_800A9650 == 0) {
            D_800BADD4 = NULL;
            D_800B9940 = 0;
        } else {
            D_800B9940 = getFrameCount() + ((osTvType != 0) ? 0x12C : 0xFA);
            D_800B9940 += strlen(D_800BADD4) * 2;
        }
    }
}

