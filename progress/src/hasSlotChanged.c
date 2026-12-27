/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 selectedSlot;
extern u16 activeSlot;

s32 hasSlotChanged(void) {
    return activeSlot != selectedSlot;
}
