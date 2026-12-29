#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void taskPoolFree(s32 *arg0);
s32 releaseTaskPool(void *arg0);

/* Frees an actor record, first freeing the body linked to it at offset 0xBC8 if there is one. */
void freeActorWithBody(void *actor) {
    s32 *body;

    if (actor != NULL) {
        body = *(s32 **)((s8 *)actor + 0xBC8);
        if (body != NULL) {
            taskPoolFree(body);
        }
        releaseTaskPool(actor);
    }
}

