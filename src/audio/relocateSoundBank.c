#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    s32 base;
    s32 len;
    u8 type;
    u8 flags;
    u8 pad[2];
    s32 loop;
    s32 book;
} MusWave;

typedef struct {
    u8 header_name[16];
    u32 flags;
    u8 wbk_name[12];
    s32 count;
    u8 *basenote;
    u8 *detune;
    s32 wave_list;
} MusPtrBank;

extern f64 kMusDetuneDivisor;
void relocateOffsetTable(s32 *p, s32 a, s32 n);
void osWritebackDCacheAll(void);

#ifdef PORT
#define ADDR_OF(x) ((uintptr_t)(x))
#else
#define ADDR_OF(x) (x)
#endif
#define WAVE(o) (*(MusWave **)ADDR_OF((o) + bank->wave_list))

/* Relocates a sound bank loaded at bankPtr: turns its stored offsets into pointers, converts detune and basenote bytes into float pitch offsets, and fixes up each wave's base, loop and book addresses. waveBase is the wave data base. */
void relocateSoundBank(s32 bankPtr, s32 waveBase) {
    MusWave *wave;
    MusPtrBank *bank;
    s32 i;
    s32 c;
    u8 *entry;
    f64 scale;
    f32 f;
    u8 unused[8];

    bank = (MusPtrBank *)ADDR_OF(bankPtr);
    if (bank->flags & 0x80000000) {
        return;
    }
    bank->flags |= 0x80000000;
    relocateOffsetTable((s32 *)&bank->basenote, bankPtr, 3);
    relocateOffsetTable((s32 *)ADDR_OF(bank->wave_list), bankPtr, bank->count);
    i = 0;
    if (bank->count > 0) {
        scale = kMusDetuneDivisor;
        do {
            entry = bank->detune + i * 4;
            {
                u8 db = *entry;
                if (db & 0x80) {
                    c = db - 0x100;
                } else {
                    c = db;
                }
            }
            *(f32 *)entry = (f = c) / scale;
            {
                u8 nb = bank->basenote[i] - 0x30;
                if (nb & 0x80) {
                    f = nb - 0x100;
                } else {
                    f = nb;
                }
            }
            *(f32 *)entry += f;
            entry = (u8 *)WAVE(i * 4);
            if (((MusWave *)entry)->flags == 0) {
                {
                    s32 b = ((MusWave *)entry)->base;
                    if ((b & 0xFF000000) != 0xFF000000) {
                        ((MusWave *)entry)->base = b += waveBase;
                    }
                }
                WAVE(i * 4)->flags = 1;
                wave = WAVE(i * 4);
                if (wave->loop) {
                    wave->loop += bankPtr;
                }
                wave = WAVE(i * 4);
                if (wave->type == 0) {
                    wave->book += bankPtr;
                }
            }
            i++;
        } while (i < bank->count);
    }
    osWritebackDCacheAll();
}
