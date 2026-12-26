#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to atan2 in CruisnExotica (matched), with its names changed by decompdecomp */
/* identical to atan2 in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* identical to atan2 in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
/* identical to atan2 in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
f64 func_80082938(f64);
f64 func_800837F0(s32, char *, f64, f64, f64);

/* Returns the angle of the point (x, y) in radians, in the range -pi to pi. */ f64 atan2(f64 y, f64 x) {
    f64 angle;

    if ((x == 0.0) & (y == 0.0)) {
        return func_800837F0(1, "atan2", x, y, 0.0);
    }
    if (x == 0.0) {
        return (y > 0.0) ? 1.5707963267948966 : -1.5707963267948966;
    }
    angle = func_80082938(y / x);
    if (x > 0.0) {
        return angle;
    }
    if (y == 0.0) {
        return 3.141592653589793;
    }
    if (y > 0.0) {
        return angle + 3.141592653589793;
    }
    return angle - 3.141592653589793;
}

