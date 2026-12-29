#include "common.h"

/* Script opcode 0xD3 spins forever here. Likely a trap for an opcode that is never meant to run. */ void scriptHaltForever(void) {
    while (1) {}
}
