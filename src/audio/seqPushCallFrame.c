#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Pushes a call frame on the sequence's subroutine stack: saves the read position after the operand, the current loop/state values and the track volume, then increments the stack depth. */ u8 *seqPushCallFrame(void *track, u8 *readPos) {
    s8 *seq;
    s32 depth;
    s8 *frame;

    seq = (s8 *) track;
    depth = *(u8 *)(seq + 0xD3);
    frame = seq + depth;
    *(u8 *)(frame + 0x118) = *readPos;
    readPos++;
    *(u8 **)(seq + 0xD8 + depth * 4) = readPos;
    *(s32 *)(seq + 0xE8 + depth * 4) = *(s32 *)(seq + 0x34);
    *(s32 *)(seq + 0xF8 + depth * 4) = *(s32 *)(seq + 0x30);
    *(u8 *)(seq + 0x11C + depth) = *(u8 *)(seq + 0xB4);
    *(u8 *)(seq + 0x120 + depth) = (u8) (u32) *(f32 *)(seq + 0x6C);
    *(u16 *)(seq + 0x108 + depth * 2) = *(u16 *)(seq + 0x9A);
    *(u16 *)(seq + 0x110 + depth * 2) = *(u16 *)(seq + 0x9C);
    *(u8 *)(seq + 0xD3) = *(u8 *)(seq + 0xD3) + 1;
    return readPos;
}

