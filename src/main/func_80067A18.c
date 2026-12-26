#include "common.h"

void func_80067A18(f32 *x, f32 *y) { f32 a = *x, b = *y; f32 len = __builtin_sqrtf(a*a+b*b); if (len == 0.0f) len = 1.0f; *x /= len; *y /= len; }
