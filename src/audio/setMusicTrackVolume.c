#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setMusicTrack(s32);
void setChannelValueByOwner(s32, s32);
extern s8 defaultSoundVol;
extern s32 musicOwner;

/* Starts the given music track and sets its volume, and also sets the music owner's channel volume and defaultSoundVol when a music owner exists. */ void setMusicTrackVolume(s32 track, s32 volume) {
    setMusicTrack(track & 0xFFFF);
    if (musicOwner != 0) {
        setChannelValueByOwner(musicOwner, volume & 0xFF);
    }
    defaultSoundVol = volume;
}

