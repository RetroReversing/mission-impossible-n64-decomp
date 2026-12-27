#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern unsigned char D_800898F1;
void func_8000EC48();
f32 func_8000EC98();
void func_80056A24();
void func_80062AC0();
void func_80063038();
s32 updateObjects();
s32 func_80002750();
s32 func_80019198();
s32 updateCameraMatrices();
s32 func_8002BE60();
s32 func_80033C6C();
s32 func_80033F54();
s32 func_800360B8();
s32 func_8004518C();
s32 func_80045434();
s32 func_8004717C(f64);                         /* extern */
s32 walkSplitTree();
s32 makeRotYMtxF(f32 *, f32);                  /* extern */
extern char D_800898F0[];
extern s32 D_80096004;
extern f32 D_80096018;
extern f32 D_80096038;
extern f32 D_80096058;
extern f32 D_8009605C;
extern char D_80096060[];
extern s32 *D_8009C460;

void func_80047B04(s32 arg0) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    s32 *var_v1;
    f32 temp_fv0;

    updateCameraMatrices();
    func_8000EC48(&sp18, &sp1C, &sp20);
    temp_fv0 = func_8000EC98();
    func_8004717C((f64) temp_fv0);
    D_800898F1 = (u8) (D_800898F1 ^ 1);
    makeRotYMtxF(&D_80096018, temp_fv0 - 180.0f);
    var_v1 = D_80096060;
    D_80096058 = D_80096018;
    D_8009605C = D_80096038;
    if (D_800898F1 != 0) {
        var_v1 = D_80096060 + 0x3200;
    }
    D_8009C460 = var_v1;
    func_80033F54();
    func_80033C6C((s16) (s32) sp18, (s16) (s32) sp20);
    func_80056A24();
    func_80002750();
    func_80062AC0();
    func_80063038();
    if (D_80096004 != 0) {
        walkSplitTree(arg0, D_80096004, (s16) (s32) sp18, (s16) (s32) sp1C, (s32) (s16) (s32) sp20);
    }
    func_8004518C(arg0);
    func_80045434(arg0);
    func_8002BE60(arg0);
    func_800360B8(arg0);
    updateObjects(arg0);
    func_80019198();
}

