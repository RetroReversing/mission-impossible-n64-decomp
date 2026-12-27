typedef struct { s32 m0; s32 m4; s32 m8; } Rec;
s32 *getBankInfo(void *, u32);
s32 getFrameCount(void);
s32 loadBank(void *, s16);
void osWritebackDCache(s32, s32);
extern void *radarBank;
extern Rec *radarBlips;
u16 func_8006395C(s16 arg0) {
    radarBlips[arg0].m4 = getFrameCount();
    if (radarBlips[arg0].m0 == 0) {
        radarBlips[arg0].m0 = loadBank(radarBank, arg0);
        osWritebackDCache(radarBlips[arg0].m0, *getBankInfo(radarBank, arg0));
    }
    { Rec *r = &radarBlips[arg0]; return ((u16 *)r->m0)[1]; }
}
