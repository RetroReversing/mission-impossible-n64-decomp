#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 textSpacing;

/* Sets the spacing between characters used when drawing text. */ void setTextSpacing(s32 spacing) {
    textSpacing = spacing & 0xFF;
}
