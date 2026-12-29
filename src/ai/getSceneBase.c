#include "common.h"

/* identical to getMenuObjA (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sceneBase;

/* Returns sceneBase, the base value the object shape and item bounds setup start from. */ s32 getSceneBase(void) {
    return sceneBase;
}
