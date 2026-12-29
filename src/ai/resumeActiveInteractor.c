#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Resumes obj when it is its owner's active interactor: clears the hold bit (0x20) in its flags and requests the new script state. */
void requestInteractorState(void *, s32);

void resumeActiveInteractor(u8 *obj, u16 state) {
    if (*(u8 **)(*(u8 **)obj + 0xAC) == *(u8 **)obj) {
        *(u16 *)(obj + 0x16) = (u16)(*(u16 *)(obj + 0x16) & 0xFFDF);
        requestInteractorState(*(void **)(*(u8 **)obj + 0xAC), state & 0xFFFF);
    }
}
