#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#endif

s32 getFrameCount(void);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
void setTextColorRgba(u8, u8, u8, u8);
void setTextBoxRect(u16, u16, u16, u16);
M2C_UNK drawWrappedText(void **, M2C_UNK, M2C_UNK, M2C_UNK *);
M2C_UNK drawText(void **, M2C_UNK, M2C_UNK, M2C_UNK *, s32);
M2C_UNK setCurFont(s32);
extern u16 messageTimer;
extern s8 subtitleShown;
extern M2C_UNK *subtitleNext;
extern M2C_UNK timedMessageBuf;
extern s32 debugFont;
extern u16 messageDuration;
extern u32 messageDeadline;
extern u16 subtitleHeight;
extern M2C_UNK *messageTextPtr;
extern u8 timedMessageActive;
extern s32 subtitleFont;
extern u32 subtitleExpireFrame;
extern u32 timedMessageExpire;
extern s32 messageFont;
extern M2C_UNK *subtitleTextPtr;
extern s8 subtitleFlags;
extern M2C_UNK subtitleLine;

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif

/* Draws the active HUD pop-ups (two timed message boxes and a prompt box), each for a limited number of frames, and appends their display-list commands to *dlPtr. */ void drawTimedHudMessages(void **dlPtr) {
    Gfx *gfx;
    s16 boxX;
    s16 boxX2;
    s16 boxW;
    s16 boxW2;

    if (subtitleTextPtr != NULL) {
        if ((u32) subtitleExpireFrame < getFrameCount()) {
            subtitleTextPtr = NULL;
            subtitleShown = 0;
        } else {
            setCurFont(debugFont);
            setTextColor(0xFF, 0xFF, 0xFF);
            setTextAlpha(0xFF);
            setTextColorRgba(5, 5, 5, 0x80);
            if ((u16) subtitleHeight >= 0xDU) {
                setTextBoxRect(0x1E, 0x28, 0x104, (subtitleHeight + 4) & 0xFFFF);
                drawWrappedText(dlPtr, 0, 0, subtitleTextPtr);
            } else {
                drawText(dlPtr, 0x20, 0x32, subtitleTextPtr, 1);
            }
            { gfx = (*(Gfx **) dlPtr);
                gRawWords(gfx++, 0xED000000, 0x5003C0);
                (*(Gfx **) dlPtr) = gfx; }
        }
    }
    if (messageTextPtr != NULL) {
        if ((u32) messageDeadline < getFrameCount()) {
            messageTextPtr = NULL;
            messageTimer = messageDuration;
        } else {
            setCurFont(debugFont);
            setTextColor(0xFF, 0xFF, 0xFF);
            setTextAlpha(0xFF);
            setTextBoxRect(0x3C, 0xA5, 0xEA, 0x2E);
            setTextColorRgba(5, 5, 5, 0x80);
            drawWrappedText(dlPtr, 0, 0, messageTextPtr);
            { gfx = (*(Gfx **) dlPtr);
                gRawWords(gfx++, 0xED000000, 0x5003C0);
                (*(Gfx **) dlPtr) = gfx; }
        }
    }
    if (timedMessageActive != 0) {
        if ((u32) timedMessageExpire < getFrameCount()) {
            timedMessageActive = 0;
        } else {
            setCurFont(debugFont);
            setTextColor(0xFF, 0xFF, 0xFF);
            setTextAlpha(0xFF);
            setTextColorRgba(5, 5, 5, 0x80);
            drawText(dlPtr, 0x20, 0x1E, &timedMessageBuf, 1);
        }
    }
    if (subtitleNext != NULL) {
        if ((u32) subtitleExpireFrame < getFrameCount()) {
            subtitleNext = NULL;
            return;
        }
        setCurFont(subtitleFont);
        setTextColor(0xF0, 0x10, 0x10);
        setTextAlpha(0xFF);
        if (subtitleFlags != 0) {
            boxX = 0xB4;
            boxW = 0x82;
        
        setTextBoxRect(boxX, 0x28, boxW, 0x64);} else {
            boxX = 0x1E;
            boxW = 0xA0;
        
        setTextBoxRect(boxX, 0x28, boxW, 0x64);}
        setTextColorRgba(0xA, 0xA, 0xA, 1);
        drawWrappedText(dlPtr, 0, 0, &subtitleLine);
        setCurFont(messageFont);
        setTextColor(0xFF, 0xFF, 0xFF);
        setTextAlpha(0xFF);
        boxX2 = 0xB4;
        if (subtitleFlags != 0) {
            boxW2 = 0x82;
        
        setTextBoxRect(boxX2, 0x3C, boxW2, 0x64);} else {
            boxX2 = 0x1E;
            boxW2 = 0xA0;
        
        setTextBoxRect(boxX2, 0x3C, boxW2, 0x64);}
        setTextColorRgba(0xA, 0xA, 0xA, 1);
        drawWrappedText(dlPtr, 0, 0, subtitleNext);
        { gfx = (*(Gfx **) dlPtr);
            gRawWords(gfx++, 0xED000000, 0x5003C0);
            (*(Gfx **) dlPtr) = gfx; }
    }
}
