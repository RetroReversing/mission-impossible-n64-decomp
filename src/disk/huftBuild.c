#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef unsigned char uch;
typedef unsigned short ush;
struct huft {
    uch e;
    uch b;
    union {
        ush n;
        struct huft *t;
    } v;
};
#define BMAX 16
#define N_MAX 288
void memset(void *, s32, s32);  /* memset */
void *taskAlloc(s32);              /* malloc */
void huft_free(struct huft *);
extern u32 scratchPoolUsed;          /* bytes used of the static table pool */
extern u8 scratchPool[];         /* the pool */
extern u32 huftSortedSymbols[];        /* v[N_MAX] */

/* Builds an inflate Huffman decoding table from code lengths b[0..n-1]: sets *t to the table
   and *m to the lookup bits. Returns 0 if the code is complete, 1 if incomplete, 2 if
   over-subscribed, 3 if out of memory. */
s32 huftBuild(u32 *b, u32 n, u32 s, u16 *d, u16 *e, struct huft **t, s32 *m, u8 useStatic) {
    s32 codesLeft;
    u32 blCount[BMAX + 1];
    u32 maxBits;
    u32 fill;
    s32 maxLen;
    s32 level;
    register u32 codeIdx;
    register u32 len;
    register s32 curLen;
    s32 levelBitsArr[BMAX + 1];
    s32 *levelBits = levelBitsArr + 1;
    register u32 *symPtr;
    register struct huft *hufTable;
    struct huft entry;
    struct huft *tableStack[BMAX];
    register s32 bitsUsed;
    u32 offs[BMAX + 1];
    u32 *offPtr;
    s32 leftover;
    u32 tableSize;

    maxBits = n > 256 ? b[256] : BMAX;
    memset(blCount, 0, sizeof(blCount));
    symPtr = b;
    codeIdx = n;
    do {
        blCount[*symPtr]++;
        symPtr++;
    } while (--codeIdx);
    if (blCount[0] == n) {
        *t = (struct huft *)0;
        *m = 0;
        return 0;
    }
    for (len = 1; len <= BMAX; len++)
        if (blCount[len])
            break;
    curLen = len;
    if ((u32)*m < len)
        *m = len;
    for (codeIdx = BMAX; codeIdx; codeIdx--)
        if (blCount[codeIdx])
            break;
    maxLen = codeIdx;
    if ((u32)*m > codeIdx)
        *m = codeIdx;
    for (leftover = 1 << len; len < codeIdx; len++, leftover <<= 1)
        if ((leftover -= blCount[len]) < 0)
            return 2;
    if ((leftover -= blCount[codeIdx]) < 0)
        return 2;
    blCount[codeIdx] += leftover;
    offs[1] = len = 0;
    symPtr = blCount + 1;
    offPtr = offs + 2;
    while (--codeIdx) {
        *offPtr++ = (len += *symPtr++);
    }
    symPtr = b;
    codeIdx = 0;
    do {
        if ((len = *symPtr++) != 0)
            huftSortedSymbols[offs[len]++] = codeIdx;
    } while (++codeIdx < n);
    offs[0] = codeIdx = 0;
    symPtr = huftSortedSymbols;
    level = -1;
    bitsUsed = levelBits[-1] = 0;
    tableStack[0] = (struct huft *)0;
    hufTable = (struct huft *)0;
    tableSize = 0;
    for (; curLen <= maxLen; curLen++) {
        codesLeft = blCount[curLen];
        while (codesLeft--) {
            while (curLen > bitsUsed + levelBits[level]) {
                bitsUsed += levelBits[level++];
                tableSize = (tableSize = maxLen - bitsUsed) > (u32)*m ? *m : tableSize;
                if ((fill = 1 << (len = curLen - bitsUsed)) > codesLeft + 1) {
                    fill -= codesLeft + 1;
                    offPtr = blCount + curLen;
                    while (++len < tableSize) {
                        if ((fill <<= 1) <= *++offPtr)
                            break;
                        fill -= *offPtr;
                    }
                }
                if ((u32)bitsUsed + len > maxBits && (u32)bitsUsed < maxBits)
                    len = maxBits - bitsUsed;
                tableSize = 1 << len;
                levelBits[level] = len;
                if (!useStatic) {
                    if ((hufTable = (struct huft *)taskAlloc((tableSize + 1) * sizeof(struct huft))) == (struct huft *)0) {
                        if (level)
                            huft_free(tableStack[0]);
                        return 3;
                    }
                } else {
                    hufTable = (struct huft *)(scratchPool + scratchPoolUsed);
                    scratchPoolUsed += (u32)((u8 *)&hufTable[tableSize + 1] - (u8 *)hufTable);
                }
                *t = hufTable + 1;
                *(t = &(hufTable->v.t)) = (struct huft *)0;
                tableStack[level] = ++hufTable;
                if (level) {
                    offs[level] = codeIdx;
                    entry.b = (uch)levelBits[level - 1];
                    entry.e = (uch)(16 + len);
                    entry.v.t = hufTable;
                    len = (codeIdx & ((1 << bitsUsed) - 1)) >> (bitsUsed - levelBits[level - 1]);
                    tableStack[level - 1][len] = entry;
                }
            }
            entry.b = (uch)(curLen - bitsUsed);
            if (symPtr >= huftSortedSymbols + n)
                entry.e = 99;
            else if (*symPtr < s) {
                entry.e = (uch)(*symPtr < 256 ? 16 : 15);
                entry.v.n = (ush)*symPtr++;
            } else {
                entry.e = (uch)e[*symPtr - s];
                entry.v.n = d[*symPtr++ - s];
            }
            fill = 1 << (curLen - bitsUsed);
            for (len = codeIdx >> bitsUsed; len < tableSize; len += fill)
                hufTable[len] = entry;
            for (len = 1 << (curLen - 1); codeIdx & len; len >>= 1)
                codeIdx ^= len;
            codeIdx ^= len;
            while ((codeIdx & ((1 << bitsUsed) - 1)) != offs[level])
                bitsUsed -= levelBits[--level];
        }
    }
    *m = levelBits[0];
    return leftover != 0 && maxLen != 1;
}
