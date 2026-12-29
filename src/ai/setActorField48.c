#include "common.h"

/* Stores value in the actor's word at +0x48. Reached through a function table, not by direct calls. */
void setActorField48(char *actor, int value) {
    *(int *)(actor + (72)) = value;
}
