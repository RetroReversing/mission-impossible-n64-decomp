#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void osCreateMesgQueue(void *, void *, s32);
void osStartThread(void *);
s32 osContInit(void *, u8 *, u16 *);
void osContSetCh(s32);
void osCreateThread(void *, s32, void *, s32, void *, s32);
void osSetEventMesg(s32, void *, void *);
extern u8 D_8008E720;
extern s8 D_8008E721;
extern u8 D_800A2780[];
extern u8 D_800A2B30[];
extern u8 D_800A2B48[];
extern u8 D_800A2B4C[];
typedef struct {
    u16 unk0;
    u8 pad2[2];
} Rec_D_800A2B58;
extern Rec_D_800A2B58 D_800A2B58[];
extern u8 func_8006E730[];

u8 func_8006E85C(u8 arg0) {
    u16 i_loop;
    u8 ch;

    osCreateMesgQueue(D_800A2B30, D_800A2B48, 1);
    osSetEventMesg(5, D_800A2B30, D_800A2B4C);
    if (osContInit(D_800A2B30, &D_8008E720, (u16 *) D_800A2B58) != 0) {
        return 0;
    }
    ch = arg0;
    if (arg0 >= 5) {
        ch = 4;
    } else if (arg0 == 0) {
        ch = 1;
    }
    D_8008E721 = ch;
    osContSetCh(ch);
    for (i_loop = 0; i_loop < arg0; i_loop++) {
        if ((D_8008E720 >> i_loop) & 1) {
            if (!(D_800A2B58[i_loop].unk0 & 4) || !(D_800A2B58[i_loop].unk0 & 1)) {
                D_8008E720 &= ~(1 << i_loop);
            }
        }
    }
    for (i_loop = arg0; i_loop < 4; i_loop++) {
        D_8008E720 &= ~(1 << i_loop);
    }
    osCreateThread(D_800A2780, 7, func_8006E730, 0, D_800A2B30, 0xB);
    osStartThread(D_800A2780);
    return D_8008E720;
}

