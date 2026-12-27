extern u8 gfxTaskAck0;
extern u8 gfxTaskAck1;

void waitGfxTaskAcks(void) {
    u8 *flag = &gfxTaskAck0;

loop:
    if (*flag != 0 || gfxTaskAck1 != 0) {
        flag = &gfxTaskAck0;
        goto loop;
    }
}
