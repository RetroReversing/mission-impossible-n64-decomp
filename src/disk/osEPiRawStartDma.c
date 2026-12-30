#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to osEPiRawStartDma in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
extern u8 *piDomainLastRecord[]; extern s32 D_A4600000; extern s32 osVirtualToPhysical(void*);

#define PI_DRAM_ADDR      0xa4600000
#define PI_CART_ADDR      0xa4600004
#define PI_RD_LEN         0xa4600008
#define PI_WR_LEN         0xa460000c
#define PI_STATUS         0xa4600010
#define PI_DOM1_LAT       0xa4600014
#define PI_DOM1_PWD       0xa4600018
#define PI_DOM1_PGS       0xa460001c
#define PI_DOM1_RLS       0xa4600020
#define PI_DOM2_LAT       0xa4600024
#define PI_DOM2_PWD       0xa4600028
#define PI_DOM2_PGS       0xa460002c
#define PI_DOM2_RLS       0xa4600030

/* Starts a PI (cartridge) DMA of size bytes between dramAddr and the cart. dev is the device
 * record: its domain is at +9, the timing bytes at +5..+8 and the cart address at +12. The
 * domain's last record is cached in piDomainLastRecord and its timing registers are only rewritten
 * when a byte changed. direction 0 writes to the cart, 1 reads from it. Returns 0, or -1 for
 * a bad direction. */
s32 osEPiRawStartDma(u8 *dev, s32 direction, s32 cartOffset, void *dramAddr, s32 size) {
    u32 domain;
    u8 *old;
    u32 value;
    volatile u32 *reg;
    if (*(volatile u32 *)PI_STATUS & 3) {
        do {} while (*(volatile u32 *)PI_STATUS & 3);
    }
    domain = dev[9];
    old = piDomainLastRecord[domain];
    if (old != dev) {
        if (domain == 0) {
            if (old[5] != dev[5]) *(volatile u32 *)PI_DOM1_LAT = dev[5];
            if (old[6] != dev[6]) *(volatile u32 *)PI_DOM1_PGS = dev[6];
            if (old[7] != dev[7]) *(volatile u32 *)PI_DOM1_RLS = dev[7];
            value = old[8];
            old = (u8 *)(u32)dev[8];
            if (value != (u32)old) {
                reg = (volatile u32 *)PI_DOM1_PWD;
                goto writeTiming;
            }
        } else {
            if (old[5] != dev[5]) *(volatile u32 *)PI_DOM2_LAT = dev[5];
            if (old[6] != dev[6]) *(volatile u32 *)PI_DOM2_PGS = dev[6];
            if (old[7] != dev[7]) *(volatile u32 *)PI_DOM2_RLS = dev[7];
            value = old[8];
            old = (u8 *)(u32)dev[8];
            if (value != (u32)old) {
                reg = (volatile u32 *)PI_DOM2_PWD;
                goto writeTiming;
            }
        }
        goto done;
writeTiming:
        *reg = (u32)old;
done:
        piDomainLastRecord[domain] = dev;
    }
    *(volatile u32 *)PI_DRAM_ADDR = osVirtualToPhysical(dramAddr);
    *(volatile u32 *)PI_CART_ADDR = (*(u32 *)(dev + 12) | cartOffset) & 0x1fffffff;
    {
        volatile u32 *lenReg;
        switch (direction) {
            case 0:
                lenReg = (volatile u32 *)PI_WR_LEN;
                break;
            case 1:
                lenReg = (volatile u32 *)PI_RD_LEN;
                break;
            default:
                return -1;
        }
        *lenReg = size - 1;
        return 0;
    }
}
