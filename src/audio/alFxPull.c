#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to alFxPull in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxPull in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E160 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A510 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alFxPull in PENNY RACERS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alFxPull in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct { u32 w0, w1; } Acmd;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))

#define aSetBuffer(pkt, f, i, o, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = (_SHIFTL(8, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(i, 0, 16)); \
    _a->w1 = (_SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16)); }
#define aMix(pkt, f, g, i, o) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = (_SHIFTL(12, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(g, 0, 16)); \
    _a->w1 = (_SHIFTL(i, 16, 16) | _SHIFTL(o, 0, 16)); }
#define aClearBuffer(pkt, d, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = _SHIFTL(2, 24, 8) | _SHIFTL(d, 0, 24); \
    _a->w1 = (u32)(c); }
#define aDMEMMove(pkt, i, o, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = _SHIFTL(10, 24, 8) | _SHIFTL(i, 0, 24); \
    _a->w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); }

typedef struct ALFilter_s {
    struct ALFilter_s *source;
    Acmd *(*handler)(void *, s16 *, s32, s32, Acmd *);
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter;

typedef struct {
    u32 input;
    u32 output;
    s16 ffcoef;
    s16 fbcoef;
    s16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
    void *lp;
    void *rs;
} ALDelay;

typedef struct {
    ALFilter filter;
    s16 *base;
    s16 *input;
    u32 length;
    ALDelay *delay;
    u8 section_count;
} ALFx;

extern char assertModuleTagFx[];
extern char assertFileNameReverb[];
void debugAssertFail(char *, char *, s32);
Acmd *_saveBuffer(ALFx *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);
Acmd *_loadBuffer(ALFx *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);
Acmd *_loadOutputBuffer(ALFx *r, ALDelay *d, s32 buff, s32 incount, Acmd *p);
Acmd *_filterBuffer(void *lp, s32 buff, s32 count, Acmd *p);

/* Runs one pass of the reverb: pulls the source, mixes the input into the delay-line buffers, then runs each delay section (feedback, feed-forward, filter, gain) and moves the result to the output. */
Acmd *alFxPull(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p)
{
    Acmd *cmd = p;
    ALFx *fx = (ALFx *)filter;
    ALFilter *source = fx->filter.source;
    s16 sec, bufA, bufB, dmemIn, dmemOut, tmp;
    s16 *inPtr, *outPtr, *prevOutPtr = 0;
    ALDelay *delay;

    if (!source) {
        debugAssertFail(assertModuleTagFx, assertFileNameReverb, 76);
    }
    cmd = (*source->handler)(source, outp, outCount, sampleOffset, p);

    dmemIn = 0x6C0;
    dmemOut = 0x800;
    bufA = 0;
    bufB = 0x140;

    aSetBuffer(cmd++, 0, 0, 0, outCount << 1);
    aMix(cmd++, 0, 0xDA83, 0x6C0, dmemIn);
    aMix(cmd++, 0, 0x5A82, 0x800, dmemIn);
    cmd = _saveBuffer(fx, fx->input, dmemIn, outCount, cmd);
    aClearBuffer(cmd++, dmemOut, outCount << 1);

    for (sec = 0; sec < fx->section_count; sec++) {
        delay = &fx->delay[sec];
        inPtr = &fx->input[-delay->input];
        outPtr = &fx->input[-delay->output];

        if (inPtr == prevOutPtr) {
            tmp = bufB;
            bufB = bufA;
            bufA = tmp;
        } else {
            cmd = _loadBuffer(fx, inPtr, bufA, outCount, cmd);
        }
        cmd = _loadOutputBuffer(fx, delay, bufB, outCount, cmd);

        if (delay->ffcoef) {
            aMix(cmd++, 0, (u16)delay->ffcoef, bufA, bufB);
            if (!delay->rs && !delay->lp) {
                cmd = _saveBuffer(fx, outPtr, bufB, outCount, cmd);
            }
        }
        if (delay->fbcoef) {
            aMix(cmd++, 0, (u16)delay->fbcoef, bufB, bufA);
            cmd = _saveBuffer(fx, inPtr, bufA, outCount, cmd);
        }
        if (delay->lp) {
            cmd = _filterBuffer(delay->lp, bufB, outCount, cmd);
        }
        if (!delay->rs) {
            cmd = _saveBuffer(fx, outPtr, bufB, outCount, cmd);
        }
        if (delay->gain) {
            aMix(cmd++, 0, (u16)delay->gain, bufB, dmemOut);
        }
        prevOutPtr = &fx->input[delay->output];
    }

    fx->input += outCount;
    if (fx->input > &fx->base[fx->length]) {
        fx->input -= fx->length;
    }

    aDMEMMove(cmd++, dmemOut, 0x6C0, outCount << 1);
    return cmd;
}
