#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 a; u16 count; void *list; u32 c; } Entry;
typedef struct { s16 a; s16 b; s16 val; } Item;

extern f64 animSumScale;
extern s32 animAverages;
extern Entry *animInfos;

/* Stores the average value of animation animIndex's samples in animAverages. */ void computeAnimAverage(u16 animIndex) {
    f32 sampleSum = 0.0f;
    Item *sample;
    u16 sampleCount;
    s32 sampleIdx;
    sampleCount = animInfos[animIndex].count;
    sample = animInfos[animIndex].list;
    sampleIdx = 0;
    if (sampleCount != 0) {
        do {
            sampleSum += (f32) sample->val;
            sampleIdx += 1;
            sample++;
        } while ((u32)(sampleIdx & 0xFFFF) < sampleCount);
    }
    sampleSum /= animSumScale;
    sampleSum /= animInfos[animIndex].count;
    ((f32 *) animAverages)[animIndex] = sampleSum;
}

