void osCreateMesgQueue(void *, void *, s32);
void osStartThread(void *);
s32 osContInit(void *, u8 *, u16 *);
void osContSetCh(s32);
void osCreateThread(void *, s32, void *, s32, void *, s32);
void osSetEventMesg(s32, void *, void *);
extern u8 connectedPadMask;
extern s8 numControllers;
extern u8 padThread[];
extern u8 padMsgQueue[];
extern u8 padMsgBuf[];
extern u8 padEventMsg[];
typedef struct {
    u16 unk0;
    u8 pad2[2];
} Rec_D_800A2B58;
extern Rec_D_800A2B58 padStatus[];
extern u8 padThreadMain[];

u8 func_8006E85C(u8 arg0) {
    u16 i_loop;
    u8 ch;

    osCreateMesgQueue(padMsgQueue, padMsgBuf, 1);
    osSetEventMesg(5, padMsgQueue, padEventMsg);
    if (osContInit(padMsgQueue, &connectedPadMask, (u16 *) padStatus) != 0) {
        return 0;
    }
    ch = arg0;
    if (arg0 >= 5) {
        ch = 4;
    } else if (arg0 == 0) {
        ch = 1;
    }
    numControllers = ch;
    osContSetCh(ch);
    for (i_loop = 0; i_loop < arg0; i_loop++) {
        if ((connectedPadMask >> i_loop) & 1) {
            if (!(padStatus[i_loop].unk0 & 4) || !(padStatus[i_loop].unk0 & 1)) {
                connectedPadMask &= ~(1 << i_loop);
            }
        }
    }
    for (i_loop = arg0; i_loop < 4; i_loop++) {
        connectedPadMask &= ~(1 << i_loop);
    }
    osCreateThread(padThread, 7, padThreadMain, 0, padMsgQueue, 0xB);
    osStartThread(padThread);
    return connectedPadMask;
}
