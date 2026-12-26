#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80056EEC(void *, s32);
s8 func_800625DC(void *, s32);
void func_800625F8(void *, u16);
int func_80062604(char *);
int func_8006260C(char *);
int func_80062614(char *);
u16 func_80062854(void *);
unsigned int func_80062880(unsigned int);
unsigned int func_80062888(unsigned int);
unsigned int func_80062898(unsigned int);
void func_80062A40(void *);
void func_80057138(char *);
s32 func_80061314(s32, u32);
void func_800627F4(s32, s32, s32);
void func_80062864(s32);
int sprintf(char *, const char *, ...);

void func_8005AD78(void *arg0) {
    s32 i;
    s32 n;
    s32 tmp;
    u32 cost;
    char msg[0xC8];
    void *temp_s6;

    temp_s6 = (u8 *)arg0 + 0x24;
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
        tmp = func_80056EEC(temp_s6, i);
        if (tmp != 0 && (func_800625DC((void *)tmp, 1) << 0x18) == 0 && func_8006260C((char *)tmp) != 0) {
            func_800625F8((void *)tmp, func_80062604((char *)tmp) & 0xFFFF);
            func_80062864(tmp);
            func_80062A40((void *)func_80062898(tmp));
            func_800627F4(tmp, 2, 0);
        }
    }
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
        tmp = func_80056EEC(temp_s6, i);
        if (tmp != 0 && (func_800625DC((void *)tmp, 1) << 0x18) == 0 && (func_800625DC((void *)tmp, 2) << 0x18) == 0) {
            u32 cost_a1;
            cost_a1 = func_80062880(tmp);
            func_800627F4(tmp, 8, 1);
            n = 0;
            while ((func_800625DC((void *)tmp, 2) << 0x18) == 0 &&
                   (((func_800625DC((void *)tmp, 8) << 0x18) != 0 && n < 0x32) || (func_800625DC((void *)tmp, 4) << 0x18) != 0)) {
                func_80061314(tmp, cost_a1);
                if (n > 0x1E8480) {
                    sprintf(msg, "SOOL Engine: Dynamic Warning : After a while, the task #%d is still locked. The scheduler decided to force unlocking.", func_80062614((char *)tmp));
                    func_80057138(msg);
                    func_800627F4(tmp, 4, 0);
                }
                n++;
            }
        }
    }
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
        tmp = func_80056EEC(temp_s6, i);
        if (tmp != 0 && (func_800625DC((void *)tmp, 1) << 0x18) == 0) {
            if (func_80062854((void *)tmp) != 0xFFFF) {
                cost = func_80062888(tmp);
                while (func_80061314(tmp, cost) != 0) {
                }
            }
        }
    }
}

