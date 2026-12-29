#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 camTrackState;

/* Reads point pointIndex of track trackIndex: its x, y and z as floats. Each track
 * starts with a 2-byte header, and each point is three s16 values (6 bytes). */
void camGetPathPoint(s16 trackIndex, s16 pointIndex, f32 *outX, f32 *outY, f32 *outZ) {
    s32 pointAddr;

    {
      s32 trackBase = *(s32 *)(camTrackState + trackIndex * 4) + 2;
      pointAddr = trackBase + pointIndex * 6;
    }
    *outX = (f32) *(s16 *)(pointAddr);
    pointAddr += 2;
    *outY = (f32) *(s16 *)(pointAddr);
    *outZ = (f32) *(s16 *)(pointAddr + 2);
}
