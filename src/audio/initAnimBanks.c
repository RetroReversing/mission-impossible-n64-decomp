#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 a; s16 b; s16 val; } Item;
typedef struct { u16 a; u16 count; Item *list; u32 c; } Entry;
s32 loadArchive(void *, void *);
void *cacheCreateTable(u16, s32);
s32 getBankEntryCount(s32);
Entry *loadBank(s32, u32);
void *taskAlloc(s32);
extern u8 bankArchiveRomEnd[], radarBlipRomStart[];
extern s32 osTvType;
extern void *animCache;
extern f32 *animAverages;
extern s32 animBankArchive;
extern Entry *animInfos;
extern f64 animValueScale;

/* Stores the average Item value of animation bank `id` into animAverages. */
static inline void computeAnimAverage(u16 id) {
    f32 sum = 0.0f;
    u16 n;
    Item *p;
    u16 i;

    n = animInfos[id].count;
    p = animInfos[id].list;
    for (i = 0; i < animInfos[id].count; i++, p++) {
        sum += p->val;
    }
    sum /= animValueScale;
    sum /= animInfos[id].count;
    animAverages[id] = sum;
}

/* Loads the animation bank archive, allocates the bank table and cache, and precomputes each bank's average. */
void initAnimBanks(void) {
    u32 n;
    u32 i;

    animBankArchive = loadArchive(bankArchiveRomEnd, radarBlipRomStart);
    animCache = cacheCreateTable(0xC, osTvType ? 0x2A30 : 0x2328);
    n = getBankEntryCount(animBankArchive);
    animInfos = loadBank(animBankArchive, n - 1);
    animAverages = taskAlloc((n - 1) * 4);
    for (i = 0; i < n - 1; i++) {
        animInfos[i].list = (Item *) ((s32) animInfos[i].list + (s32) animInfos);
        computeAnimAverage(i);
    }
}

