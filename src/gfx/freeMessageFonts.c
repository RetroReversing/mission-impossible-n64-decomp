#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_80048064 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004AF84 in SPACE INVADERS (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void taskPoolFree(s8 *); /* matched callee */
extern s8 *subtitleFont;
extern s8 *messageFont;

/* Frees the subtitle and message font buffers, if loaded, and clears their pointers. */ void freeMessageFonts(void) {
    if (subtitleFont != NULL) {
        taskPoolFree(subtitleFont);
        subtitleFont = NULL;
    }
    if (messageFont != NULL) {
        taskPoolFree(messageFont);
        messageFont = NULL;
    }
}

