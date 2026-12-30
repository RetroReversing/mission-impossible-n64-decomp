#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern double f64RampNumerator,f64ConstPow2_30,f64FrexpOne,f64FrexpHalf,f64FrexpLowBound,f64MantissaIndexScale,f64Ln2,f64ConstPow2_30Divisor,f64RampAccInit,f64FracScale65535;
extern double gRampLog2Table[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= f64FrexpOne; absvalue *= f64FrexpHalf) ++*(eptr); for (; absvalue < f64FrexpLowBound; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })

/* Turns a start/end pair spread over `frames` frames into a per-frame rate: the ratio
 * end/start is raised to 1/frames with a table-based log/exp approximation. The integer
 * part is returned and the fractional part is written to *fracOut. With no frames, the
 * rate is either the maximum (start <= end) or zero. */
s32 computeRampRate(double startVal, double endVal, s32 frames, u16 *fracOut) {
    double table[8], mantissa, base, acc, rateSteps;
    s32 exponent;
    s32 power;
    s16 whole;

    rateSteps = f64RampNumerator / (double) frames;
    if (!frames) {
        if (startVal <= endVal) {
            *fracOut = -1;
            return 32767;
        }
        *fracOut = 0;
        return 0;
    }
    if (endVal < f64RampNumerator) {
        endVal = f64RampNumerator;
    }
    if (startVal <= 0.0) {
        startVal = f64RampNumerator;
    }
    __builtin_memcpy(table, gRampLog2Table, 64);
    power = (s32) (rateSteps * f64ConstPow2_30);
    mantissa = FREXP(endVal / startVal, &exponent);
    base = (table[(s32) (mantissa * f64MantissaIndexScale) - 8] + (double) exponent) * f64Ln2 / f64ConstPow2_30Divisor;
    acc = f64RampAccInit;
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
    *fracOut = (s16) (s32) ((acc - (double) (float) whole) * f64FracScale65535);
    return whole;
}

