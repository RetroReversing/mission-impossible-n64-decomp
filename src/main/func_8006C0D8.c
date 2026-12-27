#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
void *func_8006BE4C(void);
s32 osSendMesg(void *, void *, s32);
void osWritebackDCache(void *, s32);
extern u8 D_80083E60[];
extern u8 D_80083F30[];
extern u8 *D_8008E6E8;
extern void *D_8008E6F0;
extern u32 D_8008E6F8;
extern u8 D_800A1E44;
extern GfxState_ D_800A1E48;
extern void *D_800A1F30;
extern void *D_800A1F34;
extern volatile u8 D_800A1F38;
extern u8 D_800A1F39[];
extern u8 D_800A2300[];
extern u8 D_800A2710[];
extern ScMsg_ D_800A2728[];

void func_8006C0D8(Gfx_ *gfx) {
    ScTask_ *t = &D_800A1E48.tasks[D_800A1F38];
    s32 n;

    { Gfx_ *_g = gfx++; _g->w0 = 0xE9000000; _g->w1 = 0; }
    { Gfx_ *_g = gfx++; _g->w0 = 0xB8000000; _g->w1 = 0; }
    n = gfx - D_800A1E48.gfx[D_800A1F38];
    if (D_8008E6F8 < n) {
        D_8008E6F8 = n;
    }
    t = &D_800A1E48.tasks[D_800A1F38];
    t->list.data_ptr = D_800A1E48.gfx[D_800A1F38];
    n *= 8;
    t->list.data_size = n;
    t->list.type = 1;
    t->list.flags = 0;
    t->list.ucode_boot = D_80083E60;
    t->list.ucode_boot_size = (s32) D_80083F30 - (s32) D_80083E60;
    t->list.ucode = D_800A1F30;
    t->list.ucode_data = D_800A1F34;
    t->list.ucode_data_size = 0x800;
    t->list.dram_stack = D_800A2300;
    t->list.dram_stack_size = 0x400;
    t->list.output_buff = D_8008E6E8;
    t->list.output_buff_size = D_8008E6E8 + 0x8000;
    t->list.yield_data_ptr = D_8008E6F0;
    t->list.yield_data_size = 0xC00;
    t->next = NULL;
    t->flags = 0x63;
    t->msgQ = D_800A2710;
    t->msg = &D_800A2728[D_800A1F38];
    t->framebuffer = D_800A1E48.fb[D_800A1F38];
    osWritebackDCache(D_800A1E48.gfx[D_800A1F38], n);
    if (D_800A1E44 == 0) {
        D_800A1F39[D_800A1F38] = 1;
        osSendMesg(func_8006BE4C(), t, 1);
    }
    D_800A1F38 ^= 1;
}

