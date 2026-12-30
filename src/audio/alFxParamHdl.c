#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Per-voice effect parameter slot. Written by alFxParamHdl; field meanings are partly open. */
typedef struct AlFxParam {
    s32 start;      /* 0x00: masked address, low 3 bits cleared */
    s32 end;        /* 0x04: masked address, low 3 bits cleared */
    s16 unk8, unkA, unkC, unkE;
    f32 rate;       /* 0x10 */
    s32 pad14, pad18;
    f32 decay;      /* 0x1C: per-sample decay step */
    void *buf;      /* 0x20: s16 buffer, filled by alLowPassSetCutoff */
    s32 pad24;
} AlFxParam;

/* Effect bank: parameter table lives at +0x20. */
typedef struct AlFxBank {
    u8 pad00[0x20];
    AlFxParam *params;
} AlFxBank;

extern u8 *audioGlobals;
extern f64 f64FxParamRatioDivisor;
extern f64 f64SpanWrapAdd;

void alLowPassSetCutoff(void *);

/* Writes one field of an effect parameter slot. fxId - 2 picks the slot (8 fields per slot)
 * and the field index picks which value is stored. */
s32 alFxParamHdl(AlFxBank *bank, s32 fxId, s32 *src) {
    s32 index = fxId - 2;
    s32 field = index % 8;
    s32 val;

    fxId = index / 8;
    val = *src;
    switch (field) {
    case 0:
        bank->params[fxId].start = val & ~7;
        break;
    case 1:
        bank->params[fxId].end = val & ~7;
        break;
    case 3:
        bank->params[fxId].unk8 = val;
        break;
    case 2:
        bank->params[fxId].unkA = val;
        break;
    case 4:
        bank->params[fxId].unkC = val;
        break;
    case 5:
        bank->params[fxId].rate = (f32)((f64)((f32)val / 1000.0f) * 2.0 / (f64)*(s32 *)(audioGlobals + 0x44));
        break;
    case 6: {
        f64 ratio = (f64)(f32)val / f64FxParamRatioDivisor;
        s32 span = bank->params[fxId].end - bank->params[fxId].start;
        f64 spanD = (f64)span;
        if (span < 0) {
            spanD += f64SpanWrapAdd;
        }
        bank->params[fxId].decay = (f32)(ratio * spanD);
        break;
    }
    case 7:
        if (bank->params[fxId].buf != NULL) {
            *(s16 *)bank->params[fxId].buf = val;
            alLowPassSetCutoff(bank->params[fxId].buf);
        }
        break;
    }
    return 0;
}

