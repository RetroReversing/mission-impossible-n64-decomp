#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u32 D_80000308;
extern char assertModuleTagPi[];
extern char gPiRawReadSourceFileName[];
s32 debugAssertFail(void *, void *, s32);

/* Reads one 32-bit word from cartridge ROM at romOffset (relative to D_80000308) through the
 * uncached window into *dst, after waiting for PI to go idle. Asserts when dst is NULL.
 * Always returns 0. */
s32 osPiRawReadIo(s32 romOffset, s32 *dst)
{
  s32 *dstWord;
  s32 romAddr;
  romAddr = romOffset;
  dstWord = dst;
  if (dstWord == NULL)
  {
    debugAssertFail(assertModuleTagPi, gPiRawReadSourceFileName, 0x3D);
  }
  while ((*((vu32 *) 0xA4600010)) & 3)
  {
  }

#ifdef PORT
  *dstWord = *((s32 *) (uintptr_t) (((*((u32 *) &D_80000308)) | romAddr) | 0xA0000000));
#else
  *dstWord = *((s32 *) (((*((u32 *) &D_80000308)) | romAddr) | 0xA0000000));
#endif
  do { } while (0);
  return 0;
}
