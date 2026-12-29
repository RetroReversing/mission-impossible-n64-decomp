#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void freeObjTaskTable(void *);
void freeObjTaskBuffer(void *);
void freeObjTaskPoolEntry(void *);
void taskPoolFree(void *);

/* Frees an object's type-specific data (chosen by the type byte at 0x12), its two buffers at 0x8 and 0xC, and resets the two u16 fields at 0x68 and 0x6A to 0xFFFF. */
void freeObjData(void *obj) {
    s32 kind;
    void *sub;
    void *buf;

    kind = ((u8 *) obj)[0x12];
    switch (kind) {
    case 0:
        freeObjTaskTable(obj);
        break;
    case 1:
        freeObjTaskBuffer(obj);
        break;
    case 2:
        freeObjTaskPoolEntry(obj);
        break;
    }
    sub = ((void **) obj)[2];
    if (sub != NULL) {
        if (((u8 *) obj)[0x12] == 0) {
            taskPoolFree(((void **) sub)[3]);
        }
        taskPoolFree(((void **) obj)[2]);
        ((void **) obj)[2] = NULL;
    }
    buf = ((void **) obj)[3];
    if (buf != NULL) {
        taskPoolFree(buf);
        ((void **) obj)[3] = NULL;
    }
    *(u16 *) ((u8 *) obj + 0x68) = 0xFFFF;
    *(u16 *) ((u8 *) obj + 0x6A) = 0xFFFF;
}

