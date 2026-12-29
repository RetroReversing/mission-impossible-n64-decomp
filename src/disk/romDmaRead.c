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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
s32 taskAlloc(s32);                             /* extern */
M2C_UNK taskPoolFree(s32);                         /* extern */
M2C_UNK memcpy();                      /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
extern u32 romDmaMaxChunk;
extern M2C_UNK romDmaQueue;

/* Copies size bytes at ROM address romAddr to dst. RAM addresses are copied directly; other reads
 * are DMA'd in chunks of at most romDmaMaxChunk bytes, through a temporary buffer when unaligned. */
void romDmaRead(s32 romAddr, s32 dst, u32 size) {
    char ioMesg[0x18];
    s32 tmpBuf;
    s32 copySrc;
    s32 remaining;
    s32 bufLen;
    s32 bufPos;
    s32 dstPos;
    s32 bufRomAddr;
    s32 romPos;
    u32 chunk;
    u32 chunk2;

    if ((romAddr & 0xF0000000) == 0x80000000) {
        ((s32 (*)())memcpy)(dst, romAddr);
        return;
    }
    if ((romAddr & 1) || (size & 1) || (remaining = size, ((dst & 7) != 0))) {
        do { tmpBuf = taskAlloc(size + 8);
        bufLen = (size & ~1) + 4;
        bufRomAddr = romAddr & ~1; } while (0);
        bufPos = tmpBuf;
        if (bufLen != 0) {
            do {
                chunk = bufLen;
                if ((u32) romDmaMaxChunk < bufLen) {
                    chunk = romDmaMaxChunk;
                }
                osInvalDCache(bufPos, (s32) chunk);
                osPiStartDma(ioMesg, 0, 0, bufRomAddr, bufPos, (s32) chunk, (s32) &romDmaQueue);
                osRecvMesg(&romDmaQueue, NULL, 1);
                bufRomAddr += chunk;
                bufLen -= chunk;
                bufPos += chunk;
            } while (bufLen != 0);
        }
        if (romAddr & 1) {
            copySrc = tmpBuf + 1;
            memcpy(dst, copySrc, size);
            taskPoolFree(tmpBuf);
        } else {
            copySrc = tmpBuf;
            memcpy(dst, copySrc, size);
            taskPoolFree(tmpBuf);
        }
        return;
    }
    romPos = romAddr;
    dstPos = dst;
    if (remaining != 0) {
        do {
            chunk2 = remaining;
            if ((u32) romDmaMaxChunk < remaining) {
                chunk2 = romDmaMaxChunk;
            }
            osInvalDCache(dstPos, (s32) chunk2);
            osPiStartDma(ioMesg, 0, 0, romPos, dstPos, (s32) chunk2, (s32) &romDmaQueue);
            osRecvMesg(&romDmaQueue, NULL, 1);
            romPos += chunk2;
            remaining -= chunk2;
            dstPos += chunk2;
        } while (remaining != 0);
    }
}
