#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Acmd_;
typedef struct { u32 type, flags; u64 *ucode_boot; u32 ucode_boot_size; u64 *ucode; u32 ucode_size; u64 *ucode_data; u32 ucode_data_size; u64 *dram_stack; u32 dram_stack_size; u64 *output_buff; u64 *output_buff_size; u64 *data_ptr; u32 data_size; u64 *yield_data_ptr; u32 yield_data_size; } Task_;
typedef struct ScTask_s { struct ScTask_s *next; u32 state; u32 flags; void *framebuffer; Task_ list; void *msgQ; void *msg; } ScTask_;
typedef struct { s16 *data; s16 frameSamples; ScTask_ task; s32 pad[4]; s32 msg[2]; } AudioInfo_;
typedef struct { Acmd_ *ACMDList[2]; AudioInfo_ *info[3]; s32 pad; u8 thread[0x1B0]; s32 frameQ[6]; s32 frameMsg[8]; s32 replyQ[6]; } AMgr_;
extern AMgr_ amMgr;
extern s32 amFrameIdx;
extern u32 amMinFrameSamples;
extern u32 amSamplesPerFrame;
extern s32 amSampleSlack;
extern void *amSched;
extern u64 rspBootUcodeImage[], gfxUcodeText[], audioUcodeText[], audioUcodeData[];
Acmd_ *alAudioFrame();
void clearAudioDmaQueue();
u32 readAiLength();
void *schedGetCmdQueue();
s32 osVirtualToPhysical();
s32 osSendMesg();
s32 amStartDma();

/* Builds the audio command list for the next frame into the ACMD buffer for the
 * current frame index, then queues it to the audio scheduler. The previous frame's
 * samples are DMA'd out first. Returns 0 if there was nothing to do. */
s32 amBuildFrame(AudioInfo_ *info, AudioInfo_ *last) {
    s16 *audioPtr;
    Acmd_ *cmdlp;
    s32 cmdLen;
    s32 samplesLeft;
    ScTask_ *t;

    clearAudioDmaQueue();
    audioPtr = (s16 *) osVirtualToPhysical(info->data);
    if (last) {
        amStartDma(last->data, last->frameSamples << 2);
    }
    samplesLeft = readAiLength() >> 2;
    info->frameSamples = (16 + (amSamplesPerFrame - samplesLeft + amSampleSlack)) & ~0xF;
    if (info->frameSamples < amMinFrameSamples) {
        info->frameSamples = amMinFrameSamples;
    }
    cmdlp = alAudioFrame(amMgr.ACMDList[amFrameIdx], &cmdLen, audioPtr, info->frameSamples);
    if (cmdLen == 0) {
        return 0;
    }
    t = &info->task;
    t->next = 0;
    t->msgQ = amMgr.replyQ;
    t->msg = info->msg;
    t->flags = 2;
    t->list.data_ptr = (u64 *) amMgr.ACMDList[amFrameIdx];
    t->list.data_size = (cmdlp - amMgr.ACMDList[amFrameIdx]) * sizeof(Acmd_);
    t->list.type = 2;
    t->list.ucode_boot = rspBootUcodeImage;
    t->list.ucode_boot_size = (s32) gfxUcodeText - (s32) rspBootUcodeImage;
    t->list.flags = 0;
    t->list.ucode = audioUcodeText;
    t->list.ucode_data = audioUcodeData;
    t->list.ucode_data_size = 0x800;
    t->list.dram_stack = 0;
    t->list.dram_stack_size = 0;
    t->list.output_buff = 0;
    t->list.output_buff_size = 0;
    t->list.yield_data_ptr = 0;
    t->list.yield_data_size = 0;
    osSendMesg(schedGetCmdQueue(amSched), t, 1);
    amFrameIdx ^= 1;
    return 1;
}
