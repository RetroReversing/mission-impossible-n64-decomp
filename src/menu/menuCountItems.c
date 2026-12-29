#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s16 *menuPartTable[]; extern s16 menuSelTable[][10]; extern u8 menuPartIndex, menuSelIndex;
typedef struct { s16 v[10]; } Row;

/* Returns the number of entries in the current menu list before its -1 terminator. With
 * useSelTable set, the list comes from menuSelTable by selection; otherwise from menuPartTable
 * by selection and part. */
s16 menuCountItems(u8 useSelTable) {
    s16 count = 0;

    if (useSelTable) {
        while (menuSelTable[menuSelIndex][count++] != -1);
        return count - 2;
    }
    while (((s16 (**)[10])menuPartTable)[menuSelIndex][menuPartIndex][count++] != -1);
    return count - 2;
}

