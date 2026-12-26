#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad0[4]; u16 id; u8 looped; u8 flags; f32 speed; f32 pos; u32 last; u16 frame; } Anim;
typedef struct { u16 a; u16 count; u8 pad[8]; } AnimInfo;
extern s32 D_80000300;
extern AnimInfo *D_800BA97C;
u8 func_80006AC0(Anim *p, u32 now) {
    u16 count;
    u32 dt;
    s16 n;
    f32 d;
    if (p->id == 0xFFFF) return 0;
    if (p->flags & 1) p->looped = 0;
    count = D_800BA97C[p->id].count;
    if (p->last != 0) {
        dt = now - p->last;
        if (dt > 15) dt = 15;
        if (D_80000300) d = p->speed * dt * 0.5; else d = p->speed * dt * 0.6;
        p->pos += d;
        n = p->pos >= 0.0f ? (s32)p->pos : (s32)p->pos - 1;
        if (n != p->frame) {
            if (n > count - 1) {
                if (p->flags & 1) {
                    while (n > count - 1) { p->pos -= count; n -= count; }
                } else { n = count - 1; p->pos = count - 1; }
                p->looped = 1;
            } else if (n < 0) {
                if (p->flags & 1) {
                    do { n += count; p->pos += count; } while (n < 0);
                } else { n = 0; p->pos = 0.0f; }
                p->looped = 1;
            }
            p->frame = n;
        }
    } else {
        p->flags |= 0x80;
        if (p->speed < 0.0f) { p->frame = count - 1; p->pos = count - 1; }
    }
    p->last = now;
    return p->looped;
}

