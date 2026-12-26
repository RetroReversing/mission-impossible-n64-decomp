#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 h; s32 b; s32 c; } Slot;
extern Slot D_80093900[];
s32 func_8006F9A0(s32, s32);
void func_8000D37C(void) { u16 i; for (i = 0; i < 8; i++) { if (i != 0xFFFF) { if (D_80093900[i].h != 0) { func_8006F9A0(D_80093900[i].h, 0); D_80093900[i].h = 0; } } } }

