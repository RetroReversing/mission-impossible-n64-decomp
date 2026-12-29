#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Cmd;
typedef struct { u8 col[3]; char pad1; u8 colc[3]; char pad2; } AmbientC;
typedef struct { u8 col[3]; char pad1; u8 colc[3]; char pad2; s8 dir[3]; char pad3; } LightC;
typedef struct { AmbientC a; LightC l[1]; } Lights1C;
typedef struct { s32 id; s32 rom; s32 size; } StageRef;
typedef struct { u8 r, g, b; } Rgb;
typedef struct { char pad0[8]; union { s32 w; Rgb c; } fog; } Scene;
typedef struct { char pad0[0x18]; f32 x; f32 y; f32 z; } Obj;
typedef struct { char pad0[6]; u16 near; u16 far; } FogInfo;
#define CMD(p, a, b) { Cmd *_g = (p)++; _g->w0 = (u32)(a); _g->w1 = (u32)(b); }

void initTaskPools(s16);
void freeTaskPools(void);
void loadPathGrid(s32);
void freePathData(void);
void setDrawDistSq(s32);
void setSoundReverb(s8);
void pauseSoundSlots(void);
void resumeSoundSlots(void);
void resetPendingSound(void);
void playPendingSound(void);
void updateSoundVolumeAndPan(void);
void updateSoundSlots(void);
void stopSoundSlots(void);
void pollPadButtons(void);
void pollMenuButtons(void);
u16 getButtonsPressed(void);
void setScriptValue(s16);
u16 getCamMode(void);
void freeCamData(void);
void cameraReset(void);
void cameraSetTarget(Obj *, f32, f32, f32);
void loadCamPathBank(s32);
void updateCameraLookInput(void);
void updateCameraMatrices(Cmd **);
void loadCollisionArea(s32);
void freeCollisionBank(void);
void startTimer(void);
u16 getMenuCursor(void);
void setSceneState(s8);
void setStageReadyFlag(void);
void drawCurrentAreaBlip(Cmd **);
void drawHud(Cmd **);
void clearMessageState(void);
void setDebugFontWhite(void);
void clearSubtitle(void);
u8 getSubtitleShown(void);
void drawTimedHudMessages(Cmd **);
void flushBankCache(void);
void initItemBounds(void);
void freeItemBuffers(void);
void initStageSystems(s32);
void freePartBuffers(void);
void freeParticleBuffers(void);
void setFadeAlpha(s32);
void updateFade(Cmd **);
void loadAreaData(s32);
void freeAreaData(void);
void updateRoomVisibility(s32, s32);
void buildNodeAreaLists(s32);
void freeMenuDataBlock(void);
void freeSlotPools(void);
s32 getStageCounter(void);
void setStageCounter(s32);
void menuResetFadeWithFlags(s16);
s16 getMenuFlagsWord(void);
void updateMenuScreen(Cmd **);
void clearRadarBlips(void);
s32 runOptionMenu(s16);
void showImageScreen(s16, s16, u8, s16, s32);
void disableStageTimer(void);
u8 testPlayerFlag(s32);
void setSelectedSlot(s16);
u8 getGameLockFlag(void);
Obj *getPlayer(void);
void updateShooterPlayer(s16);
void setStageByte(s8);
void menuResetSlots(s32);
void updateRadarSlots(void);
void resetBoxEntries(void);
void sceneRelocateSplitTree(void);
void drawWorldScene(Cmd **);
void setMenuButtonLatch(s8);
u8 menuInputReady(void);
u8 runEntryMenu(void);
void clearBankSlotTableCache(void);
void clearAnimCache(void);
void clearBankSlotsCache(void);
void loadMenuEntries(s32);
void freeMenuEntries(void);
s8 checkMenuEntries(void);
void radarSetCenterBody(Obj *);
void initRadar(void);
void clearRadarBodies(void);
void resetStageTaskSlots(void);
void runStageTaskSlot(void);
void stageLoadBanks(s32);
void freeStageLists(void);
void releaseRadarAndParticles(void);
void expireRadarBlips(void);
void releaseRadarBlips(void);
s32 loadArchive(s32, s32);
void freeObjBuffers(s32);
void *loadBank(s32, u32);
void taskPoolFree(void *);
u32 heapLargestFree(void);
s32 heapFreeBytes(void);
void setGfxClearColor(s32);
Cmd *beginFrameDl(void);
void submitGfxTask(Cmd *);
void waitGfxTaskAcks(void);
void waitForNextFrame(void);
s32 getFrameCount(void);
void saveFrameCount(void);
void restoreFrameCount(void);
void gfxClearColorBuffer(Cmd **);
void gfxClearZBuffer(Cmd **);
s32 getGfxMaxDlWords(void);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
void drawText(Cmd **, s16, s16, char *, s32);
void setCurFont(s32);
void startRumble(s8);
void queueRumble(s8);
void initRumblePak(s32);
s32 strToInt(char *);
s32 func_800768C0(char *, char *, ...);
extern u8 sfxToggleFlag;
extern u8 menuActiveFlag;
extern Lights1C ambientLight;
extern Lights1C stageLightsAlt;
extern u8 scriptLatchFlag;
extern u8 menuPageFlag;
extern char debugStatsFormat[];
extern Scene *sceneBase;
extern s32 sceneSplitTree;
extern u8 drawEnabledFlag;
extern s16 splitTolerance;
extern s16 splitWidth;
extern u16 bankParamB;
extern u16 bankParamA;
extern u8 entryInitial0;
extern u8 entryInitial1;
extern u8 entryInitial2;
extern u8 triggerFlag;
extern s16 pendingImageWaitSecs;
extern s32 debugFont;
extern s32 loadedArchive;
extern s32 sceneTable;
extern u8 pendingParamsFlag;
extern s16 D_800B9948;
extern s16 pendingImageX;
extern s8 stageActiveFlag;
extern s16 pendingImageId;

static inline void drawBlank(void) {
    Cmd *gfx = beginFrameDl();

    gfxClearZBuffer(&gfx);
    gfxClearColorBuffer(&gfx);
    updateCameraMatrices(&gfx);
    submitGfxTask(gfx);
}

static inline s32 stageNumber(void) {
    char num[3];
    char *text;
    s32 index;

    text = loadBank(loadedArchive, 0);
    num[0] = text[0];
    num[1] = text[1];
    num[2] = 0;
    index = strToInt(num);
    taskPoolFree(text);
    return index;
}

static inline void drawFps(Cmd **gfx, s32 frames) {
    char buf[0x400];
    u16 fps;
    u32 a;
    s32 b;

    fps = 60 / frames;
    setCurFont(debugFont);
    setTextColor(0xFF, 0xFF, 0xFF);
    setTextAlpha(0xFF);
    a = heapLargestFree();
    b = heapFreeBytes();
    func_800768C0(buf, debugStatsFormat, a, b, fps, getGfxMaxDlWords());
    drawText(gfx, 0x20, 0x10, buf, 0);
}

/* Runs one stage from load to exit: sets up its banks, scene, fog and radar, then loops drawing frames until the player leaves or the menu takes over. */
s32 runStage(StageRef *stageRef, s32 unkArg1, s8 stageFlags) {
    s32 lastFrame;
    s32 frame;
    s16 exitCode;
    Cmd *dl;

    stageActiveFlag = 1;
    splitWidth = 10;
    splitTolerance = 5000;
    setFadeAlpha(0xFF);
    waitGfxTaskAcks();
    releaseRadarBlips();
    clearAnimCache();
    clearBankSlotsCache();
    flushBankCache();
    clearBankSlotTableCache();
    setDrawDistSq(3000);
    resetBoxEntries();
    menuResetSlots(menuPageFlag);
    setSceneState(1);
    setTextColor(0xFF, 0xFF, 0xFF);
    loadedArchive = loadArchive(stageRef->rom, stageRef->size);
    loadMenuEntries(loadedArchive);
    if (stageFlags & 2) {
        runOptionMenu(20);
    } else {
        freeMenuDataBlock();
    }
    loadAreaData(loadedArchive);
    loadCamPathBank(loadedArchive);
    loadCollisionArea(loadedArchive);
    loadPathGrid(loadedArchive);
    initStageSystems(loadedArchive);
    sceneBase = loadBank(sceneTable, (u8) stageNumber());
    if (sceneBase != NULL) {
        sceneRelocateSplitTree();
        if (sceneSplitTree != 0) {
            buildNodeAreaLists(sceneSplitTree);
        }
    }
    initItemBounds();
    setStageCounter(0);
    startTimer();
    stageLoadBanks(loadedArchive);
    initRadar();
    initTaskPools(250);
    setSoundReverb(0);
    setSelectedSlot(0);
    setStageByte(0);
    if ((sceneBase->fog.w & ~0xFF) == 0) {
        drawEnabledFlag = 0;
        bankParamA = 996;
        bankParamB = 1000;
    } else {
        FogInfo *fogInfo;

        drawEnabledFlag = 1;
        fogInfo = loadBank(loadedArchive, 10);
        if (fogInfo->near != 0) {
            bankParamA = fogInfo->near;
        } else {
            bankParamA = 996;
        }
        if (fogInfo->far != 0) {
            bankParamB = fogInfo->far;
        } else {
            bankParamB = 1000;
        }
        taskPoolFree(fogInfo);
    }
    {
        u8 fogR = sceneBase->fog.c.r;
        u8 fogG = sceneBase->fog.c.g;
        u8 fogB = sceneBase->fog.c.b;

        entryInitial0 = fogR;
        entryInitial1 = fogG;
        entryInitial2 = fogB;
    }
    pollMenuButtons();
    menuResetFadeWithFlags(0);
    disableStageTimer();
    clearMessageState();
    setStageReadyFlag();
    resetStageTaskSlots();
    setDebugFontWhite();
    cameraReset();
    runStageTaskSlot();
    updateRoomVisibility((s32) getPlayer()->x, (s32) getPlayer()->z);
    setScriptValue(5);
    if (getCamMode() == 0) {
        cameraSetTarget(getPlayer(), 0.0f, 180.0f, 200.0f);
    }
    drawBlank();
    runStageTaskSlot();
    drawBlank();
    scriptLatchFlag = 0;
    lastFrame = getFrameCount() - 1;
    radarSetCenterBody(getPlayer());
    while (1) {
        pollMenuButtons();
        updateSoundSlots();
        updateSoundVolumeAndPan();
        expireRadarBlips();
        setGfxClearColor(((entryInitial0 << 8) & 0xF800) | ((entryInitial1 << 3) & 0x7C0) | ((entryInitial2 >> 2) & 0x3E) | 1);
        dl = beginFrameDl();
        frame = getFrameCount();
        while (lastFrame + 1 >= frame) {
            waitForNextFrame();
            frame++;
        }
        gfxClearZBuffer(&dl);
        gfxClearColorBuffer(&dl);
        CMD(dl, 0xB7000000, 0x20000);
        switch (getStageCounter()) {
        case 0:
            CMD(dl, 0xBC000002, 0x80000040);
            CMD(dl, 0x03860010, &ambientLight.l[0]);
            CMD(dl, 0x03880010, &ambientLight.a);
            break;
        case 1:
            CMD(dl, 0xBC000002, 0x80000040);
            CMD(dl, 0x03860010, &stageLightsAlt.l[0]);
            CMD(dl, 0x03880010, &stageLightsAlt.a);
            break;
        }
        CMD(dl, 0xB6000000, 0x20000);
        CMD(dl, 0xBC001006, (u32) sceneBase - 0x80000000);
        if (drawEnabledFlag != 0) {
            CMD(dl, 0xF8000000, (entryInitial0 << 24) | (entryInitial1 << 16) | (entryInitial2 << 8) | 0xFF);
            CMD(dl, 0xBC000008, ((128000 / (bankParamB - bankParamA)) << 16) | (((500 - bankParamA) * 256 / (bankParamB - bankParamA)) & 0xFFFF));
        }
        queueRumble(0);
        if (triggerFlag != 0) {
            startRumble(0);
        }
        triggerFlag = 0;
        if (!getGameLockFlag() && getMenuCursor()) {
            updateShooterPlayer(getCamMode());
        }
        if (getSubtitleShown() && (getButtonsPressed() & 0x8000)) {
            clearSubtitle();
        }
        drawWorldScene(&dl);
        runStageTaskSlot();
        if (!(getMenuFlagsWord() & 1)) {
            if ((((testPlayerFlag(4) && testPlayerFlag(2)) || testPlayerFlag(0x80000)) && !getGameLockFlag())
                || ((getCamMode() & 0x40) && getCamMode() < 0x80)) {
                drawCurrentAreaBlip(&dl);
            }
        }
        updateMenuScreen(&dl);
        if (stageFlags & 1) {
            drawHud(&dl);
        }
        drawTimedHudMessages(&dl);
        updateFade(&dl);
        if (sfxToggleFlag != 0) {
            drawFps(&dl, frame - lastFrame);
        }
        lastFrame = frame;
        submitGfxTask(dl);
        updateCameraLookInput();
        if (pendingParamsFlag != 0) {
            waitGfxTaskAcks();
            saveFrameCount();
            initRumblePak(0);
            showImageScreen(pendingImageId, pendingImageWaitSecs, 1, pendingImageX, D_800B9948);
            pendingParamsFlag = 0;
            pollMenuButtons();
            restoreFrameCount();
        }
        if (!menuInputReady()) {
            continue;
        }
        if ((menuActiveFlag != 0 ? stageFlags == 0 : 1) && (getButtonsPressed() & 0x1000)
            && ((getCamMode() & 0x4000) == 0 | stageFlags == 0)) {
            initRumblePak(0);
            waitGfxTaskAcks();
            releaseRadarBlips();
            if (heapLargestFree() < 0x55730) {
                clearAnimCache();
                if (heapLargestFree() < 0x55730) {
                    clearBankSlotsCache();
                    if (heapLargestFree() < 0x55730) {
                        flushBankCache();
                        if (heapLargestFree() < 0x55730) {
                            clearBankSlotTableCache();
                        }
                    }
                }
            }
            setGfxClearColor(1);
            if (stageFlags == 0) {
                break;
            }
            saveFrameCount();
            pauseSoundSlots();
            resetPendingSound();
            setMenuButtonLatch(1);
            if (runEntryMenu()) {
                break;
            }
            pollPadButtons();
            setMenuButtonLatch(1);
            setDebugFontWhite();
            resumeSoundSlots();
            playPendingSound();
            restoreFrameCount();
        }
        if (scriptLatchFlag != 0) {
            initRumblePak(0);
            setGfxClearColor(1);
            break;
        }
    }
    updateRadarSlots();
    waitGfxTaskAcks();
    releaseRadarBlips();
    clearAnimCache();
    clearBankSlotsCache();
    flushBankCache();
    clearBankSlotTableCache();
    stopSoundSlots();
    setSoundReverb(0);
    clearRadarBlips();
    clearRadarBodies();
    freeTaskPools();
    freeStageLists();
    taskPoolFree(sceneBase);
    freeItemBuffers();
    freePathData();
    freeAreaData();
    freeCamData();
    freeCollisionBank();
    freeObjBuffers(loadedArchive);
    setGfxClearColor(1);
    if (stageFlags == 0) {
        exitCode = 2;
    } else if (scriptLatchFlag == 0) {
        exitCode = 0;
    } else if (getMenuCursor() == 0) {
        exitCode = 1;
    } else if (checkMenuEntries() == 1) {
        exitCode = 2;
    } else {
        exitCode = 1;
    }
    releaseRadarAndParticles();
    freeMenuEntries();
    freePartBuffers();
    freeSlotPools();
    freeParticleBuffers();
    setMenuButtonLatch(1);
    return exitCode;
}
