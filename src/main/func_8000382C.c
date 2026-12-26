#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80003B3C(void *, s32);
void func_8001D9F0(void *);
void func_8005509C(void *);
void func_800612E0(void *);
s32 func_80029284(void *, s32);
s32 func_8003D100(void *);
s32 func_800627F4(void *, s32, s32);
s32 func_80082DC0(void *, s32, s32);
extern u8 *D_800861A0;
extern u8 *D_80086190;
extern s16 D_80093840;

void func_8000382C(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *s0;
    s32 v;
    s16 k;
    s16 m;
    s32 c;

    k = (s16)arg1;
    m = (s16)arg2;
    if (*(u8 **)(arg0 + 4) == NULL) {
        if (D_800861A0 != NULL) {
            func_800612E0(D_800861A0);
            D_800861A0 = NULL;
        }
        s0 = D_80086190 + (D_80093840 << 7);
        D_80093840 += 1;
        *(u16 *)(s0 + 0x68) = 0xFFFF;
        *(u16 *)(s0 + 0x6A) = 0xFFFF;
        *(s32 *)(s0 + 0x54) = -1;
        *(u8 **)(s0 + 0) = arg0;
        *(s8 *)(s0 + 0x12) = k;
        *(s8 *)(s0 + 0x13) = m;
        c = 0x3D0900;
        *(s32 *)(s0 + 0x58) = c;
        *(s32 *)(s0 + 0xC) = 0;
        if ((k == 0) && (m == 0)) {
          s32 v_1;
            v_1 = 0xC4;
          *(s32 *)(s0 + 0x74) = v_1;
        } else {
          s32 v_2;
            v_2 = 0x3D090;
          *(s32 *)(s0 + 0x74) = v_2;
        }
        
        if (arg0 != NULL) {
            *(u8 **)(arg0 + 4) = s0;
        }
        switch (k) {
        case 0:
            func_8001D9F0(s0);
            func_80003B3C(s0, 1);
            if (m == 0) {
                func_8003D100(s0);
            }
            *(s32 *)(s0 + 0x60) = 0;
            return;
        case 1:
            func_80029284(s0, c);
            func_80003B3C(s0, 1);
            return;
        case 2:
            func_8005509C(s0);
            func_80003B3C(s0, 1);
            return;
        case 3:
            func_800627F4(*(void **)s0, 1, 1);
            D_800861A0 = *(u8 **)s0;
            func_80082DC0(s0, 0, 0x80);
            D_80093840 -= 1;
            return;
        case 4:
            *(s32 *)(s0 + 4) = 0;
            *(s8 *)(s0 + 0x13) = 0;
            return;
        }
    }
}
