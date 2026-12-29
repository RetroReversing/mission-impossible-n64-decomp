#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void loadRectList(s32, s16);
s32 relocateSpotList(s32);
s32 loadBank(s32, s32);
extern s32 stageTaskList;
extern s32 spotList;
extern s32 stageDataList;

/* When a stage task list is active, loads the spot list (bank 3) and stage data (bank 7) from the bank table; returns 1 if both loaded. */ s32 loadStageBanks(s32 bankTable) {
    s32 loaded;
    s32 spotBank;

    loaded = 0;
    if (stageTaskList != 0) {
        loadRectList(bankTable, 2);
        spotBank = loadBank(bankTable, 3);
        spotList = spotBank;
        if (spotBank != 0) {
            relocateSpotList(spotBank);
            loaded = 1;
            stageDataList = loadBank(bankTable, 7);
            if (stageDataList == 0) {
                return 0;
            }
        } else {
            return 0;
        }
    }
    return loaded;
}

