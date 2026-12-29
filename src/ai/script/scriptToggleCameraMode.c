#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 camAddMode();
s32 clearCameraMode();
s16 scriptStackTop();

/* Script command: when script arg 2 is nonzero, adds the camera mode given by arg 3 (camAddMode); otherwise clears that mode (clearCameraMode). */ /* Script command: adds camera mode 3 when script arg 2 is nonzero, otherwise clears it (camAddMode / clearCameraMode). */ void scriptToggleCameraMode(s32 obj, s32 script) {
    if ((scriptStackTop(script, 2) << 0x10) != 0) {
        camAddMode(scriptStackTop(script, 3));
        return;
    }
    clearCameraMode(scriptStackTop(script, 3) & 0xFFFF);
}

