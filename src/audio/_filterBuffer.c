#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 osVirtualToPhysical();

/* Writes the display list commands that load a block of `count` pixels, with stride
 * `stride` halved, from the buffer described by bufDesc. The block address comes from
 * bufDesc (+0x28, converted to physical). Clears bufDesc's word at +0x2C. Returns the
 * address just past the six words written to cmd. */
void *_filterBuffer(void *bufDesc, s32 count, s32 stride, void *cmd)
{
    s32 *cmds;
    u16 count16;
    s32 countAndStride;
    void *nextCmd;

    count16 = count;
    cmds = cmd;
    cmds[0] = count16 | 0x08000000;
    countAndStride = (count16 << 0x10) | ((stride << 1) & 0xFFFF);
    cmds[1] = countAndStride;
    cmds[2] = 0x0B000020;
    cmds[3] = osVirtualToPhysical((char *) bufDesc + 8, countAndStride, (stride << 1) & 0xFFFF);
    nextCmd = cmds + 6;
    cmds[4] = (((*((u8 *) bufDesc + 0x2F)) << 0x10) | 0x0E000000) | *((u16 *) ((char *) bufDesc + 2));
    cmds[5] = osVirtualToPhysical(*((s32 *) ((char *) bufDesc + 0x28)));
    *((s32 *) ((char *) bufDesc + 0x2C)) = 0;
    return nextCmd;
}
