#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000EC48(f32 *, f32 *, f32 *);
typedef struct { void *obj; f32 dist; s32 pad; } Near;
extern Near D_8009D7F0[100];
extern u32 D_8009DCA0;
void func_80063044(void *arg0) {
    f32 x, y, z;
    f32 dx, dy, dz;
    if (D_8009DCA0 < 100) {
        func_8000EC48(&x, &y, &z);
        dx = ((f32 *) arg0)[6] - x; dy = ((f32 *) arg0)[7] - y; dz = ((f32 *) arg0)[8] - z;
D_8009D7F0[D_8009DCA0].obj = arg0; D_8009D7F0[D_8009DCA0].dist = dx * dx + dy * dy + dz * dz; D_8009DCA0++;
    }
}

