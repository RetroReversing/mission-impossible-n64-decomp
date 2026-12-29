#include "decompdecomp_sync_554a40ea2961faf692d9.h"
#line 1 "func.c"
/* adapted from similar verified C in sqrt in CruisnExotica (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in sqrt in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
/* identical to sqrt in RUGRATS IN PARIS, a same-name donor (verified ROM source) (matched), with its names changed by decompdecomp */
/* Same-name source lead: sqrt in RUGRATS IN PARIS; verified ROM source. Destination verification required. */
double mathLibError(int, char *, double, double, double);

/* Square root of a double: bit-level initial guess, then two Newton iterations; a negative input reports a libm error. */ /* Square root of a double: bit-level initial estimate, then two Newton iterations; negative input reports a libm error. */ double sqrt( double x ) {
    DoubleBits root;
    DoubleBits fraction;
    FloatBits  fractionF;
    FloatBits  guess;
    float      seed;
    int        exponent;
    int        rootExp;
    u32        expBits;
    int        pass;

    fraction.d = x;
    root.d = x;
    if ( (int)root.w.hi < 0 ) {
        return mathLibError( 1 , "sqrt", x, 0.0, 0.0 );
    }
    exponent = ( root.w.hi >> 20 ) & 0x7FF;
    if ( exponent == 0 ) {
        return 0.0;
    }
    exponent -= 0x3FF ;
    root.w.hi = ( root.w.hi & 0x800FFFFF  ) | 0x3FD00000;
    seed = root.d;
    guess.f = seed;
    guess.w = ( guess.w & 0xC07FFFFF  ) | 0x3D000000;
    if ( exponent & 1 ) {
        exponent--;
        rootExp = exponent >> 1;
        guess.f = seed + guess.f + 0.4375;
        fraction.w.hi = ( fraction.w.hi & 0x800FFFFF  ) | 0x3FE00000;
    } else {
        rootExp = exponent >> 1;
        guess.f = seed - guess.f + 0.28125;
        fraction.w.hi = ( fraction.w.hi & 0x800FFFFF  ) | 0x3FD00000;
    }
    fractionF.f = fraction.d;
    guess.f = guess.f + fractionF.f / guess.f;
    expBits = guess.w & 0x3F800000 ;
    guess.w = ( guess.w & 0xC07FFFFF  ) | ( ( expBits - 0x00800000  ) & 0x3F800000  );
    root.d = guess.f;
    for ( pass = 0; pass < 2; pass++ ) {
        root.d = root.d + fraction.d / root.d;
        expBits = root.w.hi & 0x7FF00000 ;
        root.w.hi = ( root.w.hi & 0x800FFFFF  ) | ( ( expBits - 0x00100000  ) & 0x7FF00000  );
    }
    root.w.hi = ( root.w.hi & 0x800FFFFF  ) | ( ( ( rootExp + 0x3FF  ) & 0x7FF ) << 20 );
    return root.d;
}

