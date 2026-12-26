#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 D_800A98C0;
typedef struct { u8 pad[0xC]; u16 *list; u16 count; u16 pos; } Q_t;

void func_8000817C(Q_t *arg0, u16 arg1) {
    u16 buf[256];
    u16 i;

    if (arg0->count < D_800A98C0 - 2) {
        for (i = 0; i < arg0->pos; i++) {
            buf[i] = arg0->list[i];
        }
        buf[i++] = arg1;
        arg0->count++;
        for (; i < arg0->count; i++) {
            buf[i] = arg0->list[i - 1];
        }
        memcpy(arg0->list, buf, arg0->count * 2);
    }
}

