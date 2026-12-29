#include "common.h"

extern s8 stageActiveFlag;

/* Clears the script flag byte stageActiveFlag. */
void clearScriptFlag(void) {
    stageActiveFlag = 0;
}
