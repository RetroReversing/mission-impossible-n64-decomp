#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to _pullSubFrame in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to _pullSubFrame in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D2C0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800399C0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in _pullSubFrame in PENNY RACERS (matched), with its names changed by decompdecomp */
typedef struct ALFilter_s {
    struct ALFilter_s *source;
    void *handler;
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter;

typedef struct {
    ALFilter filter;
    void *state;
    s16 pan;
    s16 volume;
    s16 cvolL;
    s16 cvolR;
    s16 dryamt;
    s16 wetamt;
    u16 lratl;
    s16 lratm;
    s16 ltgt;
    u16 rratl;
    s16 rratm;
    s16 rtgt;
    s32 delta;
    s32 segEnd;
    s32 first;
    void *ctrlList;
    void *ctrlTail;
    void *sources;
    s32 motion;
} ALEnvMixer;

typedef struct { u32 w0; u32 w1; } Acmd;

extern s32 osVirtualToPhysical(void *);
extern void func_800778B0(void *, void *, s32);
extern s16 _getRate(f64, f64, s32, u16 *);
extern s16 D_8008F290[];
extern u8 D_80093320[];
extern u8 D_80093324[];

/* Pulls one sub-frame of envelope-mixed audio from the source filter, then appends RSP
   commands that set the left/right volume ramps and the wet/dry mix for this frame. */
Acmd *_pullSubFrame(void *filter, s16 *inp, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p)
{
    ALEnvMixer *envMix = (ALEnvMixer *)filter;
    ALFilter *source = envMix->filter.source;
    Acmd *cmd = p;

    if (envMix->motion != 1 || !outCount) {
        return cmd;
    }
    if (!source) {
        func_800778B0(D_80093320, D_80093324, 368);
    }
    cmd = (*(Acmd *(*)(void *, s16 *, s32, s32, Acmd *))source->handler)(source, inp, outCount, sampleOffset, cmd);

    {
        Acmd *c = cmd++;
        c->w0 = 0x08000000 | (u16)*inp;
        c->w1 = ((u32)(*outp + 0x440) << 16) | ((outCount << 1) & 0xFFFF);
    }
    {
        Acmd *c = cmd++;
        c->w0 = 0x08080000 | ((*outp + 0x580) & 0xFFFF);
        c->w1 = ((u32)(*outp + 0x6C0) << 16) | ((*outp + 0x800) & 0xFFFF);
    }

    if (envMix->first) {
        envMix->first = 0;
        envMix->ltgt = (envMix->volume * D_8008F290[envMix->pan]) >> 15;
        envMix->lratm = _getRate((f64)envMix->cvolL, (f64)envMix->ltgt, envMix->segEnd, &envMix->lratl);
        envMix->rtgt = (envMix->volume * D_8008F290[128 - envMix->pan - 1]) >> 15;
        envMix->rratm = _getRate((f64)envMix->cvolR, (f64)envMix->rtgt, envMix->segEnd, &envMix->rratl);
        {
            Acmd *c = cmd++;
            c->w0 = 0x09060000 | (u16)envMix->cvolL;
            c->w1 = 0;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x09040000 | (u16)envMix->cvolR;
            c->w1 = 0;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x09020000 | (u16)envMix->ltgt;
            c->w1 = ((u32)(u16)envMix->lratm << 16) | envMix->lratl;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x09000000 | (u16)envMix->rtgt;
            c->w1 = ((u32)(u16)envMix->rratm << 16) | envMix->rratl;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x09080000 | (u16)envMix->dryamt;
            c->w1 = (u16)envMix->wetamt;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x03090000;
            c->w1 = osVirtualToPhysical(envMix->state);
        }
    } else {
        Acmd *c = cmd++;
        c->w0 = 0x03080000;
        c->w1 = osVirtualToPhysical(envMix->state);
    }
    *inp += outCount << 1;
    envMix->delta += outCount;
    return cmd;
}
