#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_80005CCC in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F06C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005454 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047C50 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005D18C in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027655C_code_8026FBC8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8022ECF8 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802577DC_code_8024E5F0 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000E800 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005B010 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018770 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80142F44 in ITF 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80574E3C_code_80574D40 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800264FC in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046234 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void ageCacheEntries(void *); /* matched callee */
extern void *bankSlots;

/* Advances the age of every bank slot cache entry by one frame; called once per frame from the update loop. */ void ageBankSlotsCache(void) {
    ageCacheEntries(bankSlots);
}

