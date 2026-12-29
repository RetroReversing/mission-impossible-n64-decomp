#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 weaponCount;
typedef struct { u16 f0; s16 f2; u8 pad[12]; } Slot800A8E94;
extern Slot800A8E94 weaponTable[];

/* Returns 1 if the actor's weapon id (byte 0x13) matches an entry in the weapon record table. */ s32 isWeaponActor(u8 *actor) {
    u16 i;
    u16 n;
    u8 key;

    n = weaponCount;
    i = 0;
    if (n == 0) {
        goto end;
    }
    key = actor[0x13];
    do {
        if (weaponTable[i].f0 == key) {
            return 1;
        }
        i++;
    } while (i < n);
end:
    return 0;
}

