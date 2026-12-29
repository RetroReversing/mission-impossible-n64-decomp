#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to releaseActorResource (matched), with its names changed by decompdecomp */
void requestItemBank(s32); void preloadBank(s32); void loadActorBankFromCache(s32);
/* Loads the bank for an actor according to its load mode at offset 0x12: a bank from the actor's data, an item bank by slot, or the cached bank. */ void loadActorBank(void *actor) {
 switch (*(u8 *)((s8 *)actor + 0x12)) {
 case 0: preloadBank(*(u16 *)((s8 *)*(void **)((s8 *)actor + 4) + 4)); break;
 case 1: requestItemBank(*(u8 *)((s8 *)actor + 0x13)); break;
 case 2: loadActorBankFromCache(*(u8 *)((s8 *)actor + 0x13)); break;
 }
}
