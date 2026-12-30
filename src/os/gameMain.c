#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void initMessageState(void); /* matched callee */
void loadTextArchive(void); /* matched callee */
void loadBankArchive(void); /* matched callee */
void loadRadarBlips(void); /* matched callee */
void initSaveSystem(void); /* matched callee */
void loadSceneArchive(void); /* matched callee */
void initBankArchive(void); /* matched callee */
void initBankSystem(void); /* matched callee */
void loadRadarBlipArchive(void); /* matched callee */
void setRomDmaMaxChunk(s32); /* matched callee */
s32 initRomDma(s32); /* matched callee */
void setGfxBufferPtrs(s32, s32); /* matched callee */
void setGfxDoneCallback(s32); /* matched callee */
void osViSetSpecialFeatures(u32); /* matched callee */
M2C_UNK audioSystemInit();                            /* extern */
M2C_UNK runPromptScreen();                            /* extern */
M2C_UNK initAnimBanks();                            /* extern */
M2C_UNK initShadowVerts();                            /* extern */
M2C_UNK initScheduler(s32, M2C_UNK);                /* extern */
M2C_UNK gfxSetMode(s32, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK gfxInit();                            /* extern */
M2C_UNK initControllers(M2C_UNK);                     /* extern */
M2C_UNK initControllerPaks();                            /* extern */
extern s32 osTvType;
extern M2C_UNK gfxUcodeText;
extern M2C_UNK gfxInitDl;
extern M2C_UNK gGfxBuffer1;
extern M2C_UNK haltGame;

/* Game entry point: brings up the video, graphics, controllers, audio and animation systems in order, then runs the prompt screen loop forever. */ void gameMain(void) {
    setGfxBufferPtrs((s32) &gfxUcodeText, (s32) &gGfxBuffer1);
    setRomDmaMaxChunk(0x4000);
    initRomDma(0xC8);
    initScheduler((-(osTvType == 2) & 0x1E) | 2, 1);
    gfxSetMode((-(osTvType == 2) & 0x1E) | 2, 1, &gfxInitDl, 0x1194);
    gfxInit();
    initControllers(1);
    initControllerPaks();
    audioSystemInit();
    setGfxDoneCallback((s32) &haltGame);
    loadSceneArchive();
    loadRadarBlips();
    loadBankArchive();
    initAnimBanks();
    initBankArchive();
    initBankSystem();
    initShadowVerts();
    initMessageState();
    loadTextArchive();
    initSaveSystem();
    loadRadarBlipArchive();
    osViSetSpecialFeatures(0x55U);
loop_1:
    runPromptScreen();
    goto loop_1;
}

