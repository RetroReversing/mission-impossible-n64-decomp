#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_8002EFE0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in ctrlTrackAdvance in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern f64 f64EnvCodeCenter;

/* Stream state for a run-length coded control track. cur/end are in 0x100-per-tick
   time units. data points at the next code byte; count is the ticks left on the
   current value. Codes below 0x80 hold a value for one short run; codes with the
   top bit set hold it for a run length read from the next byte(s). */
typedef struct S88 {
    u8 p0[8];
    s32 end;
    u8 p0c[8];
    s32 cur;
    u8 p18[8];
    f32 value;
    u8 p24[0xc];
    u8 * volatile data;
    u8 p34[0x34];
    f32 scale;
    f32 result;
    u8 p70[0x2c];
    u16 count;
} S88;

/* Advances the stream by one run: consumes the next code, sets result to the
   decoded sample and value to result * scale, and loads the run length. Loops
   until cur reaches end. */
/* Advances an envelope track by one run, decoding the next run-length code into result and value (result times scale), until the track reaches its end time. */ void envelopeStep(S88 *track) {
    f32 sample;
    u16 remaining;
    u8 *codePtr;
    u8 code;
    u8 *lenPtr;
    do {
        track->cur += 0x100;
        remaining = --track->count;
        if (remaining == 0) {
            code = *track->data++;
            if (code >= 0x80) {
                sample = (f32)((f64)(f32)(code & 0x7f) - f64EnvCodeCenter);
                codePtr = track->data;
                track->data = codePtr + 1;
                track->result = sample;
                track->value = sample * track->scale;
                code = *codePtr;
                if (code >= 0x80) {
                    s32 runLen = (code & 0x7f) << 8;
                    track->count = runLen;
                    lenPtr = track->data;
                    track->data = lenPtr + 1;
                    runLen += 2;
                    track->count = *lenPtr + runLen;
                } else {
                    track->count = code + 2;
                }
            } else {
                sample = (f32)((f64)(f32)code - f64EnvCodeCenter);
                track->count = 1;
                track->result = sample;
                track->value = sample * track->scale;
            }
        }
    } while ((u32)track->cur < (u32)track->end);
}

