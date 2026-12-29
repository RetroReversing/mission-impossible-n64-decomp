#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setMenuPendingFlag4(s32);
s32 getFrameCount(void);
void playSoundAt(s32, s32, s32);
extern s32 osTvType;
extern s32 messageDeadline;
extern s32 messageTextPtr;
extern s32 messageSrc;

/* Shows the pending message: clears the menu pending flag, copies the message source, sets its deadline 10 seconds ahead (600 frames at 60 Hz, 500 at 50 Hz), and plays the message sound. */ void showMessage(void) {
    s32 deadlineFrame;

    setMenuPendingFlag4(0);
    messageTextPtr = messageSrc;
    deadlineFrame = getFrameCount();
    if (osTvType != 0) {
        deadlineFrame += 0x258;
    } else {
        deadlineFrame += 0x1F4;
    }
    messageDeadline = deadlineFrame;
    playSoundAt(0x15, 0, 0);
}

