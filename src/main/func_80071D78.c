#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_8000E9E4 in NFL BLITZ (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80059D04 in NITRO64 (matched), with its names changed by decompdecomp */
/* identical to func_80072FC4 in Wipeout 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BD44 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACA54 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in advanceStreamEntries in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Steps a stream record's entry list: the top entry's time-to-live at +0x124 counts down (0xFF means
 * it never expires), and when it reaches zero the entry is dropped. If an entry is left, its
 * parameters are copied into the record. Returns the entry's word at +0xD4, or fallbackWord if none is left. */
s32 func_80071D78(u8 *rec, s32 fallbackWord) {
    s32 topIdx;
    u8 *entryTtls;
    u8 ttl;
    u8 nextTtl;
    s32 *entryWords;
    u16 *entryHalves;
    u16 halfWord;
    topIdx = rec[0xD3] - 1;
    entryTtls = rec + topIdx;
    ttl = entryTtls[0x118];
    if (ttl != 0xFF) {
        nextTtl = ttl - 1;
        entryTtls[0x118] = nextTtl;
        if (nextTtl == 0) {
            rec[0xD3] = topIdx;
            topIdx = -1;
        }
    }
    if (topIdx >= 0) {
        #ifdef PORT
        entryWords = (s32 *)(rec + topIdx * 4);
#else
        entryWords = (s32 *)(topIdx * 4 + (s32)rec);
#endif
        fallbackWord = entryWords[0xD8 / 4];
        *(s32 *)(rec + 0x34) = entryWords[0xE8 / 4];
        *(s32 *)(rec + 0x30) = entryWords[0xF8 / 4];
        rec[0xB4] = *(rec + topIdx + 0x11C);
        *(f32 *)(rec + 0x6C) = (f32)*(rec + topIdx + 0x120);
        #ifdef PORT
        entryHalves = (u16 *)(rec + topIdx * 2);
#else
        entryHalves = (u16 *)(topIdx * 2 + (s32)rec);
#endif
        halfWord = entryHalves[0x108 / 2];
        *(u16 *)(rec + 0x9A) = halfWord;
        *(u16 *)(rec + 0x9C) = entryHalves[0x110 / 2];
        *(f32 *)(rec + 0x20) = *(volatile f32 *)(rec + 0x6C) * *(f32 *)(rec + 0x68);
    }
    return fallbackWord;
}
