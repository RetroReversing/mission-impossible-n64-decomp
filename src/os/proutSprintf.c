#include "common.h"

/* Output callback for sprintf: returns the position after the len bytes it copies. */
volatile char memcpy();
s32 proutSprintf(s32 dst, s32 src, s32 len)
{
  memcpy();
  return dst + len;
}
