#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(s32);
int getInteractorList(char *);
s16 checkAttackHit(s32, s32, s32 *, s16);
s16 scriptStackTop(s32, s32);

/* Reads two interactor numbers and a hit parameter from the script stack, then checks whether the first interactor's attack hits the second. */ s16 scriptCheckAttackHit(void *owner, s32 stack) {
    s32 hitOffset[4];
    s32 target;
    s32 attackerList;
    s32 targetList;
    s32 attacker;

    hitOffset[0] = 0;
    hitOffset[2] = 0;
    attackerList = getInteractorList(*(s8 **)((s8 *)owner + 0xAC));
    attacker = getActor(findInteractor(attackerList, (s32) scriptStackTop(stack, 2)));
    targetList = getInteractorList(*(s8 **)((s8 *)owner + 0xAC));
    target = getActor(findInteractor(targetList, (s32) scriptStackTop(stack, 3)));
    return checkAttackHit(attacker, target, hitOffset, scriptStackTop(stack, 4));
}

