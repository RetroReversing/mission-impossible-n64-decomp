#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_80040E50 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802055F8_code_80202A00 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800865E0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005D120 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D0F4 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801A3670 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036684 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadArchive();                                   /* extern */
extern s32 loadedArchive;

/* Loads the archive into memory and keeps the result in loadedArchive. */ /* Loads the archive at boot and keeps its header in loadedArchive. */ void initLoadedArchive(void) {
    loadedArchive = loadArchive();
}

