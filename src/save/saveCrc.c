#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u32 crc32Table[];

/* Computes a standard CRC-32 over the save data, skipping the last 4 bytes of size (where the checksum is stored). */ u32 saveCrc(s8 *data, s32 size) {
    s32 remaining;
    u32 crc;
    s8 *cursor;

    cursor = data;
    crc = 0xFFFFFFFF;
    remaining = size - 5;
    if (remaining != -1) {
        do {
            crc = crc32Table[(crc ^ *cursor) & 0xFF] ^ (crc >> 8);
            cursor++;
            remaining--;
        } while (remaining != -1);
    }
    return ~crc;
}
