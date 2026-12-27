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
void func_8006C9C8(u8, u8, u8, u8);
void func_8006CA10(u16, u16, u16, u16);
M2C_UNK func_8006CFA8(void **, M2C_UNK, M2C_UNK, M2C_UNK *);
M2C_UNK drawText(void **, M2C_UNK, M2C_UNK, M2C_UNK *, s32);
M2C_UNK func_8006E35C(s32);
extern u16 D_800862E0;
extern s8 D_800862E2;
extern M2C_UNK *subtitleNext;
extern M2C_UNK D_800A9240;
extern s32 D_800A950C;
extern u16 D_800A9648;
extern u32 messageDeadline;
extern u16 subtitleHeight;
extern M2C_UNK *messageText;
extern u8 D_800A9848;
extern s32 D_800A9858;
extern u32 subtitleExpireFrame;
extern u32 D_800BA8B8;
extern s32 D_800BA8F4;
extern M2C_UNK *subtitleText;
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

    if (subtitleText != NULL) {
        if ((u32) subtitleExpireFrame < getFrameCount()) {
            subtitleText = NULL;
            D_800862E2 = 0;
        } else {
            func_8006E35C(D_800A950C);
            setTextColor(0xFF, 0xFF, 0xFF);
            setTextAlpha(0xFF);
            func_8006C9C8(5, 5, 5, 0x80);
            if ((u16) subtitleHeight >= 0xDU) {
                func_8006CA10(0x1E, 0x28, 0x104, (subtitleHeight + 4) & 0xFFFF);
                func_8006CFA8(dlPtr, 0, 0, subtitleText);
            } else {
                drawText(dlPtr, 0x20, 0x32, subtitleText, 1);
            }
            { gfx = (*(Gfx **) dlPtr);
                gRawWords(gfx++, 0xED000000, 0x5003C0);
                (*(Gfx **) dlPtr) = gfx; }
        }
    }
    if (messageText != NULL) {
        if ((u32) messageDeadline < getFrameCount()) {
            messageText = NULL;
            D_800862E0 = D_800A9648;
        } else {
            func_8006E35C(D_800A950C);
            setTextColor(0xFF, 0xFF, 0xFF);
            setTextAlpha(0xFF);
            func_8006CA10(0x3C, 0xA5, 0xEA, 0x2E);
            func_8006C9C8(5, 5, 5, 0x80);
            func_8006CFA8(dlPtr, 0, 0, messageText);
            { gfx = (*(Gfx **) dlPtr);
                gRawWords(gfx++, 0xED000000, 0x5003C0);
                (*(Gfx **) dlPtr) = gfx; }
        }
    }
    if (D_800A9848 != 0) {
        if ((u32) D_800BA8B8 < getFrameCount()) {
            D_800A9848 = 0;
        } else {
            func_8006E35C(D_800A950C);
            setTextColor(0xFF, 0xFF, 0xFF);
            setTextAlpha(0xFF);
            func_8006C9C8(5, 5, 5, 0x80);
            drawText(dlPtr, 0x20, 0x1E, &D_800A9240, 1);
        }
    }
    if (subtitleNext != NULL) {
        if ((u32) subtitleExpireFrame < getFrameCount()) {
            subtitleNext = NULL;
            return;
        }
        func_8006E35C(D_800A9858);
        setTextColor(0xF0, 0x10, 0x10);
        setTextAlpha(0xFF);
        if (subtitleFlags != 0) {
            boxX = 0xB4;
            boxW = 0x82;
        
        func_8006CA10(boxX, 0x28, boxW, 0x64);} else {
            boxX = 0x1E;
            boxW = 0xA0;
        
        func_8006CA10(boxX, 0x28, boxW, 0x64);}
        func_8006C9C8(0xA, 0xA, 0xA, 1);
        func_8006CFA8(dlPtr, 0, 0, &subtitleLine);
        func_8006E35C(D_800BA8F4);
        setTextColor(0xFF, 0xFF, 0xFF);
        setTextAlpha(0xFF);
        boxX2 = 0xB4;
        if (subtitleFlags != 0) {
            boxW2 = 0x82;
        
        func_8006CA10(boxX2, 0x3C, boxW2, 0x64);} else {
            boxX2 = 0x1E;
            boxW2 = 0xA0;
        
        func_8006CA10(boxX2, 0x3C, boxW2, 0x64);}
        func_8006C9C8(0xA, 0xA, 0xA, 1);
        func_8006CFA8(dlPtr, 0, 0, subtitleNext);
        { gfx = (*(Gfx **) dlPtr);
            gRawWords(gfx++, 0xED000000, 0x5003C0);
            (*(Gfx **) dlPtr) = gfx; }
    }
}
