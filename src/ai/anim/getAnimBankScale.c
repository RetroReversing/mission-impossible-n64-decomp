#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 animBankIndex;
extern char *animBankTable[];

/* Returns the first float of the current animation bank's 8-byte record for a bone index (rotation scale). */ f32 getAnimBankScale(u16 boneIndex) {
    return *(f32 *)(animBankTable[animBankIndex] + (boneIndex << 3));
}
