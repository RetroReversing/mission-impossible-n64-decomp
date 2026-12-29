#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns ceil(log2(value)): the number of bits needed to hold value, for value >= 1. */ s16 ceilLog2(s16 value) { s16 bits = 0; s16 shifted = 0; if (value != 1) { do { bits++; shifted = (s16)(value >> bits); } while (shifted != 1); } if ((1 << bits) < value) bits++; return bits; }
