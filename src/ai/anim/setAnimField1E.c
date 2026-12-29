#include "common.h"

/* Stores a 16-bit value at offset 0x1E of an animation block. */ void setAnimField1E(char *anim, int value) { *(short *)(anim + (30)) = value; }
