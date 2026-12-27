#include "common.h"

s16 func_80063260(s16 arg0) { s16 k = 0; s16 v = 0; if (arg0 != 1) { do { k++; v = (s16)(arg0 >> k); } while (v != 1); } if ((1 << k) < arg0) k++; return k; }
