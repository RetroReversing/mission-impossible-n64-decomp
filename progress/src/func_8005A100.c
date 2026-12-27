/* identical to resetGameStateEntry in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_800A2A88[];
void getTaskEntry(char *state, int value);

/* Clears the byte-sized field at D_800A2A88+0x6BD0 by calling getTaskEntry with 0. */
/* Resets the game-state entry at +0x6BD0 by running its entry commands with value 0. */ void func_8005A100(void)
{
    getTaskEntry(D_800A2A88 + 0x6BD0, 0);
}
