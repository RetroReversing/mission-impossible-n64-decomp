#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 pathNodes;
extern s32 pathNodeIndex;
extern s32 pathNextNodeId;
extern s32 pathMaxNodes;

/* Returns the search node for path cell `cell`, giving the cell a new node id the
 * first time it is seen. Each node is 0x18 bytes; its cell number is stored at +8.
 * Returns NULL when the node pool is full. */
void *getPathNode(s32 cell) {
    s32 nodeId;
    u16 *indexSlot;
    u16 nodeIdx;
    s32 node;

    indexSlot = (u16 *)(pathNodeIndex + (cell * 2));
    nodeIdx = *indexSlot;
    node = pathNodes;
    if (nodeIdx == 0) {
        nodeIdx = (u16) pathNextNodeId;
        pathNextNodeId += 1;
    }
    nodeId = nodeIdx & 0xFFFF;
    if (nodeId < (pathMaxNodes - 1)) {
        node = node + (nodeId * 0x18);
        *(s16 *)(node + 8) = cell;
        *indexSlot = nodeIdx;
        return (void *)node;
    }
    return NULL;
}
