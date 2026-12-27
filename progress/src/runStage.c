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
u16 func_8000EB20(void);
void freeCamData(void);
void cameraReset(void);
void cameraSetTarget(Obj *, f32, f32, f32);
void loadCamPathBank(s32);
void func_80014080(void);
void updateCameraMatrices(Cmd **);
void loadCollisionArea(s32);
void freeCollisionBank(void);
void startTimer(void);
u16 getMenuCursor(void);
void setSceneByte(s8);
void func_8002742C(void);
void drawCurrentAreaBlip(Cmd **);
void drawHud(Cmd **);
void clearMessageState(void);
void setDebugFontWhite(void);
void func_80027EE8(void);
u8 func_80027EFC(void);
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
s32 func_8003A60C(void);
void setStageCounter(s32);
void menuResetFadeWithFlags(s16);
s16 func_8003A6DC(void);
void updateMenuScreen(Cmd **);
void clearRadarBlips(void);
s32 runOptionMenu(s16);
void showImageScreen(s16, s16, u8, s16, s32);
void disableStageTimer(void);
u8 testPlayerFlag(s32);
void setSelectedSlot(s16);
u8 func_8003D0F4(void);
Obj *getPlayer(void);
void func_8003EC10(s16);
void setStageByte(s8);
void menuResetSlots(s32);
void updateRadarSlots(void);
void func_800438F0(void);
void sceneRelocateSplitTree(void);
void drawWorldScene(Cmd **);
void setMenuButtonLatch(s8);
u8 menuInputReady(void);
u8 runEntryMenu(void);
void clearBankSlotTableCache(void);
void clearAnimCache(void);
void clearBankSlotsCache(void);
void func_800551E0(s32);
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
void func_8006C31C(void);
s32 getFrameCount(void);
void func_8006C370(void);
void func_8006C384(void);
void gfxClearColorBuffer(Cmd **);
void gfxClearZBuffer(Cmd **);
s32 func_8006C840(void);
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
extern Lights1C D_80089910;
extern u8 D_80089928;
extern u8 D_80089929;
extern char D_80092010[];
extern Scene *sceneBase;
extern s32 sceneSplitTree;
extern u8 D_80096008;
extern s16 splitTolerance;
extern s16 D_8009600C;
extern u16 bankParamB;
extern u16 bankParamA;
extern u8 entryInitial0;
extern u8 entryInitial1;
extern u8 entryInitial2;
extern u8 D_8009C464;
extern s16 D_800A7A52;
extern s32 debugFont;
extern s32 loadedArchive;
extern s32 sceneTable;
extern u8 D_800A98C8;
extern s16 D_800B9948;
extern s16 D_800BADC8;
extern s8 D_800BAF80;
extern s16 D_800BB064;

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
    func_800768C0(buf, D_80092010, a, b, fps, func_8006C840());
    drawText(gfx, 0x20, 0x10, buf, 0);
}

s32 runStage(StageRef *arg0, s32 arg1, s8 arg2) {
    s32 last;
    s32 frame;
    s16 ret;
    Cmd *gfx;

    D_800BAF80 = 1;
    D_8009600C = 10;
    splitTolerance = 5000;
    setFadeAlpha(0xFF);
    waitGfxTaskAcks();
    releaseRadarBlips();
    clearAnimCache();
    clearBankSlotsCache();
    flushBankCache();
    clearBankSlotTableCache();
    setDrawDistSq(3000);
    func_800438F0();
    menuResetSlots(D_80089929);
    setSceneByte(1);
    setTextColor(0xFF, 0xFF, 0xFF);
    loadedArchive = loadArchive(arg0->rom, arg0->size);
    func_800551E0(loadedArchive);
    if (arg2 & 2) {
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
        D_80096008 = 0;
        bankParamA = 996;
        bankParamB = 1000;
    } else {
        FogInfo *info;

        D_80096008 = 1;
        info = loadBank(loadedArchive, 10);
        if (info->near != 0) {
            bankParamA = info->near;
        } else {
            bankParamA = 996;
        }
        if (info->far != 0) {
            bankParamB = info->far;
        } else {
            bankParamB = 1000;
        }
        taskPoolFree(info);
    }
    {
        u8 r = sceneBase->fog.c.r;
        u8 g = sceneBase->fog.c.g;
        u8 b = sceneBase->fog.c.b;

        entryInitial0 = r;
        entryInitial1 = g;
        entryInitial2 = b;
    }
    pollMenuButtons();
    menuResetFadeWithFlags(0);
    disableStageTimer();
    clearMessageState();
    func_8002742C();
    resetStageTaskSlots();
    setDebugFontWhite();
    cameraReset();
    runStageTaskSlot();
    updateRoomVisibility((s32) getPlayer()->x, (s32) getPlayer()->z);
    setScriptValue(5);
    if (func_8000EB20() == 0) {
        cameraSetTarget(getPlayer(), 0.0f, 180.0f, 200.0f);
    }
    drawBlank();
    runStageTaskSlot();
    drawBlank();
    D_80089928 = 0;
    last = getFrameCount() - 1;
    radarSetCenterBody(getPlayer());
    while (1) {
        pollMenuButtons();
        updateSoundSlots();
        updateSoundVolumeAndPan();
        expireRadarBlips();
        setGfxClearColor(((entryInitial0 << 8) & 0xF800) | ((entryInitial1 << 3) & 0x7C0) | ((entryInitial2 >> 2) & 0x3E) | 1);
        gfx = beginFrameDl();
        frame = getFrameCount();
        while (last + 1 >= frame) {
            func_8006C31C();
            frame++;
        }
        gfxClearZBuffer(&gfx);
        gfxClearColorBuffer(&gfx);
        CMD(gfx, 0xB7000000, 0x20000);
        switch (func_8003A60C()) {
        case 0:
            CMD(gfx, 0xBC000002, 0x80000040);
            CMD(gfx, 0x03860010, &ambientLight.l[0]);
            CMD(gfx, 0x03880010, &ambientLight.a);
            break;
        case 1:
            CMD(gfx, 0xBC000002, 0x80000040);
            CMD(gfx, 0x03860010, &D_80089910.l[0]);
            CMD(gfx, 0x03880010, &D_80089910.a);
            break;
        }
        CMD(gfx, 0xB6000000, 0x20000);
        CMD(gfx, 0xBC001006, (u32) sceneBase - 0x80000000);
        if (D_80096008 != 0) {
            CMD(gfx, 0xF8000000, (entryInitial0 << 24) | (entryInitial1 << 16) | (entryInitial2 << 8) | 0xFF);
            CMD(gfx, 0xBC000008, ((128000 / (bankParamB - bankParamA)) << 16) | (((500 - bankParamA) * 256 / (bankParamB - bankParamA)) & 0xFFFF));
        }
        queueRumble(0);
        if (D_8009C464 != 0) {
            startRumble(0);
        }
        D_8009C464 = 0;
        if (!func_8003D0F4() && getMenuCursor()) {
            func_8003EC10(func_8000EB20());
        }
        if (func_80027EFC() && (getButtonsPressed() & 0x8000)) {
            func_80027EE8();
        }
        drawWorldScene(&gfx);
        runStageTaskSlot();
        if (!(func_8003A6DC() & 1)) {
            if ((((testPlayerFlag(4) && testPlayerFlag(2)) || testPlayerFlag(0x80000)) && !func_8003D0F4())
                || ((func_8000EB20() & 0x40) && func_8000EB20() < 0x80)) {
                drawCurrentAreaBlip(&gfx);
            }
        }
        updateMenuScreen(&gfx);
        if (arg2 & 1) {
            drawHud(&gfx);
        }
        drawTimedHudMessages(&gfx);
        updateFade(&gfx);
        if (sfxToggleFlag != 0) {
            drawFps(&gfx, frame - last);
        }
        last = frame;
        submitGfxTask(gfx);
        func_80014080();
        if (D_800A98C8 != 0) {
            waitGfxTaskAcks();
            func_8006C370();
            initRumblePak(0);
            showImageScreen(D_800BB064, D_800A7A52, 1, D_800BADC8, D_800B9948);
            D_800A98C8 = 0;
            pollMenuButtons();
            func_8006C384();
        }
        if (!menuInputReady()) {
            continue;
        }
        if ((menuActiveFlag != 0 ? arg2 == 0 : 1) && (getButtonsPressed() & 0x1000)
            && ((func_8000EB20() & 0x4000) == 0 | arg2 == 0)) {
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
            if (arg2 == 0) {
                break;
            }
            func_8006C370();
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
            func_8006C384();
        }
        if (D_80089928 != 0) {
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
    if (arg2 == 0) {
        ret = 2;
    } else if (D_80089928 == 0) {
        ret = 0;
    } else if (getMenuCursor() == 0) {
        ret = 1;
    } else if (checkMenuEntries() == 1) {
        ret = 2;
    } else {
        ret = 1;
    }
    releaseRadarAndParticles();
    freeMenuEntries();
    freePartBuffers();
    freeSlotPools();
    freeParticleBuffers();
    setMenuButtonLatch(1);
    return ret;
}
