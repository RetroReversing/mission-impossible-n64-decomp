#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct SceneNode { s32 child0; s32 child1; s16 kind; s32 next; } SceneNode;
extern s32 sceneBase;
extern SceneNode *sceneSplitTree;
void relocateSceneTree(SceneNode *);
void sceneFixupNode(SceneNode *);

/* Turns the segment-relative offsets in the scene split tree into pointers. Each offset word keeps its offset in the low 24 bits, and sceneBase is added to it. A child word whose top byte is already 0x80 has been fixed up, so it is skipped. */
void sceneRelocateSplitTree(void) {
    SceneNode *node;
    SceneNode *group;
    SceneNode *chain;
    s32 word;
    s32 rootWord;

    ((SceneNode *)sceneBase)->child0 = (((SceneNode *)sceneBase)->child0 & 0xFFFFFF) + sceneBase;
    rootWord = *(s32 *)((SceneNode *)sceneBase)->child0;
    if (rootWord != 0) {
        sceneSplitTree = (SceneNode *)((rootWord & 0xFFFFFF) + sceneBase);
    } else {
        sceneSplitTree = 0;
    }
    node = (SceneNode *)sceneSplitTree;
    ((SceneNode *)sceneBase)->child1 = (((SceneNode *)sceneBase)->child1 & 0xFFFFFF) + sceneBase;
    if (node != 0) {
        if (node->kind == 3) {
            node->child0 = (node->child0 & 0xFFFFFF) + sceneBase;
            group = (SceneNode *)node->child0;
            group->next = (group->next & 0xFFFFFF) + sceneBase;
            chain = (SceneNode *)group->next;
            if (chain->kind != 3) {
                word = chain->child0;
                if ((word & 0xFF000000) != 0x80000000) {
                    chain->child0 = (word & 0xFFFFFF) + sceneBase;
                    chain->child1 = (chain->child1 & 0xFFFFFF) + sceneBase;
                    relocateSceneTree((SceneNode *)chain->child0);
                    relocateSceneTree((SceneNode *)chain->child1);
                }
            }
        } else {
            node->child0 = (node->child0 & 0xFFFFFF) + sceneBase;
            node->child1 = (node->child1 & 0xFFFFFF) + sceneBase;
            sceneFixupNode((SceneNode *)node->child0);
            sceneFixupNode((SceneNode *)node->child1);
        }
    }
}

