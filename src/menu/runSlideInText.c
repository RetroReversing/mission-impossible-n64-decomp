#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000E100(void);
u16 func_8000E2E0(void);
s32 func_80027828(s32);
s32 func_8002882C(s32);
void func_80063520(s16);
void func_800638FC(s16, s16, s16);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
u8 func_8006EFEC(void);
u8 func_8006EFF8(void);
void func_800277B4(s32, s32);
void func_8003B590(s32, s32, s32);
void runSaveMenu(s32, s32, s32);
void func_80063480(s32);
void func_8006ED4C(void);
s32 func_8006F060(s32);
s32 beginFrameDl(void);
void func_8006C3A4(s32 *);
void func_8006C0D8(s32);
void func_8006C2F0(void);
s32 func_8006CA34(s32);
void func_80063A10(s32 *, s32, s32);
void drawText(s32 *, s32, s32, s32, s32);
extern s8 menuButtonLatch;
extern s16 saveMenuItems;
extern s16 D_800A9874;
extern s16 D_800A9878;
extern s16 D_800A987C;

/* Slides intro text in from the right edge of the 320-pixel screen. With the
   flag from func_8006EFEC set, it runs the slide-in until a button press, then
   sets menuButtonLatch. Otherwise it loops forever, drawing two lines that
   slide in. */
void runSlideInText(void) {
    s32 gfx;
    s32 slideX;
    s32 slideX2;
    s32 slideA;
    s32 slideB;
    s32 rightEdge;
    s32 offsetA;
    s32 offsetB;
    s32 textW;
    s32 offsetX;
    s32 offsetX2;

    if (func_8006EFEC() & 1) {
        s32 t_a1;
        func_8003B590(0, 0x1E, 0x46);
        if (func_8006EFF8() & 1) {
            func_800277B4(0, 0xA);
            func_80063480(0xED);
            func_800638FC(0xED, 0, 0);
            rightEdge = 0x140;
loop_5:
            func_8000E100();
            gfx = beginFrameDl();
            func_8006C3A4(&gfx);
            func_8006C9BC(0xFF);
            func_8006C9A0(0xFE, 0x49, 0x22);
            func_80063A10(&gfx, 0xED, 0xFF);
            textW = func_8006CA34(func_8002882C(0x2A7)) & 0xFFFF;
            offsetX = rightEdge - textW;
            slideX = ((s32)(offsetX + ((u32)offsetX >> 31)) << 15) >> 16;
            drawText(&gfx, slideX, 0x73, func_8002882C(0x2A7), 0);
            func_8006C0D8(gfx);
            if (!(func_80027828(0) & 0xFF)) {
                if (!(func_8000E2E0() & 0x1000)) {
                    goto loop_5;
                }
            }
            goto block_13;
        }
        saveMenuItems = 0x2BB;
        D_800A9874 = 0x2D1;
        D_800A9878 = 0x2E6;
        D_800A987C = 0x2FE;
        runSaveMenu(4, 1, 0x64);
        func_8006ED4C();
        if (func_8006F060(0) != 2) {
            return;
        }
        func_8006ED4C();
        if (!(func_8006EFF8() & 1)) {
            return;
        }
        func_800277B4(0, 0xA);
        func_80063480(0xED);
        func_800638FC(0xED, 0, 0);
        rightEdge = 0x140;
loop_11:
        func_8000E100();
        gfx = beginFrameDl();
        func_8006C3A4(&gfx);
        func_8006C9BC(0xFF);
        func_8006C9A0(0xFE, 0x49, 0x22);
        func_80063A10(&gfx, 0xED, 0xFF);
        offsetX2 = rightEdge - (func_8006CA34(func_8002882C(0x2A7)) & 0xFFFF);
        slideX2 = ((s32)(offsetX2 + ((u32)offsetX2 >> 31)) << 15) >> 16;
        drawText(&gfx, slideX2, 0x73, func_8002882C(0x2A7), 0);
        func_8006C0D8(gfx);
        if (!(func_80027828(0) & 0xFF)) {
            if (!(func_8000E2E0() & 0x1000)) {
                goto loop_11;
            }
        }
block_13:
        func_8006C2F0();
        func_80063520(0xED);
        menuButtonLatch = 1;
        return;
    }
    rightEdge = 0x140;
    while (1) {
        gfx = beginFrameDl();
        func_8006C3A4(&gfx);
        func_8006C9A0(0xFF, 0xFF, 0xFF);
        offsetA = rightEdge - (func_8006CA34(func_8002882C(0x204)) & 0xFFFF);
        slideA = ((s32)(offsetA + ((u32)offsetA >> 31)) << 15) >> 16;
        drawText(&gfx, slideA, 0x73, func_8002882C(0x204), 0);
        offsetB = rightEdge - (func_8006CA34(func_8002882C(0x229)) & 0xFFFF);
        slideB = ((s32)(offsetB + ((u32)offsetB >> 31)) << 15) >> 16;
        drawText(&gfx, slideB, 0x7D, func_8002882C(0x229), 0);
        func_8006C0D8(gfx);
    }
}

