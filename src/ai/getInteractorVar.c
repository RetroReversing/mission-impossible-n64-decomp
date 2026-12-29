#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 listGet(void *, s32);
int listCount(char *);
int taskIdOf(s32);
s32 interactorVarAddr(void *, s32);
void engineError(char *);
void checkInteractorVarIndex(s32, s32);
/* Reads the s16 variable varIndex of the interactor numbered interactorNum, found in the list at owner+0x24. Reports an engine error if the interactor is missing or the index is out of range. */
s16 getInteractorVar(s32 owner, u16 interactorNum, s32 varIndex) {
    s32 i;
    s32 id;
    char *list;

    id = interactorNum & 0xFFFF;
    list = (char *)(owner + 0x24);
    i = 0;
    while (i < listCount(list) && (listGet(list, i) == 0 || taskIdOf(listGet(list, i)) != id)) {
        i++;
    }
    if (i == listCount(list)) {
        engineError("SOOL Engine: impossible to access an interactor with an incorrect interactor number.");
    }
    checkInteractorVarIndex(listGet(list, i), varIndex & 0xFFFF);
    id = interactorNum & 0xFFFF;
    list = (char *)(owner + 0x24);
    i = 0;
    while (i < listCount(list) && (listGet(list, i) == 0 || taskIdOf(listGet(list, i)) != id)) {
        i++;
    }
    if (i == listCount(list)) {
        engineError("SOOL Engine: impossible to access an interactor with an incorrect interactor number.");
    }
    return *(s16 *)interactorVarAddr(listGet(list, i), varIndex & 0xFFFF);
}

