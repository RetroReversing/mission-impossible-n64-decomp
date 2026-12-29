#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_800911E0 in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
s32 amDmaFull(void);
s32 osVirtualToPhysical(s32);
extern u8 amDmaBankFlag;
extern volatile s32 D_A4500000;

/* Starts an audio DMA from RAM to the AI, once the AI FIFO has room. Nudges the address back by 0x2000 when the previous transfer ended on a bank boundary. */ s32 amStartDma(s32 dramAddr, s32 size) {
    s32 addr;

    addr = dramAddr;
    if (amDmaBankFlag != 0) {
        addr -= 0x2000;
    }
    if (((dramAddr + size) & 0x3FFF) == 0x2000) {
        amDmaBankFlag = 1;
    } else {
        amDmaBankFlag = 0;
    }
    if (amDmaFull() != 0) {
        return -1;
    }
    *(volatile s32 *)0xA4500000 = osVirtualToPhysical(addr);
    *(volatile s32 *)0xA4500004 = size;
    return 0;
}

