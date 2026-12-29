#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void *taskAlloc(s32);
void memset(void *, s32, s32);
extern u8 animSpeedDouble;

typedef struct {
    char pad0[0x4];
    s16 id;
    char pad6[0x6];
    u16 mC;
    char padE[0x6];
    u16 m14;
    char pad16[0x2C];
    s16 m42;
    char pad44[0x18];
    u8 m5C;
    u8 m5D;
    char pad5E[0x12];
    f32 m70;
    char pad74[0x1C];
    f32 m90;
    char pad94[0x1C];
    f32 mB0;
} ActorRec;

/* Allocates a zeroed actor record with the given id and default fields set; returns NULL if the allocation fails. */
void *allocActor(s16 id) {
    f32 defaultScale;
    void *actor;

    actor = taskAlloc(0xBD0);
    if (actor != NULL) {
        memset(actor, 0, 0xBD0);
        ((ActorRec *)actor)->m5C = 1;
        ((ActorRec *)actor)->m5D = 0xFF;
        ((ActorRec *)actor)->mC = 0xFFFF;
        ((ActorRec *)actor)->m14 = 0xFFFF;
        defaultScale = (f32)animSpeedDouble + 1.0f;
        ((ActorRec *)actor)->id = id;
        ((ActorRec *)actor)->m42 = 0x7FFF;
        ((ActorRec *)actor)->m70 = defaultScale;
        ((ActorRec *)actor)->m90 = defaultScale;
        ((ActorRec *)actor)->mB0 = defaultScale;
    }
    return actor;
}

