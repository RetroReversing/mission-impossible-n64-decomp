#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct
{
      u8 dummy;
      u8 txsize;
      u8 rxsize;
      u8 cmd;
      u8 typeh;
      u8 typel;
      u8 status;
      u8 dummy1;
} __OSContRequesFormat;

typedef struct {
    u16 type;
    u8  status;
    u8  errno;
} OSContStatus;

extern u8 __osContPifRam[];
extern u8 __osMaxControllers;

/* Reads the controller response block for each port from the PIF RAM. Sets each port's
 * error code, and for ports that answered also its type and status. Returns in
 * *connectedBits a mask with bit i set for every port that answered without error. */
void __osContGetInitData(u8 *connectedBits, OSContStatus *status)
{
    u8 *pifPtr;
    __OSContRequesFormat response;
    int i;
    u8 bits = 0;

    pifPtr = __osContPifRam;

    for (i = 0; i < __osMaxControllers; i++, pifPtr += sizeof(response), status++) {
        response = *((__OSContRequesFormat *)pifPtr);
        status->errno = ((response.rxsize & 0xC0) >> 4);

        if (status->errno != 0) {
            continue;
        }

        status->type = (response.typel << 8) | response.typeh;
        status->status = response.status;
        bits |= (1 << i);
    }
    *connectedBits = bits;
}
