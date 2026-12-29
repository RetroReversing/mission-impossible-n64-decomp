#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void buildNodeAreaLists(s32);
void sceneRelocateSplitTree(void);
void *loadBank();
s32 taskPoolFree(void *);
s32 strToInt(u8 *);

extern void *sceneBase;
extern s32 sceneSplitTree;
extern s32 sceneTable;

/**
 * Loads a scene by reading its number from a header bank.
 */
void loadSceneFromHeader(s32 headerTable) {
    u8 nameBuf[3];
    s32 sceneNum;
    void *headerBuf;
    void *sceneBuf;

    headerBuf = loadBank(headerTable, 0);
    nameBuf[0] = *(u8 *)headerBuf;
    nameBuf[1] = *((u8 *)headerBuf + 1);
    nameBuf[2] = 0;
    sceneNum = strToInt(nameBuf);
    taskPoolFree(headerBuf);
    sceneBuf = loadBank(sceneTable, sceneNum & 0xFF);
    sceneBase = sceneBuf;
    if (sceneBuf != NULL) {
        sceneRelocateSplitTree();
        if (sceneSplitTree != 0) {
            buildNodeAreaLists(sceneSplitTree);
        }
    }
}

