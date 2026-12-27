#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 chan; u8 on; } Msg;
typedef struct { u8 b[0x68]; } PfsRec;
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
s32 func_800759C0(void *);
s32 func_80075830(void *);
extern u8 D_8008E722;
extern u8 D_800A2B80[];
extern PfsRec D_800A2F58[];
extern u8 D_800A30F8[];
extern s32 D_800A3100[];
extern u8 D_800A3110[];
static inline void lockPads(void) {
    s32 dummy;

    if (D_8008E722 != 0) {
        osRecvMesg(D_800A2B80, &dummy, 1);
    }
}

void func_8006EA04(void *arg0) {
    Msg *msg;

    msg = 0;
    while (1) {
        osRecvMesg(D_800A3110, &msg, 1);
        lockPads();
        if (msg->on == 1) {
            D_800A3100[msg->chan] = func_800759C0(&D_800A2F58[msg->chan]);
            if (D_800A3100[msg->chan] == 0) {
                D_800A30F8[msg->chan] = 1;
            } else {
                D_800A30F8[msg->chan] = 0;
            }
        } else {
            D_800A3100[msg->chan] = func_80075830(&D_800A2F58[msg->chan]);
            D_800A30F8[msg->chan] = 0;
        }
        if (D_8008E722 != 0) { osSendMesg(D_800A2B80, 0, 0); }
    }
}

