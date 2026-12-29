#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Byte-stream step decoder. `count` advances in 8.8 fixed point (0x100 per step) until
 * it reaches `limit`. When `timer` runs out, the next command byte is read from `ptr`:
 * a byte with the high bit clear sets the last value (`b4`) and reloads the timer with 1;
 * otherwise the value is stored in `b4` and the timer is reloaded from the following
 * byte(s), with a two-byte form for longer waits. */
typedef struct {u8 p0[8];u32 limit;u8 p1[4];u32 count;u8 p2[0x20];u8 * volatile ptr;u8 p3[0x62];u16 timer;u8 p4[0x18];s8 b4;} S88B30;
void cmdStreamStep(S88B30 *stream)
{
  S88B30 *base = stream;
  u16 oneTick = 1, timerLeft;
  u8 *cmdByte;
  u8 *lenByte;
  u8 *valByte;
  u8 b;
  s32 hiLen;
  do {
    base->count += 0x100;
    timerLeft = base->timer - 1;
    base->timer = timerLeft;
    if (timerLeft == 0) {
      cmdByte = base->ptr;
      base->ptr = cmdByte + 1;
      b = *cmdByte;
      if (b >= 0x80) {
        valByte = base->ptr;
        base->b4 = b & 0x7f;
        base->ptr = valByte + 1;
        b = *valByte;
        if (b >= 0x80) {
          lenByte = base->ptr;
          hiLen = (b & 0x7f) << 8;
          base->timer = hiLen;
          base->ptr = lenByte + 1;
          base->timer = *lenByte + (hiLen + 2);
        } else {
          base->timer = b + 2;
        }
      } else {
        base->b4 = b;
        base->timer = oneTick;
      }
    }
  } while (base->count < base->limit);
}
