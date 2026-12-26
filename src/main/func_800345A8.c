#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
extern u32 D_800A9664;
extern u8 *D_800B9930;
extern Area *D_800B9944;
static inline u8 inside(s16 x, s16 z, s16 x0, s16 z0, s16 x1, s16 z1) { return x >= x0 && x <= x1 && z >= z0 && z <= z1; }
s32 func_800345A8(s16 arg0, s16 arg1) {
s16 ret = 0; s32 h; u8 *p; s16 i; Area *r; for (p = D_800B9930, i = 0; i < D_800A9664; i++, p++) { if (*p != 0) { r = &D_800B9944[i]; if (inside(arg0, arg1, r->x0, r->z0, r->x1, r->z1)) { ret = 1; break; } } } return ret;
}

