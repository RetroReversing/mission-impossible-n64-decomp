#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Stores value in the actor's word at +0x50, the field the script command scriptSetActorField50 writes. */
void setActorField50(char *actor, int value) {
    *(int *)(actor + (80)) = value;
}
