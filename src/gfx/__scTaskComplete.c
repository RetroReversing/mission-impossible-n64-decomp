#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 debugAssertFail();
s32 osSendMesg();
s32 osViBlack();
s32 osViSwapBuffer();
extern char scAssertTag[];
extern char scSourceFileName[];
extern s32 scScreenBlackPending;

/* Finishes a scheduler task once the RCP is done with it: sends its completion message and, for a graphics task that swaps buffers, shows its framebuffer. Returns 1 when the task completed, 0 while it is still busy. */
s32 __scTaskComplete(s32 sc, OSScTask *task) {

    if (!(task->state & 3)) {
        if (task->msgQ == NULL) {
            debugAssertFail(scAssertTag, scSourceFileName, 0x178);
        }
        osSendMesg(task->msgQ, task->msg, 1);
        if (task->listType == 1) {
            if ((task->flags & 0x60) == 0x60) {
                if (scScreenBlackPending != 0) {
                    osViBlack(0);
                    scScreenBlackPending = 0;
                }
                osViSwapBuffer(task->framebuffer);
            }
        }
        return 1;
    }
    return 0;
}

