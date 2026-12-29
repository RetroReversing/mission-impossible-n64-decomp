#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 menuObjB;

/* Stores the value in the global menuObjB. Its meaning is not yet confirmed. */ /* Stores the value in menuObjB, the menu's second saved setting. */ void setMenuObjB(s32 value) {
    menuObjB = value;
}
