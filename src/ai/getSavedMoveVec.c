#include "common.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Vec3S32;

extern Vec3S32 savedMoveVec;

/* Copies the saved movement vector to out. */
void getSavedMoveVec(void *out) {
    *(Vec3S32 *)out = savedMoveVec;
}
