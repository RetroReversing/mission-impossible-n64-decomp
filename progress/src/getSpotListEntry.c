/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 rectListEntry(void *, s32); /* matched callee */
extern void *spotList;

void getSpotListEntry(s32 arg0) {
    rectListEntry(spotList, arg0 & 0xFFFF);
}
