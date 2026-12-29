#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_80071518 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AFA30 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 alLink();
s32 alUnlink();
s32 osRecvMesg();
extern u32 amFrameCount;
extern u32 amDmaMesgIndex;
extern char amDmaActiveListHead[];
extern char amDmaMesgQueue[];

/* Drains the audio DMA message queue, then moves DMA nodes that have been idle for a few frames from the active list back to the free list, and advances the frame counter. */ void clearAudioDmaQueue(void) {
    u8 msgBuf[0x10];
    u32 i;
    void *nextNode;
    void *node;

    i = 0;
    if (amDmaMesgIndex != 0) {
        do {
            osRecvMesg(amDmaMesgQueue, msgBuf, 0);
            i += 1;
        } while (i < (u32) amDmaMesgIndex);
    }
    node = M2C_FIELD(amDmaActiveListHead, void **, 0);
    if (node != NULL) {
        do {
            nextNode = M2C_FIELD(node, void **, 0);
            if ((u32) (M2C_FIELD(node, s32 *, 0xC) + 1) < (u32) amFrameCount) {
                if (M2C_FIELD(amDmaActiveListHead, void **, 0) == node) {
                    M2C_FIELD(amDmaActiveListHead, void **, 0) = nextNode;
                }
                alUnlink(node);
                if (M2C_FIELD(amDmaActiveListHead, void **, 4) == NULL) {
                    M2C_FIELD(amDmaActiveListHead, void **, 4) = node;
                    M2C_FIELD(node, void **, 0) = NULL;
                    M2C_FIELD(node, s32 *, 4) = 0;
                    goto block_12;
                }
                alLink(node, M2C_FIELD(amDmaActiveListHead, void **, 4));
                node = nextNode;
            } else {
block_12:
                node = nextNode;
            }
        } while (node != NULL);
    }
    amDmaMesgIndex = 0;
    amFrameCount += 1;
}

