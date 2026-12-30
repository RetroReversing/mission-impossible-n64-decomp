#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void *loadBank(s32, s32);
s32 taskAlloc(s32, s32, s32);
extern void *areaBank;
extern void *roomVisibilityMasks;
extern s32 nodeAreaLists;
extern s32 nodeLeafTotal;
extern s32 areaNodeTotal;
extern s32 areaCount;
extern s32 roomVisible;
extern void *areaTable;

/* Loads area bank 4 for the current level, points areaTable and roomVisibilityMasks into it, stores the area counts, and allocates the roomVisible buffer. */ void loadAreaData(s32 bankIndex) {
    s32 areaTotal;
    s32 leafTotal;
    s32 nodeTotal;
    s32 masksOffset;
    void *bank;

    bank = loadBank(bankIndex, 4);
    areaTable = (s8 *)bank + 0x14;
    masksOffset = *(s32 *)bank;
    areaTotal = *(s32 *)((s8 *)bank + 8);
    leafTotal = *(s32 *)((s8 *)bank + 0xC);
    nodeTotal = *(s32 *)((s8 *)bank + 0x10);
    areaBank = bank;
    nodeAreaLists = 0;
    roomVisibilityMasks = (void *)(masksOffset + (s32)bank);
    areaCount = areaTotal;
    nodeLeafTotal = leafTotal;
    areaNodeTotal = nodeTotal;
    roomVisible = taskAlloc(areaTotal, leafTotal, nodeTotal);
}

