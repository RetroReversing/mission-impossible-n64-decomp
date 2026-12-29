#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern double D_800933D0,D_800933D8,D_800933E0,D_800933E8,D_800933F0,D_800933F8,D_80093400,D_80093408,D_80093410,D_80093418;
extern double D_80093390[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= D_800933E0; absvalue *= D_800933E8) ++*(eptr); for (; absvalue < D_800933F0; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })

/* Turns a start/end pair spread over `frames` frames into a per-frame rate: the ratio
 * end/start is raised to 1/frames with a table-based log/exp approximation. The integer
 * part is returned and the fractional part is written to *fracOut. With no frames, the
 * rate is either the maximum (start <= end) or zero. */
s32 computeRampRate(double startVal, double endVal, s32 frames, u16 *fracOut) {
    double table[8], mantissa, base, acc, rateSteps;
    s32 exponent;
    s32 power;
    s16 whole;

    rateSteps = D_800933D0 / (double) frames;
    if (!frames) {
        if (startVal <= endVal) {
            *fracOut = -1;
            return 32767;
        }
        *fracOut = 0;
        return 0;
    }
    if (endVal < D_800933D0) {
        endVal = D_800933D0;
    }
    if (startVal <= 0.0) {
        startVal = D_800933D0;
    }
    __builtin_memcpy(table, D_80093390, 64);
    power = (s32) (rateSteps * D_800933D8);
    mantissa = FREXP(endVal / startVal, &exponent);
    base = (table[(s32) (mantissa * D_800933F8) - 8] + (double) exponent) * D_80093400 / D_80093408;
    acc = D_80093410;
    base += acc;
    while (power) {
        if (power & 1) {
            acc *= base;
        }
        power >>= 1;
        base *= base;
    }
    acc *= acc;
    acc *= acc;
    acc *= acc;
    whole = (s16) (s32) acc;
    *fracOut = (s16) (s32) ((acc - (double) (float) whole) * D_80093418);
    return whole;
}

