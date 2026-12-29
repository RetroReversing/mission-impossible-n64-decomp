#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_801A1B10 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80250DA0_code_8024CC34 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022864 in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800429A0 in WWF: Attitude (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014940 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80077C9C in F-ZERO X (matched), with its names changed by decompdecomp */
/* identical to func_80029930 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8028F85C in Banjo-Kazooie (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK clearAnimCache();                            /* extern */
M2C_UNK clearBankSlotsCache();                            /* extern */
M2C_UNK flushBankCache();                            /* extern */
M2C_UNK clearBankSlotTableCache();                            /* extern */
M2C_UNK releaseRadarBlips();                            /* extern */
M2C_UNK waitGfxTaskAcks();                            /* extern */

/* Waits for pending graphics task acks, releases radar blips, then clears the animation, bank and cache tables. */
void flushAllCaches(void) {
    waitGfxTaskAcks();
    releaseRadarBlips();
    clearAnimCache();
    clearBankSlotsCache();
    flushBankCache();
    clearBankSlotTableCache();
}
