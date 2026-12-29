#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Steps a stream record's top entry: its time-to-live at +0x124 counts down (0xFF means it never expires), and when it reaches zero the entry is dropped. If an entry is left, its parameters are copied into the record. Returns the entry's word at +0xD4, or fallback if none is left. */
s32 advanceStreamEntry(u8 *stream, s32 fallback) {
    s32 topEntry;
    u8 *ttlBase;
    u8 ttl;
    u8 nextTtl;
    s32 *entryWords;
    u16 *entryHalves;
    u16 halfWord;
    topEntry = stream[0xD3] - 1;
    ttlBase = stream + topEntry;
    ttl = ttlBase[0x118];
    if (ttl != 0xFF) {
        nextTtl = ttl - 1;
        ttlBase[0x118] = nextTtl;
        if (nextTtl == 0) {
            stream[0xD3] = topEntry;
            topEntry = -1;
        }
    }
    if (topEntry >= 0) {
        #ifdef PORT
        entryWords = (s32 *)(stream + topEntry * 4);
#else
        entryWords = (s32 *)(topEntry * 4 + (s32)stream);
#endif
        fallback = entryWords[0xD8 / 4];
        *(s32 *)(stream + 0x34) = entryWords[0xE8 / 4];
        *(s32 *)(stream + 0x30) = entryWords[0xF8 / 4];
        stream[0xB4] = *(stream + topEntry + 0x11C);
        *(f32 *)(stream + 0x6C) = (f32)*(stream + topEntry + 0x120);
        #ifdef PORT
        entryHalves = (u16 *)(stream + topEntry * 2);
#else
        entryHalves = (u16 *)(topEntry * 2 + (s32)stream);
#endif
        halfWord = entryHalves[0x108 / 2];
        *(u16 *)(stream + 0x9A) = halfWord;
        *(u16 *)(stream + 0x9C) = entryHalves[0x110 / 2];
        *(f32 *)(stream + 0x20) = *(volatile f32 *)(stream + 0x6C) * *(f32 *)(stream + 0x68);
    }
    return fallback;
}

