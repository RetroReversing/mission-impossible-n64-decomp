#include "common.h"

extern u16 animBankIndex;
extern u8 *animBankTable[];

/* Returns the second float of the current animation bank's 8-byte record at index (bone length scale). */ f32 getAnimBankValue(s32 index) {
    u8 *base;
    u32 off;

    base = animBankTable[animBankIndex];
    off = ((u16)index) * 8;
    return *(f32 *)(off + base + 4);
}
