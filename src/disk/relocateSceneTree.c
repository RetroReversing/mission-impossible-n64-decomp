#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Rec { s32 m0; s32 m4; s16 m8; } Rec;
extern s32 sceneBase;

/* Relocates a scene tree node's two pointers by adding sceneBase to their offsets, then recurses into both children. Leaf nodes (type 3) and pointers already relocated are skipped. */
void relocateSceneTree(Rec *node) {
    s32 offset;

    if (node->m8 != 3) {
        offset = node->m0;
        if ((offset & 0xFF000000) != 0x80000000) {
            node->m0 = (offset & 0xFFFFFF) + sceneBase;
            node->m4 = (node->m4 & 0xFFFFFF) + sceneBase;
            relocateSceneTree((Rec *)node->m0);
            relocateSceneTree((Rec *)node->m4);
        }
    }
}
