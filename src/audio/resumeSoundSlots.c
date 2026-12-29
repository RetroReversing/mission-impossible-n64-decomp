#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; s32 c; } Ent;
s32 pickVoiceAndStart(s32, s32, s32, s32, s32);
void stopSoundSlots(void);
extern u8 soundReverb;
extern char soundSlots[];
extern char savedSoundSlots[];
extern u8 savedSoundReverb;

/* Undoes pauseSoundSlots: restarts each saved sound slot (12 bytes each, 8 slots) that was active and restores
 * the saved reverb setting. */
void resumeSoundSlots(void) {
    u16 i;
    u32 off;

    stopSoundSlots();
    i = 0;
    do {
        off = (u32)(i * 12);
        if (*(s32 *)(savedSoundSlots + off) != 0) {
            *(Ent *)(soundSlots + off) = *(Ent *)(savedSoundSlots + off);
            ((Ent *)(soundSlots + off))->a = pickVoiceAndStart(*(u16 *)(soundSlots + off + 8), 0x80, 0x80, 0, 0xFF);
        }
        i++;
    } while (i < 8);
    soundReverb = savedSoundReverb;
}
