#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to tanh in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* identical to func_80083268 in NBA LIVE 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80083268 in NHL 99 (matched), with its names changed by decompdecomp */
/* identical to func_8005A4B8 in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
void func_80082ED0(f64, f64 *, f64 *);

f64 func_80083268(f64 x) {
    f64 s;
    f64 c;
    f64 r;
    f64 q;
    s32 n;

    q = x / 3.14159265358979323846;
    n = (s32) (q + (x >= 0.0 ? 0.5 : -0.5));
    r = x - (f64) n * 3.14159265358979323846;
    if (r < 1e-8 && r > -1e-8) {
        return r;
    }
    func_80082ED0(r, &s, &c);
    return s / c;
}

