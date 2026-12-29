#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_8009AE8C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B589C in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800483B0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802054B8 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to getScriptMenuFlags in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005809C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071CD8 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027B51C in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001DA38 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80226A34_code_802004A0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800532D0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AF260_code_800ABD0C in Rogue Squadron (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023434 in Battle for Naboo (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BD40 in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BD34 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013B38 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013760 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80414404 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803C33CC_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005DEB8 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041680 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B58D4 in Knockout Kings 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802479E8_code_8022FFC0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK freeParticleModelCache();              /* extern */
M2C_UNK releaseRadarBlips();              /* extern */

/* Releases the radar blip data and the particle model cache. */ void releaseRadarAndParticles(void) {
    releaseRadarBlips();
    freeParticleModelCache();
}

