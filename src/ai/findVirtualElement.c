#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 key; u16 val; } VirtualElement;
typedef struct { u8 pad0[4]; u16 off; u16 count; } VirtualTable;
typedef struct { u8 pad0[0xB8]; VirtualTable *virtualTable; } Interactor;
void engineError();
/* Returns the value paired with key in the interactor's virtual element table. Calls engineError if the key is missing. */
u16 findVirtualElement(Interactor *interactor, s32 key) {
    VirtualTable *table;
    VirtualElement *elements;
    s32 i;
    s32 n;

    table = interactor->virtualTable;
    n = table->count;

    if (n != 0) {
        elements = (VirtualElement *) ((u8 *) table + table->off);
        for (i = 0; i < table->count; i++) { if (elements[i].key == (u16) key) break; }
        if (i != interactor->virtualTable->count) {
            return elements[i].val;
        }
    }
    engineError("SOOL Engine: unable to find the virtual element in the concerned interactor.");
    return 0;
}

