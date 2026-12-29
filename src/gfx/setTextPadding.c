#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_800475E0 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000BC5C in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F100 in FIGHTER DESTINY2 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 textPadLeft;
extern s16 textPadRight;
extern s16 textPadTop;
extern s16 textPadBottom;

/* Sets the left, right, top and bottom padding used when drawing text. */ void setTextPadding(s16 left, s16 right, s16 top, s16 bottom) {
    textPadLeft = left;
    textPadRight = right;
    textPadTop = top;
    textPadBottom = bottom;
}

