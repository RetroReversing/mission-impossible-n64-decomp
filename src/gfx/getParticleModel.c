#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 *getBankInfo(void *, u32);
s32 *loadBank(void *, u32);
void osWritebackDCache(s32 *, s32);
extern void *radarBlipBank;
extern s32 *particleModelCache;

/* Returns the cached particle model bank for index, loading and fixing up its offsets on first use. */ s32 *getParticleModel(u32 index) {
    s32 *inner;
    s32 *bank;
    s32 innerWord;

    if (particleModelCache == NULL) {
        bank = loadBank(radarBlipBank, index);
        inner = (s32 *)((*bank & 0xFFFFFF) + (s32)bank);
        *bank = (s32)inner;
        innerWord = *inner;
        particleModelCache = bank;
        *inner = (innerWord & 0xFFFFFF) + (s32)bank;
    }
    osWritebackDCache(particleModelCache, *getBankInfo(radarBlipBank, index));
    return particleModelCache;
}
