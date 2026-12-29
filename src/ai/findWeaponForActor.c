#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 weaponCount;
typedef struct { u16 f0; s16 f2; u8 pad[12]; } Slot800A8E94;
extern Slot800A8E94 weaponTable[];

/* Scans weaponTable for the entry whose id matches the weapon byte at actor+0x13 and returns its value, or -1 if none matches. */ s16 findWeaponForActor(void *actor) {
    u16 idx;
    u16 count;
    u8 weaponId;

    count = weaponCount;
    idx = 0;
    if (count == 0) {
        goto __shared_return_1n;
    }
    weaponId = *(u8 *)((u8 *)actor + 0x13);
    do {
        if (weaponTable[idx].f0 == weaponId) {
            return weaponTable[idx].f2;
        }
        idx++;
    } while (idx < count);
    __shared_return_1n:
    return -1;
}

