#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void getViewOrigin(f32 *, f32 *, f32 *);
typedef struct { void *obj; f32 dist; s32 pad; } Near;
extern Near depthEntries[100];
extern u32 depthEntryCount;

/* Appends an object to depthEntries with its squared distance from the view origin. Does nothing once 100 entries are queued. */
void addNearDepthEntry(void *obj) {
    f32 x, y, z;
    f32 dx, dy, dz;
    if (depthEntryCount < 100) {
        getViewOrigin(&x, &y, &z);
        dx = ((f32 *) obj)[6] - x;
        dy = ((f32 *) obj)[7] - y;
        dz = ((f32 *) obj)[8] - z;
        depthEntries[depthEntryCount].obj = obj;
        depthEntries[depthEntryCount].dist = dx * dx + dy * dy + dz * dz;
        depthEntryCount++;
    }
}

