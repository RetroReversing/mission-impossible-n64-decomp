#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_800AF44C in PUZZLE LEAGUE N64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091010 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EE04 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F856C in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DAC0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066064 in POLARISSNOCROSS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005C68 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FBF3C in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005EF90 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800EC780 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092840 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049F14 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 scriptLatchFlag;

/* Stores value in scriptLatchFlag, the flag byte read by getPackedFlagByte. Called by scriptLatchStackValue. */ void setPackedFlagByte(s8 value) {
    scriptLatchFlag = value;
}

