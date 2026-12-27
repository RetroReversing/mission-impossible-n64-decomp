typedef struct { s32 bank; s32 lastFrame; s32 unk8; } RadarBlip;
s32 *getBankInfo(void *, u32);
s32 getFrameCount(void);
s32 loadBank(void *, s16);
void osWritebackDCache(s32, s32);
extern void *radarBank;
extern RadarBlip *radarBlips;

/* Marks radar blip blipId as used this frame, loads its bank on first use, and returns the
 * second halfword of the bank data (its flags; bit 0 is the ready bit). */
u16 radarBlipFlags(s16 blipId) {
    RadarBlip *r;

    radarBlips[blipId].lastFrame = getFrameCount();
    if (radarBlips[blipId].bank == 0) {
        radarBlips[blipId].bank = loadBank(radarBank, blipId);
        osWritebackDCache(radarBlips[blipId].bank, *getBankInfo(radarBank, blipId));
    }
    r = &radarBlips[blipId];
    return ((u16 *)r->bank)[1];
}
