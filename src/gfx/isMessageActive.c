#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 messageTextPtr;

/* Returns 1 while a message is on screen, which is while messageTextPtr is set. */
s32 isMessageActive(void) {
    return messageTextPtr != 0;
}

