#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct RampState
{
  u8 pad0[8];
  s32 elapsed;
  u8 pad1[0x30];
  s32 startTime;
  u8 pad2[0x10];
  s32 endTime;
  f32 rateA;
  f32 rateB;
  f32 rateC;
  s32 scale;
  u8 pad3[0x53];
  u8 interval;
  u8 baseA;
  u8 baseB;
  u8 baseC;
  u8 phase;
  u8 out;
  u8 timer;
  u8 limitA;
  u8 limitB;
  u8 limitC;
  u8 pad4[4];
  u8 savedOut;
} RampState;

/* Steps a four-phase envelope ramp. The timer counts down one tick per call, and when it
 * reaches zero the phase advances and the output value (out) is recomputed: phase 1 ramps
 * up from baseA, phase 2 ramps from baseB, phase 3 holds, and phase 4 ramps back down to 0
 * from savedOut. Once elapsed passes endTime, phase 4 starts. */
void envStepRamp(RampState *ramp)
{
  u8 phase;
  s32 progress;
  f32 amount;
  f32 rate;
  f32 progressF;
  if ((((u32) ramp->elapsed) >= ((u32) ramp->endTime)) && (ramp->phase < 4U))
  {
    ramp->phase = 4;
    ramp->timer = 1;
    ramp->savedOut = ramp->out;
  }
  ramp->timer--;
  if (ramp->timer)
  {
    return;
  }
  phase = ramp->phase;
  ramp->timer = ramp->interval;
  if (1)
  {
    switch (phase)
    {
      case 1:
        progress = (s32) (((((u32) (ramp->elapsed - ramp->startTime)) >> 8) * ((u32) ramp->scale)) >> 10);
        if (progress < ramp->limitA)
      {
        progressF = (f32) progress;
        rate = ramp->rateA;
        ramp->out = ramp->baseA + ((s32) (rate * progressF));
      }
      else
      {
        ramp->phase = phase + 1;
        ramp->out = ramp->baseB;
      }
        break;

      case 2:
        progress = (s32) ((((((u32) (ramp->elapsed - ramp->startTime)) >> 8) - ramp->limitA) * ((u32) ramp->scale)) >> 10);
        if (progress < ramp->limitB)
      {
        ;
        ramp->out = ramp->baseB + ((s32) (ramp->rateB * ((f32) progress)));
      }
      else
      {
        ramp->phase = phase + 1;
        ramp->out = ramp->baseC;
      }
        break;

      case 3:
        break;

      case 4:
        progress = (s32) (((((u32) (ramp->elapsed - ramp->endTime)) >> 8) * ((u32) ramp->scale)) >> 10);
        if (progress < ramp->limitC)
      {
        ;
        amount = ramp->rateC * (f32)progress;
        ramp->out = ramp->savedOut - (s32)(amount * (f32)ramp->savedOut);
      }
      else
      {
        ramp->phase = phase + 1;
        ramp->out = 0;
      }
        break;

    }

  }
}

