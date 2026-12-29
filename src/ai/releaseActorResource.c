#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void releaseItemBoundsSlot(s32); void markBankSlot(s32); void markBankSlotsEntry(s32);
/* Releases the resource an actor holds, chosen by the actor's type byte at +0x12: a sound slot, an item bound, or a second bank slot. */ void releaseActorResource(void *actor) {
 switch (*(u8 *)((s8 *)actor + 0x12)) {
 case 0: markBankSlot(*(u16 *)((s8 *)*(void **)((s8 *)actor + 4) + 4)); break;
 case 1: releaseItemBoundsSlot(*(u8 *)((s8 *)actor + 0x13)); break;
 case 2: markBankSlotsEntry(*(u8 *)((s8 *)actor + 0x13)); break;
 }
}
