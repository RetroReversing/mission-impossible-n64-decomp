#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to osEPiRawWriteIo in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawWriteIo in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawWriteIo in OFFROAD (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiRawWriteIo in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern M2C_UNK D_A0000000;

/* Writes one word to the cartridge EPI bus at the device's base address plus offset, waiting until the PI is idle first. */ s32 osEPiRawWriteIo(void *epiDevice, s32 addrOffset, s32 data) {
    if (*(volatile s32 *)0xA4600010 & 3) {
        do {

        } while (*(volatile s32 *)0xA4600010 & 3);
    }
    *(s32 *)(M2C_FIELD(epiDevice, s32 *, 0xC) | addrOffset | 0xA0000000) = data;
    return 0;
}

