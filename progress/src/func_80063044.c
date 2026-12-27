void getViewOrigin(f32 *, f32 *, f32 *);
typedef struct { void *obj; f32 dist; s32 pad; } Near;
extern Near depthEntries[100];
extern u32 depthEntryCount;
void func_80063044(void *arg0) {
    f32 x, y, z;
    f32 dx, dy, dz;
    if (depthEntryCount < 100) {
        getViewOrigin(&x, &y, &z);
        dx = ((f32 *) arg0)[6] - x; dy = ((f32 *) arg0)[7] - y; dz = ((f32 *) arg0)[8] - z;
depthEntries[depthEntryCount].obj = arg0; depthEntries[depthEntryCount].dist = dx * dx + dy * dy + dz * dz; depthEntryCount++;
    }
}
