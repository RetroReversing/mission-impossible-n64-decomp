#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 messageTextPtr;

/* Clears the pointer to the current message text, so no message is being shown. */ void clearMessageTextPtr(void) {
    messageTextPtr = 0;
}
