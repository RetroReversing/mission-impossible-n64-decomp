#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008C2F8 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to voice_count_flagged in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct AudioChan {
    s32 active;
    u8 pad04[0x9A];
    u16 flag9E;
    u8 padA0[304 - 0xA0];
} AudioChan;
extern s32 audioVoiceCount;
extern AudioChan *audioChans;

/* Counts the active audio channels that match the filter: bit 0 selects channels
 * with flag9E set, bit 1 selects channels with flag9E clear. */
s32 countVoicesMatching(s32 filter)
{
    u8 pad[1];
    s32 i;
    s32 count;
    AudioChan *chan;

    i = 0;
    count = 0;
    chan = audioChans;
    for (; i < audioVoiceCount; i++, chan++) {
        if (chan->active == 0) {
            continue;
        }
        if (chan->flag9E != 0) {
            if (filter & 1) {
                goto hit;
            }
            continue;
        } else if (!(filter & 2)) {
            continue;
        }
    hit:
        count++;
    }
    return count;
}
