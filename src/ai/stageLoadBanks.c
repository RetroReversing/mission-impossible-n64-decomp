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

void loadRectList(s32, s16); /* matched callee */
void resetTaskSlots(void); /* matched callee */
M2C_UNK relocateSpotList(s32);                         /* extern */
M2C_UNK stageBeginLoad(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 addStageTask(s32, M2C_UNK);                    /* extern */
M2C_UNK runTaskSlotOp(s32, M2C_UNK, M2C_UNK *);     /* extern */
s32 loadBank(s32, M2C_UNK);                    /* extern */
extern s32 stageTaskList;
extern s32 spotList;
extern s32 stageDataList;
extern s32 stageSlotTable;
extern M2C_UNK scriptEvalQuery;
extern M2C_UNK stageReadChunk;
extern M2C_UNK matchAnyTaskSlot;
extern M2C_UNK runScriptOpcode;

/* Loads the banks a stage needs from the archive: the main bank, the spot list bank and the bank at id 7. Then it sets up the stage's handle and callbacks. */ void stageLoadBanks(s32 archive) {
    s32 mainBank;
    s32 spotBank;
    s32 handle;

    resetTaskSlots();
    stageBeginLoad(1, &scriptEvalQuery, &runScriptOpcode, &stageReadChunk);
    mainBank = loadBank(archive, 1);
    stageTaskList = mainBank;
    if (mainBank != 0) {
        loadRectList(archive, 2);
        spotBank = loadBank(archive, 3);
        spotList = spotBank;
        if (spotBank != 0) {
            relocateSpotList(spotBank);
            stageDataList = loadBank(archive, 7);
        }
    }
    handle = addStageTask(stageTaskList, 0);
    stageSlotTable = handle;
    runTaskSlotOp(handle, 0, &matchAnyTaskSlot);
}

