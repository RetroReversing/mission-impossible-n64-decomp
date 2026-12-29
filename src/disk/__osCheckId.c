#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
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

s32 __osContRamRead(s32, s32, M2C_UNK, u8 *);         /* extern */
s32 __osPfsSelectBank();                                /* extern */

/* Checks the controller pak ID block at pak: if the bank must be selected first, selects it; reads the 32-byte ID block (retrying once on error 2) and compares it byte for byte with the copy at offset 12. Returns 0 when they match, 2 on a mismatch, or an error code. */
s32 __osCheckId(void *pak) {
    u8 __repair_read_buffer[32];
    s32 __repair_read_error;
    s32 __repair_read_index;
    u8 *__repair_read_cursor;

    if (M2C_FIELD(pak, u8 *, 101) != 0) {
        M2C_FIELD(pak, u8 *, 101) = 0;
        __repair_read_error = __osPfsSelectBank();
        if (__repair_read_error != 0) return __repair_read_error;
    }
    __repair_read_error = __osContRamRead(M2C_FIELD(pak, s32 *, 4), M2C_FIELD(pak, s32 *, 8), 1, __repair_read_buffer);
    if (__repair_read_error == 0) goto __repair_read_compare;
    if (__repair_read_error != 2) return __repair_read_error;
    __repair_read_error = __osContRamRead(M2C_FIELD(pak, s32 *, 4), M2C_FIELD(pak, s32 *, 8), 1, __repair_read_buffer);
    if (__repair_read_error != 0) return __repair_read_error;
__repair_read_compare:
    for (__repair_read_index = 0, __repair_read_cursor = __repair_read_buffer; __repair_read_index < 32; __repair_read_index++, __repair_read_cursor++) {
        u8 *__repair_read_item = (u8 *)pak + __repair_read_index;
        if (__repair_read_item[12] != *__repair_read_cursor) return 2;
    }
    return 0;
}

