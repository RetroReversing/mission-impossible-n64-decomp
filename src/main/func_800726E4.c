#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Acmd_;
typedef struct { u32 type, flags; u64 *ucode_boot; u32 ucode_boot_size; u64 *ucode; u32 ucode_size; u64 *ucode_data; u32 ucode_data_size; u64 *dram_stack; u32 dram_stack_size; u64 *output_buff; u64 *output_buff_size; u64 *data_ptr; u32 data_size; u64 *yield_data_ptr; u32 yield_data_size; } Task_;
typedef struct ScTask_s { struct ScTask_s *next; u32 state; u32 flags; void *framebuffer; Task_ list; void *msgQ; void *msg; } ScTask_;
typedef struct { s16 *data; s16 frameSamples; ScTask_ task; s32 pad[4]; s32 msg[2]; } AudioInfo_;
typedef struct { Acmd_ *ACMDList[2]; AudioInfo_ *info[3]; s32 pad; u8 thread[0x1B0]; s32 frameQ[6]; s32 frameMsg[8]; s32 replyQ[6]; } AMgr_;
extern AMgr_ D_800A9280;
extern s32 D_8008E7E8;
extern u32 D_800A519C;
extern u32 D_800A51A0;
extern s32 D_800A51DC;
extern void *D_800A51C8;
extern u64 D_80083E60[], D_80083F30[], D_80085360[], D_80090DE0[];
Acmd_ *alAudioFrame();
void __clearAudioDMA();
u32 func_80074EF0();
void *func_80077AF0();
s32 osVirtualToPhysical();
s32 osSendMesg();
s32 piStartDma();

s32 func_800726E4(AudioInfo_ *info, AudioInfo_ *last) {
    s16 *audioPtr;
    Acmd_ *cmdlp;
    s32 cmdLen;
    s32 samplesLeft;
    ScTask_ *t;

    __clearAudioDMA();
    audioPtr = (s16 *) osVirtualToPhysical(info->data);
    if (last) {
        piStartDma(last->data, last->frameSamples << 2);
    }
    samplesLeft = func_80074EF0() >> 2;
    info->frameSamples = (16 + (D_800A51A0 - samplesLeft + D_800A51DC)) & ~0xF;
    if (info->frameSamples < D_800A519C) {
        info->frameSamples = D_800A519C;
    }
    cmdlp = alAudioFrame(D_800A9280.ACMDList[D_8008E7E8], &cmdLen, audioPtr, info->frameSamples);
    if (cmdLen == 0) {
        return 0;
    }
    t = &info->task;
    t->next = 0;
    t->msgQ = D_800A9280.replyQ;
    t->msg = info->msg;
    t->flags = 2;
    t->list.data_ptr = (u64 *) D_800A9280.ACMDList[D_8008E7E8];
    t->list.data_size = (cmdlp - D_800A9280.ACMDList[D_8008E7E8]) * sizeof(Acmd_);
    t->list.type = 2;
    t->list.ucode_boot = D_80083E60;
    t->list.ucode_boot_size = (s32) D_80083F30 - (s32) D_80083E60;
    t->list.flags = 0;
    t->list.ucode = D_80085360;
    t->list.ucode_data = D_80090DE0;
    t->list.ucode_data_size = 0x800;
    t->list.dram_stack = 0;
    t->list.dram_stack_size = 0;
    t->list.output_buff = 0;
    t->list.output_buff_size = 0;
    t->list.yield_data_ptr = 0;
    t->list.yield_data_size = 0;
    osSendMesg(func_80077AF0(D_800A51C8), t, 1);
    D_8008E7E8 ^= 1;
    return 1;
}

