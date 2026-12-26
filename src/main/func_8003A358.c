#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Slot {
    u8 pad0[0x18];
    void *p18;
    u8 pad1;
    u8 state;
    u8 idx;
    u8 pad2[5];
    s16 f24;
    u8 pad3[3];
    s8 f29;
    u8 pad4[2];
} Slot;

extern Slot *D_80093D04;
extern u8 D_800BA974;

void func_8003A358(s16 arg0) {

    if (arg0 != -1) {
        if (((Slot *)((s8 *)D_80093D04 + (arg0 * 0x2C)))->state == 1) {
            D_800BA974 -= 1;
            D_80093D04[((Slot *)((s8 *)D_80093D04 + (arg0 * 0x2C)))->idx].f29 = 0;
        }
        if (((Slot *)((s8 *)D_80093D04 + (arg0 * 0x2C)))->state == 5 || ((Slot *)((s8 *)D_80093D04 + (arg0 * 0x2C)))->state == 6) {
            D_80093D04[((Slot *)((s8 *)D_80093D04 + (arg0 * 0x2C)))->idx].f24 = 0xFE;
            ((Slot *)((s8 *)D_80093D04 + (arg0 * 0x2C)))->f24 = 0xFE;
            return;
        }
        if (((Slot *)((s8 *)D_80093D04 + (arg0 * 0x2C)))->state == 10 || ((Slot *)((s8 *)D_80093D04 + (arg0 * 0x2C)))->state == 5 || ((Slot *)((s8 *)D_80093D04 + (arg0 * 0x2C)))->state == 6) {
            D_80093D04[((Slot *)((s8 *)D_80093D04 + (arg0 * 0x2C)))->idx].f29 = 0;
        }
        if (D_80093D04[arg0].state == 0x14) {
            if (D_80093D04[arg0].p18 != NULL) {
                *((s8 *)D_80093D04[arg0].p18 + 0xB6) = 0;
            }
        }
        D_80093D04[arg0].f29 = 0;
    }
}


