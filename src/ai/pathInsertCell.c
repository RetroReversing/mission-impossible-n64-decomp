#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 pathMaxLen;
typedef struct { u8 pad[0xC]; u16 *list; u16 count; u16 pos; } Q_t;

/* Inserts a cell into the path list at the current position, if the path has room. */ void pathInsertCell(Q_t *path, u16 cell) {
    u16 newList[256];
    u16 j;

    if (path->count < pathMaxLen - 2) {
        for (j = 0; j < path->pos; j++) {
            newList[j] = path->list[j];
        }
        newList[j++] = cell;
        path->count++;
        for (; j < path->count; j++) {
            newList[j] = path->list[j - 1];
        }
        memcpy(path->list, newList, path->count * 2);
    }
}

