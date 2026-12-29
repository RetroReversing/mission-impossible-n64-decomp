#include "common.h"

extern s32 messageTextPtr;

/* Returns 1 while a message is on screen, which is while messageTextPtr is set. */
s32 isMessageActive(void) {
    return messageTextPtr != 0;
}
