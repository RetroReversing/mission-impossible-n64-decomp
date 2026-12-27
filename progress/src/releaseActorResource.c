void releaseItemBoundsSlot(s32); void func_800541D0(s32); void func_80054F7C(s32);
/* Releases the resource an actor holds, chosen by the actor's type byte at +0x12: a sound slot, an item bound, or a second bank slot. */ void releaseActorResource(void *actor) {
 switch (*(u8 *)((s8 *)actor + 0x12)) {
 case 0: func_800541D0(*(u16 *)((s8 *)*(void **)((s8 *)actor + 4) + 4)); break;
 case 1: releaseItemBoundsSlot(*(u8 *)((s8 *)actor + 0x13)); break;
 case 2: func_80054F7C(*(u8 *)((s8 *)actor + 0x13)); break;
 }
}
