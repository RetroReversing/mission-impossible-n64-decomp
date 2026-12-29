#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Stores a 16-bit value at offset 0x1E of an animation block. */ void setAnimField1E(char *anim, int value) { *(short *)(anim + (30)) = value; }
