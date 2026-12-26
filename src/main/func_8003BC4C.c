#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
u8 func_80027778();
u8 func_80027790();
u8 func_8002779C();
s32 func_80035D64();
void func_8006C9A0();
void func_8006C9BC();
s32 func_8006DB84();
s32 func_8006E35C();
s32 func_80082DC0();
s32 sprintf();
extern s16 D_80089352;
extern s16 D_80093D40;
extern s16 D_80093D42;
extern s16 D_80093D44;

void func_8003BC4C(s32 arg0) {
    char sp18[16];
    u8 var_a0;
    u8 var_a1_2;

    func_8006E35C(func_80035D64());
    func_8006C9BC(0x80);
    func_80082DC0(sp18, 0, 0xA);
    if (D_80093D40 != 0) {
        if (((D_80089352 == 1) && (func_8002779C() & 0xFF)) || ((func_80027790() & 0xFF) && (D_80089352 == 0)) || ((func_80027778() & 0xFF) && (D_80089352 == 2))) {
            sprintf(sp18, "%02d:%02d", D_80093D40, D_80093D42);
        } else {
            sprintf(sp18, "%02d %02d", D_80093D40, D_80093D42);
        }
        var_a0 = 0;
        var_a1_2 = 0xC8;
    } else {
        if (((D_80089352 == 1) && (func_8002779C() & 0xFF)) || ((func_80027790() & 0xFF) && (D_80089352 == 0)) || ((func_80027778() & 0xFF) && (D_80089352 == 2))) {
            sprintf(sp18, "%02d:%02d", D_80093D42, D_80093D44);
        } else {
            sprintf(sp18, "%02d %02d", D_80093D42, D_80093D44);
        }
        if (D_80093D42 >= 0x1F) { var_a0 = 0xFF; var_a1_2 = 0x80; } else { var_a0 = 0xFF; var_a1_2 = 0; }
    }
    func_8006C9A0(var_a0, var_a1_2, 0);
    func_8006DB84(arg0, 0x1D, 0x28, sp18, 0);
}

