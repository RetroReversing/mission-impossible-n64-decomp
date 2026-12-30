#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Tri16; extern Tri16 shooterAimOffset;
/* Copies the stored aim offset vector into out and returns it. */ Tri16 *getAimOffset(Tri16 *out) { *out = shooterAimOffset; return out; }

