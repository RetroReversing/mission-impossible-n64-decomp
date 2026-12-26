#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 type; } GenMsg_;
typedef struct { s16 type; void *info; } DoneMsg_;
typedef union { GenMsg_ gen; DoneMsg_ done; } AudioMsg_;
typedef struct { void *info[3]; s32 pad; u8 thread[0x1B0]; s32 frameQ[14]; s32 replyQ[14]; s32 g[4]; } AM_;
extern AM_ D_800A9288;
s32 osRecvMesg();
void osScAddClient();
s32 func_800726E4();
void handleAudioUnderrun();
void alClose();
extern void *D_800A51C8;
extern u32 D_8008E7E0;
extern void *D_8008E7F0;

void __amMain(void *arg) {
    s32 done = 0;
    AudioMsg_ *msg;
    s32 client[2];

    osScAddClient(D_800A51C8, client, &D_800A9288.frameQ);
    while (!done) {
        osRecvMesg(&D_800A9288.frameQ, &msg, 1);
        switch (msg->gen.type) {
        case 1:
            if (func_800726E4(D_800A9288.info[D_8008E7E0 % 3], D_8008E7F0)) {
                osRecvMesg(&D_800A9288.replyQ, &msg, 1);
                handleAudioUnderrun(msg->done.info);
                D_8008E7F0 = msg->done.info;
            }
            break;
        case 4:
            break;
        case 10:
            done = 1;
            break;
        }
    }
    alClose(&D_800A9288.g);
}

