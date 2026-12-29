#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setTriggerFlag(void); /* matched callee */
/**
 * Script opcode 0xE8 handler: sets the trigger flag.
 */
void scriptSetTriggerFlag(void) {
    setTriggerFlag();
}
