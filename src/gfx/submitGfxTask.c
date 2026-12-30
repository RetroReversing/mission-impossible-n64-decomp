#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx_;
typedef struct {
    s32 type; u32 flags;
    void *ucode_boot; u32 ucode_boot_size;
    void *ucode; u32 ucode_size;
    void *ucode_data; u32 ucode_data_size;
    void *dram_stack; u32 dram_stack_size;
    u8 *output_buff; u8 *output_buff_size;
    void *data_ptr; u32 data_size;
    void *yield_data_ptr; u32 yield_data_size;
} Task_;
typedef struct {
    void *next; u32 state; u32 flags; void *framebuffer;
    Task_ list;
    void *msgQ; void *msg;
    s32 pad[4];
} ScTask_;
typedef struct {
    ScTask_ tasks[2];
    void *fb[2];
    void *zb;
    Gfx_ *gfx[2];
} GfxState_;
typedef struct { s16 type; u8 pad[0x1E]; } ScMsg_;
void *getSchedCmdQueue(void);
s32 osSendMesg(void *, void *, s32);
void osWritebackDCache(void *, s32);
extern u8 rspBootUcodeImage[];
extern u8 gfxUcodeText[];
extern u8 *gfxOutputBuffer;
extern void *gfxYieldDataAligned;
extern u32 gfxMaxDlWords;
extern u8 gfxFrameDone;
extern GfxState_ gfxState;
extern void *gfxBufferPtr0;
extern void *gfxBufferPtr1;
extern volatile u8 gfxTaskIdx;
extern u8 gfxTaskAck0[];
extern u8 gfxThreadStack[];
extern u8 gfxMsgQueue[];
extern ScMsg_ gfxTaskMsgs[];

/* Ends the display list with an end-DL and a sync command, records its size, fills the current
 * task descriptor for the RSP ucode, queues it, then flips to the other task slot. */
void submitGfxTask(Gfx_ *dl) {
    ScTask_ *task = &gfxState.tasks[gfxTaskIdx];
    s32 dlWords;

    { Gfx_ *_g = dl++; _g->w0 = 0xE9000000; _g->w1 = 0; }
    { Gfx_ *_g = dl++; _g->w0 = 0xB8000000; _g->w1 = 0; }
    dlWords = dl - gfxState.gfx[gfxTaskIdx];
    if (gfxMaxDlWords < dlWords) {
        gfxMaxDlWords = dlWords;
    }
    task = &gfxState.tasks[gfxTaskIdx];
    task->list.data_ptr = gfxState.gfx[gfxTaskIdx];
    dlWords *= 8;
    task->list.data_size = dlWords;
    task->list.type = 1;
    task->list.flags = 0;
    task->list.ucode_boot = rspBootUcodeImage;
    task->list.ucode_boot_size = (s32) gfxUcodeText - (s32) rspBootUcodeImage;
    task->list.ucode = gfxBufferPtr0;
    task->list.ucode_data = gfxBufferPtr1;
    task->list.ucode_data_size = 0x800;
    task->list.dram_stack = gfxThreadStack;
    task->list.dram_stack_size = 0x400;
    task->list.output_buff = gfxOutputBuffer;
    task->list.output_buff_size = gfxOutputBuffer + 0x8000;
    task->list.yield_data_ptr = gfxYieldDataAligned;
    task->list.yield_data_size = 0xC00;
    task->next = NULL;
    task->flags = 0x63;
    task->msgQ = gfxMsgQueue;
    task->msg = &gfxTaskMsgs[gfxTaskIdx];
    task->framebuffer = gfxState.fb[gfxTaskIdx];
    osWritebackDCache(gfxState.gfx[gfxTaskIdx], dlWords);
    if (gfxFrameDone == 0) {
        gfxTaskAck0[gfxTaskIdx] = 1;
        osSendMesg(getSchedCmdQueue(), task, 1);
    }
    gfxTaskIdx ^= 1;
}

