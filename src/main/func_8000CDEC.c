#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 id; void *pos; u16 sound; u16 delay; } Slot;
extern Slot D_80093900[];
extern u8 D_80086237;
u8 func_800025F0(void *, s32);
void func_8000D254(u16);
s32 func_8006F79C(s32, s32, s32, s32, s32);
s32 func_8006FA10(s32);
void func_8000CA04(void *, u8 *, u8 *);
void func_8006FA68(s32, u8);
void func_8006FAC8(s32, u8);
void func_8006FC34(s32, u8);

void func_8000CDEC(void) {
    u8 vol;
    u8 pan;
    u16 i;

    for (i = 0; i < 8; i++) {
        if (D_80093900[i].id != 0) {
            if (func_8006FA10(D_80093900[i].id) != 0) {
                if (D_80093900[i].pos != NULL) {
                    if (func_800025F0(D_80093900[i].pos, 0x20)) {
                        func_8000D254(i);
                    } else {
                        func_8000CA04(D_80093900[i].pos, &vol, &pan);
                        if (vol != 0) {
func_8006FA68(D_80093900[i].id, vol);
                        func_8006FAC8(D_80093900[i].id, pan);
                        if (D_80086237 != 0) {
                            func_8006FC34(D_80093900[i].id, D_80086237);
                        }
                        } else {
                            func_8000D254(i);
                        }
                    }
                }
            } else if (D_80093900[i].delay == 0) {
                D_80093900[i].id = 0;
            } else if (D_80093900[i].delay != 0xFFFF) {
                D_80093900[i].delay--;
                if (D_80093900[i].pos != NULL) {
                    func_8000CA04(D_80093900[i].pos, &vol, &pan);
                } else {
                    vol = 0x80; pan = 0x80;
                }
                if (vol != 0) {
                    D_80093900[i].id = func_8006F79C(D_80093900[i].sound, vol, pan, 0, -1);
                    if (D_80086237 != 0 && D_80093900[i].pos != NULL) {
                        func_8006FC34(D_80093900[i].id, D_80086237);
                    }
                } else {
                    D_80093900[i].id = 0;
                }
            }
        }
    }
}

