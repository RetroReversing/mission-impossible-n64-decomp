#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_8001D410 in POWER RANGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FC54 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004186C in MS. PAC-MAN MM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CEAC8_code_800C969C in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090948 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099D14 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E7D8 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80246708 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099694_code_80090000 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F908 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000E9DC in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801D42DC_code_801C85A0 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A82C in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032610 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D250 in POLARISSNOCROSS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B864 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DBC74_program_800D4EF0_4 in MADDEN NFL 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FEC8_program_80066FB8_1 (matched), with its names changed by decompdecomp */
/* identical to func_800BF414 in WWF War Zone (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AE4F0 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005EF84 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800EC0B8 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092178 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027134 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039754 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK sightAnchor;

/* Returns the address of the sight anchor global, used by updateObjPhysics. */ M2C_UNK *getSightAnchor(void) {
    return &sightAnchor;
}

