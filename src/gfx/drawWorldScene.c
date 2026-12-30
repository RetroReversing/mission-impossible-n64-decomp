#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
extern unsigned char sceneBufIndex;
void getViewOrigin();
f32 getCamYaw();
void resetDepthSort();
void updateObjects();
s32 refreshActorVisibility();
s32 updateCameraView();
s32 updateCameraMatrices();
s32 updatePuffs();
s32 updateRoomVisibility();
s32 updateRoomVisibilityBit();
s32 drawSlotEffects();
s32 drawEntryBoxes();
s32 drawEntryBoxGroup();
s32 updateClipModes(f64);
s32 walkSplitTree();
s32 makeRotYMtxF(f32 *, f32);
extern s32 sceneSplitTree;
extern f32 modelMtx;
extern f32 modelMtxSnapshot;
extern f32 D_8009605C;
extern f32 D_80096038;
extern char modelMtxBuf[];
extern s32 *modelMtxCursor;
void snapshotPrevRects();
void resetDepthEntries();

/* Draws one frame of the 3D scene: updates the camera and room visibility from the view origin,
 * then queues the level tree, entry boxes, particles and objects into the display list. */
void drawWorldScene(Gfx **dl) {
    f32 viewX;
    f32 viewY;
    f32 viewZ;
    s32 *cursor;
    f32 yaw;

    updateCameraMatrices();
    getViewOrigin(&viewX, &viewY, &viewZ);
    yaw = getCamYaw();
    updateClipModes((f64) yaw);
    sceneBufIndex = (u8) (sceneBufIndex ^ 1);
    makeRotYMtxF(&modelMtx, yaw - 180.0f);
    cursor = (s32 *) modelMtxBuf;
    modelMtxSnapshot = modelMtx;
    D_8009605C = D_80096038;
    if (sceneBufIndex != 0) {
        cursor = (s32 *) (modelMtxBuf + 0x3200);
    }
    modelMtxCursor = cursor;
    updateRoomVisibilityBit();
    updateRoomVisibility((s16) (s32) viewX, (s16) (s32) viewZ);
    snapshotPrevRects();
    refreshActorVisibility();
    resetDepthSort();
    resetDepthEntries();
    if (sceneSplitTree != 0) {
        walkSplitTree(dl, sceneSplitTree, (s16) (s32) viewX, (s16) (s32) viewY, (s32) (s16) (s32) viewZ);
    }
    drawEntryBoxes(dl);
    drawEntryBoxGroup(dl);
    updatePuffs(dl);
    drawSlotEffects(dl);
    updateObjects(dl);
    updateCameraView();
}
