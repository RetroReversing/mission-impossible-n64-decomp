#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void *memcpy(void *, void *, u32);

/* Copies size bytes at offset within the stage's loaded data to dest, and returns size. Passed to stageBeginLoad as the read callback. */ s32 stageReadChunk(u8 *stageData, void *dest, s32 size, s32 offset) {
    u8 *src;

    src = stageData + offset;
    memcpy(dest, src, size);
    return size;
}

