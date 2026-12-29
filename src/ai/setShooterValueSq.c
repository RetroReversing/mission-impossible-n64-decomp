#include "common.h"

/* identical to setRangeSquared (matched), with its names changed by decompdecomp */
extern s32 shooterValueSq;

/* Stores the square of value in shooterValueSq. */ void setShooterValueSq(s32 value) {
    shooterValueSq = value * value;
}
