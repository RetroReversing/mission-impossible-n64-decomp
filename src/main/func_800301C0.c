#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80002624(void *, s32);
s32 func_80003620(void);
s16 func_8000362C(void);
void func_80002610(void *, s32);
void func_80004244(void *, u16);
void func_8002626C(void *, f32 *);
void func_8006EB64(s32);
typedef struct { f32 x, y, z; } V301C0;
typedef struct { u8 p0[0x12]; union { u16 h; u8 b; } u; u8 p14[4]; V301C0 pos; u8 p24[0x40]; s32 f64; u16 f68; u8 p6A[0x12]; u16 f7C; } O301C0;

void func_800301C0(O301C0 *arg0, s32 arg1) {
    V301C0 sp10;
    s32 i;
    O301C0 **list;
    O301C0 *o;
    f32 r;
    f32 dx;
    f32 dz;
    

    sp10.x = arg0->pos.x;
    sp10.z = arg0->pos.z;
    if (arg1 != 0) {
        r = arg1 * arg1;
        list = (O301C0 **) func_80003620();
        for (i = 0; i < func_8000362C(); list++, i++) {
            o = *list;
            if (o->u.b < 2 && !(func_80002624(o, 2) & 0xFF) && o->f68 != 0xFFFF && o != arg0) {
                dx = o->pos.x - sp10.x;
                dz = o->pos.z - sp10.z;
                sp10.y = dx * dx + dz * dz;
                if (sp10.y < r) {
                    if ((o->f7C = ((r - sp10.y) / r) * 100.0f) != 0) {
                        if (o->u.h == 0) {
                            func_8006EB64(0);
                        } else if (o->u.b == 0) {
                            func_8002626C(o, (f32 *) &sp10);
                        }
                        func_80002610(o, 0x20);
                        func_80004244(o, o->f68);
                        o->f64 = 0;
                    }
                }
            }
        }
    }
}

