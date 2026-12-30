#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void debugAssertFail(void *, void *, s32);
extern s32 assertModuleTagEpiRawRead;
extern s32 gEpiRawReadWordSourceFileName;
extern s32 D_A0000000;

/* Reads one word from cartridge PI space at pihandle->baseAddress + devAddr, after waiting for any PI DMA to finish. data may be NULL, in which case the assert stub is called. */ s32 epiRawReadWord(void *pihandle, s32 devAddr, s32 *data) {
    if (data == NULL) {
        debugAssertFail(&assertModuleTagEpiRawRead, &gEpiRawReadWordSourceFileName, 0x29);
    }
    if (*(vs32 *)0xA4600010 & 3) {
        do {
        } while (*(vs32 *)0xA4600010 & 3);
    }
    *data = *(s32 *)(((s32)*(s32 *)((u8 *)pihandle + 0xC) | devAddr | 0xA0000000));
    return 0;
}
