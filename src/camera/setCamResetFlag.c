#include "common.h"

extern s8 camResetFlag;

/* Sets camResetFlag, the camera reset request flag. */
void setCamResetFlag(void) {
    camResetFlag = 1;
}
