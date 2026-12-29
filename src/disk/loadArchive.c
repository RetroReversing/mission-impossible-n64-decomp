#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Rec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Rec;

typedef struct Hdr {
    u32 count;
    Rec *tab;
    u32 *aux;
    s32 base;
    s32 size;
    s32 adj;
} Hdr;

extern void *taskAlloc(s32);
extern void romDmaRead(s32, void *, s32);
extern void freeObjBuffers(void *);

/* Loads an archive laid out in ROM between romStart and romEnd: its entry table, plus the optional aux block its first entry points at. Entries are rebased to the loaded addresses. Returns NULL if the header magic is wrong or memory runs out. */
Hdr *loadArchive(s32 romStart, s32 romEnd) {
    u32 header[2];
    Hdr *archive;
    s32 tabBytes;
    s32 auxSize;
    s32 auxOffset;
    Rec *entry;
    u32 i;

    archive = taskAlloc(0x18);
    if (archive == NULL) {
        return NULL;
    }
    archive->base = romStart;
    archive->size = romEnd - romStart;
    romDmaRead(romStart, header, 8);
    if (header[0] == 0x42757270) {
        tabBytes = header[1] * 0x14;
        archive->tab = taskAlloc(tabBytes);
        if (archive->tab != NULL) {
            archive->count = header[1];
            romDmaRead(romStart + 8, archive->tab, tabBytes);
            auxOffset = archive->tab->unk8;
            tabBytes = romStart + auxOffset;
            if (auxOffset != 0) {
                auxSize = romEnd - tabBytes;
                archive->adj = archive->size - auxSize;
                archive->aux = taskAlloc(auxSize);
                if (archive->aux != NULL) {
                    romDmaRead(tabBytes, archive->aux, auxSize);
                } else {
                    freeObjBuffers(archive);
                }
            } else {
                archive->aux = NULL;
            }
            entry = archive->tab;
            for (i = 0; i < archive->count; i++, entry++) {
                entry->unk8 += 2 + ((s32) archive->aux - archive->adj);
                entry->unkC += archive->base;
            }
        }
    }
    return archive;
}
