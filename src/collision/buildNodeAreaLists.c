#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void numberTreeLeaves(void *);  /* matched callee */
void collectTreeLeafAreas(void *);  /* matched callee */
M2C_UNK collideNodeCollectAreas(void *);                      /* extern */
s32 taskAlloc(s32);                             /* extern */
M2C_UNK memset(s32, M2C_UNK, s32);           /* extern */
extern s32 nodeAreaLists;
extern s32 nodeLeafTotal;
extern u16 nodeLeafCount;

/* Numbers the leaves of the split tree rooted at root, allocates 16 area-list slots per leaf
 * and fills each slot with the areas that overlap that leaf. */
void buildNodeAreaLists(SplitNode *root) {
    s32 temp_v0;

    nodeLeafCount = 0;
    if ((root->kind) == 3) {
        nodeLeafCount = 1;
        M2C_FIELD(root->left, s16 *, 0x12) = 0;
    } else {
        numberTreeLeaves(root->left);
        numberTreeLeaves(root->right);
    }
    nodeLeafTotal = (s32) nodeLeafCount;
    temp_v0 = taskAlloc(nodeLeafCount * 0x10);
    nodeAreaLists = temp_v0;
    memset(temp_v0, 0xFF, nodeLeafTotal * 0x10);
    if ((root->kind) == 3) {
        collideNodeCollectAreas(root->left);
        return;
    }
    collectTreeLeafAreas(root->left);
    collectTreeLeafAreas(root->right);
}

