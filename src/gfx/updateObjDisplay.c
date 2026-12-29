#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef struct { s32 a; s32 b; s32 c; } Vec3;

s32 objHasFlags(void *, s32);
M2C_UNK updateObjVisibility(void *);
M2C_UNK updateBoneTree(void *, M2C_UNK, Vec3 *);
s32 getPlayer(void);
M2C_UNK resolveDispBanks(void *);

/* Refreshes an object's display: resolves its model banks, then, unless the model is hidden
 * (or not yet ready), updates the model's bone tree from the object's position and updates
 * the object's visibility when it is not the player and not flagged 0x400. */
void updateObjDisplay(void *obj)
{
    Vec3 pos;
    void *model;

    model = *(void **)((s8 *)obj + 4);
    resolveDispBanks(model);
    if (*(s32 *)((s8 *)model + 0x68) == 0) {
        *((s8 *)model + 0x5E) = 0;
        return;
    }
    if ((*(u16 *)((s8 *)model + 0x62) != 0) && (*(s32 *)((s8 *)model + 0x88) == 0)) {
        *((s8 *)model + 0x5E) = 0;
        return;
    }
    pos = *(Vec3 *)((s8 *)obj + 0x18);
    updateBoneTree(model, 0, &pos);
    if ((obj != (void *)getPlayer()) && !(objHasFlags(obj, 0x400) & 0xFF)) {
        updateObjVisibility(obj);
    }
}
