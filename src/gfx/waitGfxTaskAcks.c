#include "common.h"

extern u8 gfxTaskAck0;
extern u8 gfxTaskAck1;

/* Busy-waits until both graphics task acknowledge flags are clear. */ void waitGfxTaskAcks(void) {
    u8 *ack = &gfxTaskAck0;

loop:
    if (*ack != 0 || gfxTaskAck1 != 0) {
        ack = &gfxTaskAck0;
        goto loop;
    }
}
