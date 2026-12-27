#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000E100(void);
u16 func_8000E2E0(void);
s32 func_80027828(s32);
void startFadeIn(s32);
void startFadeOut(s32);
s32 isFadeActive(void);
void setMenuButtonLatch(s8);
s32 func_80048C68(void);
void func_80063520(s16);
void func_800638FC(s16, s16, s16);
s32 func_800277B4(s32, s16);
s32 updateFade(s32 *);
s32 func_80056300(s32 *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80062E84(s32 *);
s32 func_80063480(s32);
s32 func_80063A10(s32 *, s32, s32);
s32 func_8006BF10(s32);
s32 beginFrameDl(void);
s32 func_8006C0D8(s32);
s32 func_8006C2F0(void);
s32 func_8006C3A4(s32 *);
void func_80047B04(s32);

/* Shows image imageId at (x, y). Image 0xFA runs the image sequence 0xFA..0x112, two
 * frames each. Otherwise the image fades in, holds for waitSeconds or until START if
 * allowSkip is set, then fades out. */
void func_8003B738(s16 imageId, s16 waitSeconds, u8 allowSkip, s16 x, u16 y) {
    s32 dl;
    s16 curImage;
    s16 seqImage;
    s32 seqImageArg;
    s32 holdBits;
    s32 holdFrames;

    curImage = imageId;
    holdFrames = 1;
    if (imageId == 0xFA) {
        do {
            seqImage = curImage;
            seqImageArg = seqImage;
            func_80063480(seqImageArg);
            func_800638FC((s16) seqImageArg, x, (s16) y);
            dl = beginFrameDl();
            func_8006BF10(5);
            func_8006C3A4(&dl);
            func_80063A10(&dl, seqImageArg, 0xFF);
            func_80056300(&dl, 0, 0, 0x140, 0x23, 0, 0, 0, 0xFF);
            func_80056300(&dl, 0, 0xCD, 0x140, 0xF0, 0, 0, 0, 0xFF);
            func_80047B04((s32) &dl);
            func_80062E84(&dl);
            func_8006C0D8(dl);
            func_8006C2F0();
            holdBits = holdFrames << 0x18;
            holdFrames += 1;
            if (holdBits != 0) {
                curImage += 1;
                holdFrames = 0;
            }
        } while (curImage < 0x113);
        while (1) {
            if (isFadeActive() & 0xFF) {
                dl = beginFrameDl();
                func_8006C3A4(&dl);
                updateFade(&dl);
                func_8006C0D8(dl);
            } else {
                break;
            }
        }
    } else {
        func_80063480((s32) curImage);
        func_800638FC(curImage, x, (s16) y);
        func_800277B4(0, waitSeconds);
        startFadeIn(0xF);
        setMenuButtonLatch(1);
        for (;;) {
            func_8000E100();
            dl = beginFrameDl();
            func_8006C3A4(&dl);
            func_80063A10(&dl, (s32) curImage, 0xFF);
            updateFade(&dl);
            func_8006C0D8(dl);
            if (!(func_80027828(0) & 0xFF)) {
                if (!(func_80048C68() & 0xFF) || !(func_8000E2E0() & 0x1000) || !(allowSkip)) {
                    continue;
                }
            }
            break;
        }
        startFadeOut(5);
        while (1) {
            if (isFadeActive() & 0xFF) {
                dl = beginFrameDl();
                func_8006C3A4(&dl);
                func_80063A10(&dl, (s32) curImage, 0xFF);
                updateFade(&dl);
                func_8006C0D8(dl);
            } else {
                break;
            }
        }
        func_8006C2F0();
        func_80063520(curImage);
        setMenuButtonLatch(1);
    }
}
