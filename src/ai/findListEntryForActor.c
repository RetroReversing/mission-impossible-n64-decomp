#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 listGet(void *, s32); /* matched callee */
int listCount(char *); /* matched callee */
s32 getActor(void *); /* matched callee */
/* Returns the first non-null entry in owner's list (at +0x24) whose actor matches, or 0 if none. */ s32 findListEntryForActor(s32 owner, s32 actor) {
    s32 i;
    s8 *list;

    list = owner + 0x24;
    i = 0;
loop_1:
    if ((i < listCount(list)) && ((listGet(list, i) == 0) || (getActor(listGet(list, i)) != actor))) {
        i += 1;
        goto loop_1;
    }
    if (i != listCount(list)) {
        return listGet(list, i);
    }
    return 0;
}

