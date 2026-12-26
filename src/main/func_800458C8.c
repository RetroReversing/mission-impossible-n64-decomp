#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 id; s16 y; } Item;
void func_8004630C(s16);
void func_800463CC(s32, s32, s32);
void func_800277B4(s32, s32);
extern s16 D_80095FE6;
extern Item D_800A9870[];

void func_800458C8(s32 arg0) {
s16 i;
s16 n;
n = 0;
if (arg0 != 0) {
for (i = 0; i < n; i++) { D_800A9870[i].id = 0; }
if (n != 0) { D_800A9870[0].id = 0x314; D_80095FE6 = n; func_800463CC(1, 0, 0); return; }
D_800A9870[n++].id = 0x314;
D_800A9870[n++].id = 0x32A;
D_800A9870[n++].id = 0x341;
func_800463CC(n, 0, 0);
func_8004630C(D_80095FE6);
}
}

