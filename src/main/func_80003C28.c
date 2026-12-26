#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Obj_ { char pad0[4]; struct Obj_ *m4; char pad8[0xA]; u8 m12; char pad13; u16 m14; char pad16[0x1C]; u16 m32; char pad34[0xC]; f32 m40; f32 m44; f32 m48; char pad4C[0x60]; void *mAC; } Obj_;
f32 func_80067D04(f32);
f32 func_80068514(f32, f32);
void func_80028934(void *);
void func_80003B8C(void *, f32);
extern s32 D_80000300;
static inline void setAngle(Obj_ *o, f32 a) {
    o->m44 = func_80067D04(a);
    if (o->m12 == 1) {
        func_80028934(o->m4);
        if (o->m4->mAC != NULL) {
            func_80003B8C(o->m4->mAC, o->m44);
        }
    }
}
static inline u8 turning(Obj_ *o) {
    if (o->m14 & 4) { return 1; }
    return 0;
}
void func_80003C28(Obj_ *self, s16 angle, s16 t) {
    s16 a = func_80067D04(angle);
    if ((s16) self->m44 != (s16) a) {
    if (t == 0) {
    self->m48 = 0.0f;
    self->m40 = 0.0f;
    self->m32 = 0;
    self->m14 &= ~4;
    setAngle(self, a);

} else {
    if (turning(self)) { setAngle(self, self->m48); }
    self->m48 = a;
    if (D_80000300 != 0) { self->m32 = t * 60 / 100; } else { self->m32 = t / 2; }
    if (self->m32 == 0) { self->m32 = 1; }
    self->m40 = func_80068514(self->m44, a) / self->m32;
    self->m14 |= 4;

}
}
}

