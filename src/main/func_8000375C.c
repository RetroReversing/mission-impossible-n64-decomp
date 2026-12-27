#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8001DA30(void *);
void func_8002941C(void *);
void func_800551A4(void *);
void taskPoolFree(void *);

void func_8000375C(void *arg0) {
    s32 temp_v1;
    void *temp_a0;
    void *temp_v1_2;

    temp_v1 = ((u8 *) arg0)[0x12];
    switch (temp_v1) {
    case 0:
        func_8001DA30(arg0);
        break;
    case 1:
        func_8002941C(arg0);
        break;
    case 2:
        func_800551A4(arg0);
        break;
    }
    temp_v1_2 = ((void **) arg0)[2];
    if (temp_v1_2 != NULL) {
        if (((u8 *) arg0)[0x12] == 0) {
            taskPoolFree(((void **) temp_v1_2)[3]);
        }
        taskPoolFree(((void **) arg0)[2]);
        ((void **) arg0)[2] = NULL;
    }
    temp_a0 = ((void **) arg0)[3];
    if (temp_a0 != NULL) {
        taskPoolFree(temp_a0);
        ((void **) arg0)[3] = NULL;
    }
    *(u16 *) ((u8 *) arg0 + 0x68) = 0xFFFF;
    *(u16 *) ((u8 *) arg0 + 0x6A) = 0xFFFF;
}
