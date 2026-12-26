#include "common.h"

extern s32 D_800861B0;
extern u8 *D_800A9238;

s32 func_80006E30(u16 arg0, u16 arg1, s32 arg2) {
    return D_800A9238[arg0 + arg1 * D_800861B0] & arg2;
}
