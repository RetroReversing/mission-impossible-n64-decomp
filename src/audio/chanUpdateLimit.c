#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_8004D258 in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EBB8 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80054E34 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AE344 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066BF4 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002EB14 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089298 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Recomputes the object's limit at +0x50: INT_MAX when the flag at +0x92 is 0x7FFF,
 * otherwise a base at +0x3C (or +0x38) moved by the step at +0xAA (or +0xAC), in 256ths.
 * Then sets the flag at +0xBB and copies two status bytes into +0xBC and +0xBD. */
/* Recomputes the channel's limit at +0x50: INT_MAX when the flag at +0x92 is 0x7FFF, otherwise a base at +0x3C (or +0x38) moved by the step at +0xAA (or +0xAC), in 256ths. Then sets the flag at +0xBB and copies two status bytes into +0xBC and +0xBD. */ void chanUpdateLimit(char *chan)
{
    u16 step;

    if (*(u16 *)(chan + 0x92) != 0x7FFF) {
        step = *(u16 *)(chan + 0xAA);
        if (step != 0) {
            *(s32 *)(chan + 0x50) = *(s32 *)(chan + 0x3C) + (step << 8);
        } else {
            *(s32 *)(chan + 0x50) = *(s32 *)(chan + 0x38) - (*(u16 *)(chan + 0xAC) << 8);
        }
    } else {
        *(s32 *)(chan + 0x50) = 0x7FFFFFFF;
    }
    *(s8 *)(chan + 0xBB) = 1;
    *(u8 *)(chan + 0xBC) = *(u8 *)(chan + 0xB8);
    *(u8 *)(chan + 0xBD) = *(u8 *)(chan + 0xB7);
}

