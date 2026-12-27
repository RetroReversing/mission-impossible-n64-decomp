#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findInteractor(s32, s16);
s32 getActor(void *);
int getInteractorList(char *);
s32 objSetPosition(s32, f32 *);
s16 scriptStackTop(s32, s32);

typedef struct {
    char pad0[0xAC];
    void *mAC;
} Rec_arg0;
typedef struct {
    char pad0[0x12];
    u8 m12;
    char pad13[0x5];
    f32 m18;
    char pad1C[0x4];
    f32 m20;
} Rec_s1;
typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0xA];
    u8 m12;
} Rec_a0;

void func_8006031C(void *arg0, s32 arg1) {
    f32 sp10[3];
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_a0;
    s32 temp_s0_2;
    s32 v;

    temp_s0 = getInteractorList(((Rec_arg0 *)arg0)->mAC);
    v = findInteractor(temp_s0, scriptStackTop(arg1, 2));
    temp_s1 = getActor((void *)v);
    temp_s0_2 = getInteractorList(((Rec_arg0 *)arg0)->mAC);
    v = findInteractor(temp_s0_2, scriptStackTop(arg1, 3));
    temp_a0 = getActor((void *)v);
    if (((Rec_s1 *)temp_s1)->m12 == 0 && ((Rec_a0 *)temp_a0)->m12 == 1) {
        void *m4 = ((Rec_a0 *)temp_a0)->m4;
        sp10[0] = ((Rec_s1 *)temp_s1)->m18;
        sp10[1] = (f32)((s16 *)m4)[6] + 100.0f;
        sp10[2] = ((Rec_s1 *)temp_s1)->m20;
        objSetPosition(temp_s1, sp10);
    }
}
