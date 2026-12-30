#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 osVirtualToPhysical();
s32 debugAssertFail();
s32 spIsDmaBusy();
extern char assertModuleTagSpRawDma[];
extern char gSpRawDmaSourceFileName[];

/* Starts a raw DMA between RDRAM and the RSP's memory. direction 0 reads RDRAM into RSP memory, otherwise
 * RSP memory is written to RDRAM. Each address and length must be 8-byte aligned. Returns -1 if a DMA is
 * already busy. */
s32 __osSpRawStartDma(s32 direction, s32 spMemAddr, s32 dramAddr, s32 length) {
    if (spMemAddr & 7) {
        debugAssertFail(assertModuleTagSpRawDma, gSpRawDmaSourceFileName, 0x3A);
    }
    if (dramAddr & 7) {
        debugAssertFail(assertModuleTagSpRawDma, gSpRawDmaSourceFileName, 0x3B);
    }
    if (length & 7) {
        debugAssertFail(assertModuleTagSpRawDma, gSpRawDmaSourceFileName, 0x3C);
    }
    if (spIsDmaBusy() != 0) {
        return -1;
    }
    *(vs32 *)0xA4040000 = spMemAddr;
    *(vs32 *)0xA4040004 = osVirtualToPhysical(dramAddr);
    if (direction == 0) {
        *(vs32 *)0xA404000C = length - 1;
    } else {
        *(vs32 *)0xA4040008 = length - 1;
    }
    return 0;
}

