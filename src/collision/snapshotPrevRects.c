#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * getPrevRectIds(void); /* matched callee */
s16 collectActiveRects(void *);                          /* extern */
extern s16 prevRectCount;

/* Collects the active rects into the previous-rect list and stores how many there are in prevRectCount. */ void snapshotPrevRects(void) {
    prevRectCount = collectActiveRects(getPrevRectIds());
}

