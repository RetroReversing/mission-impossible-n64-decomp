typedef struct { s32 m0; s32 m4; s32 m8; } Rec;
s32 *func_800689E0(void *, u32);
s32 getFrameCount(void);
s32 func_80068CF0(void *, s16);
void osWritebackDCache(s32, s32);
extern void *D_8008C520;
extern Rec *radarBlips;
u16 func_8006395C(s16 arg0) {
    radarBlips[arg0].m4 = getFrameCount();
    if (radarBlips[arg0].m0 == 0) {
        radarBlips[arg0].m0 = func_80068CF0(D_8008C520, arg0);
        osWritebackDCache(radarBlips[arg0].m0, *func_800689E0(D_8008C520, arg0));
    }
    { Rec *r = &radarBlips[arg0]; return ((u16 *)r->m0)[1]; }
}
