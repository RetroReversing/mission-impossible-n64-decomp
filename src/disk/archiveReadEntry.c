#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 romDmaRead(s32, s32, s32);
s32 inflateFromSource(s32, s32, u32, s32, u32);
s32 taskAlloc(s32);
s32 taskPoolFree(s32);
u32 heapLargestFree();
/* Reads archive entry index into dest. Entries of 0x14 bytes hold the size, ROM offset and a compressed flag. Compressed entries are read through a temporary buffer. Returns 1 on success and 0 when the entry is missing or cannot be read. */ s32 archiveReadEntry(void *table, u32 index, s32 dest)
{
  s32 buf;
  u32 readSize;
  u32 bufferSize;
  u32 entrySize;
  void *entry;
  void *romEntry;
  if (index < ((u32) (*((u32 *) (((char *) table) + 0)))))
  {
    entry = (*((s32 *) (((char *) table) + 4))) + (index * 0x14);
  }
  else
  {
    entry = NULL;
  }
  if (entry != NULL)
  {
    if ((*((u8 *) (((char *) entry) + 0x10))) == 0)
    {
      if (index < ((u32) (*((u32 *) (((char *) table) + 0)))))
      {
        romEntry = (*((s32 *) (((char *) table) + 4))) + (index * 0x14);
      }
      else
      {
        romEntry = NULL;
      }
      if (romEntry != NULL)
      {
        romDmaRead(*((s32 *) (((char *) romEntry) + 0xC)), dest, *((s32 *) (((char *) romEntry) + 4)));
        return 1;
      }
      return 0;
    }
    bufferSize = heapLargestFree();
    if (bufferSize > 0x8800U)
    {
      entrySize = *((u32 *) (((char *) entry) + 4));
bufferSize -= 0x8000; if (entrySize >= bufferSize) readSize = bufferSize; else readSize = (entrySize + 1) & ~1; bufferSize = readSize; buf = taskAlloc(bufferSize);
      if (buf != 0)
      {
        inflateFromSource(*((s32 *) (((char *) entry) + 0xC)), dest, *((u32 *) (((char *) entry) + 4)), buf, bufferSize);
        return taskPoolFree(buf) & 0xFF;
      }
      goto block_16;
    }
    block_16:
    return 0;

  }
  return 0;
}

