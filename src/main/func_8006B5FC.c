#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void romDmaRead(s32, s32, u32);
s32 func_8006B358(s32 *);
void memcpy(s32, s32, u32);
extern s32 infInptr;
extern s32 infOutptr;
extern s32 infSrcAddr;
extern s32 infInbuf;
extern u32 infInbufSize;
extern u32 infSrcLeft;
extern s32 infBitBuf;
extern s32 infBitCount;

s32 func_8006B5FC(s32 arg0, s32 arg1, u32 arg2, s32 arg3, u32 arg4) {
    s32 sp10;
    s32 var_v0;
    u32 var_s0;

    infSrcAddr = arg0;
    infInbuf = arg3;
    infSrcLeft = arg2;
    infInbufSize = arg4;
    if (arg2 != 0) {
        if (arg2 < arg4) {
            var_s0 = arg2;
            infSrcLeft = 0;
        } else {
            var_s0 = arg4;
            infSrcLeft = arg2 - var_s0;
        }
        if ((infSrcAddr & 0xF0000000) == 0x80000000) {
            memcpy(infInbuf, infSrcAddr, var_s0);
        } else {
            romDmaRead(infSrcAddr, infInbuf, var_s0);
        }
        infSrcAddr += var_s0;
    }
    infOutptr = arg1;
    infBitCount = 0;
    infBitBuf = 0;
    infInptr = infInbuf;
loop_9:
    var_v0 = func_8006B358(&sp10);
    if (var_v0 != 0) {
        return var_v0;
    }
    if (sp10 == 0) {
        goto loop_9;
    }
    return 0;
}

