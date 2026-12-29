#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to sinh in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* identical to mathSin in NBA LIVE 2000 (matched), with its names changed by decompdecomp */
/* identical to mathSin in NHL 99 (matched), with its names changed by decompdecomp */
/* identical to sinF64 in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
void cordicSinCos(f64, f64 *, f64 *);

/* Sine of an angle in radians: reduces it to the range -pi/2..pi/2 using halfTurns, then uses CORDIC and flips the sign for odd half turns. */ f64 mathSin(f64 angle) {
    f64 sinVal;
    f64 cosVal;
    f64 reduced;
    f64 quotient;
    f64 result;
    s32 halfTurns;

    quotient = angle / 3.14159265358979323846;
    halfTurns = (s32) (quotient + (angle >= 0.0 ? 0.5 : -0.5));
    reduced = angle - (f64) halfTurns * 3.14159265358979323846;
    if (reduced < 1e-8 && reduced > -1e-8) {
        return reduced;
    }
    cordicSinCos(reduced, &sinVal, &cosVal);
    result = sinVal;
    if (halfTurns & 1) {
        result = -result;
    }
    return result;
}

