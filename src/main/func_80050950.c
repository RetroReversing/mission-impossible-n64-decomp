#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s16 *D_8008AB14[]; extern s16 D_8008ABC4[][10]; extern u8 lastMenuPart, lastMenuSel;
typedef struct { s16 v[10]; } Row; 
s16 func_80050950(u8 arg0) { s16 i = 0;
 if (arg0) { while (D_8008ABC4[lastMenuSel][i++] != -1); return i - 2; }
 while (((s16 (**)[10])D_8008AB14)[lastMenuSel][lastMenuPart][i++] != -1); return i - 2; }
