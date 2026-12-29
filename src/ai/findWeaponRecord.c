#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 weaponCount;
extern u8 weaponRecords[];
typedef struct { u16 f0; s16 f2; u8 pad[12]; } WeaponRecordSlot;
extern WeaponRecordSlot weaponTable[];

/* Returns the 16-byte weapon record whose id matches, or the first record if none does. */
void *findWeaponRecord(s32 id) {
    u16 i;
    u16 n;

    n = weaponCount;
    i = 0;
    if (n == 0) {
        goto __shared_return_1n;
    }
    do {
        if (weaponTable[i].f0 == (u16)id) {
            return weaponRecords + i * 16;
        }
        i++;
    } while (i < n);
    __shared_return_1n:
    return weaponRecords;
}
