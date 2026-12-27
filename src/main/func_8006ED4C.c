#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 button; s8 x; s8 y; u8 errno; } PadRec;
typedef struct { u8 b[0x68]; } PfsRec;
void osCreateMesgQueue(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);
void osStartThread(void *);
s32 osCreateThread(void *, s32, void *, void *, void *, s32);
s32 osMotorInit(void *, void *, s32);
s32 osPfsInitPak(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
extern u8 D_8008E721;
extern u8 D_8008E722;
extern u8 D_800A2B30[];
extern PadRec D_800A2B68[];
extern u8 D_800A2B80[];
extern u8 D_800A2B98[];
extern u8 D_800A2BA0[];
extern u8 D_800A2F50;
extern PfsRec D_800A2F58[];
extern u8 D_800A30FC;
extern u8 D_800A30FD;
extern u8 D_800A30FE;
extern s32 D_800A3100[];
extern u8 D_800A3110[];
extern u8 D_800A3128[];
extern void func_8006EA04(void *);

void func_8006ED4C(void) {
    s32 msg;
    u16 i;
    u8 bit;
    s32 err;
    s32 ret;

    if (D_800A30FE == 0) {
        osCreateMesgQueue(D_800A2B80, D_800A2B98, 1);
        osSendMesg(D_800A2B80, 0, 0);
    }
    D_8008E722 = 1;
    osRecvMesg(D_800A2B80, &msg, 1);
    D_800A30FC = 0;
    D_800A30FD = 0;
    for (i = 0, bit = 1; i < D_8008E721; i++, bit <<= 1) {
        if (D_800A2B68[i].errno == 0) {
            ret = osPfsInitPak(D_800A2B30, &D_800A2F58[i], i);
            D_800A3100[i] = ret;
            if (ret == 0 || (ret != 1 && ret != 0xA && ret != 0xB)) {
                D_800A30FD = bit | D_800A30FD;
            } else {
                err = D_800A3100[i];
                D_800A3100[i] = osMotorInit(D_800A2B30, &D_800A2F58[i], i);
                if (D_800A3100[i] == 0) {
                    D_800A30FC = bit | D_800A30FC;
                } else if (err == 0xA) {
                    D_800A3100[i] = err;
                    D_800A30FD = bit | D_800A30FD;
                }
            }
        }
    }
    if (D_8008E722 != 0) {
        osSendMesg(D_800A2B80, 0, 0);
    }
    if ((D_800A30FC != 0) && (D_800A2F50 == 0)) {
        osCreateMesgQueue(D_800A3110, D_800A3128, 1);
        osCreateThread(D_800A2BA0, 8, func_8006EA04, 0, &D_800A2F50, 0xA);
        osStartThread(D_800A2BA0);
        D_800A2F50 = 1;
    }
    D_800A30FE = 1;
}

