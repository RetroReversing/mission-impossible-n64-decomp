#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 menuObjA;

/* Stores value in the global menuObjA. Called through a table, so its purpose is only as clear as the name of that global. */ void setMenuObjA(s32 value) {
    menuObjA = value;
}
