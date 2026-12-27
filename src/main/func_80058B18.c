#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s16 func_80058B18(void *arg0, s32 arg1) {
    s32 temp_s0;
    u8 *p;
    s32 *found;
    u8 **list;
    s32 i;

    temp_s0 = getInteractorList(*(char **)((u8 *)arg0 + 0xAC));
    p = (u8 *)getActor((void *)findInteractor(temp_s0, (s16)scriptStackTop(arg1, 2)));
    found = NULL;
    if (p[0x12] == 0) {
        found = (s32 *)func_80020890((char *)p);
        if (found == NULL) {
            return -1;
        }
done:
        return taskIdOf(*(char **)found);
    }
    if (p[0x12] == 1) {
        list = (u8 **)getActorList();
        for (i = 0; i < (s16)getActorCount(); i++, list++) {
            if ((*list)[0x12] == 0 && p == (u8 *)func_80020890((char *)*list)) {
                goto done;
            }
        }
    }
    return -1;
}

