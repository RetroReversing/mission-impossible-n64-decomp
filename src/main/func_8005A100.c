#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to resetGameStateEntry in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_800A2A88[];
void func_80056F98(char *state, int value);

/* Clears the byte-sized field at D_800A2A88+0x6BD0 by calling func_80056F98 with 0. */
/* Resets the game-state entry at +0x6BD0 by running its entry commands with value 0. */ void func_8005A100(void)
{
    func_80056F98(D_800A2A88 + 0x6BD0, 0);
}

