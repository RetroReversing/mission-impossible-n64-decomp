/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 activeSlot;
typedef struct { u16 f0; u8 pad[14]; } Slot_800A8E96;
extern Slot_800A8E96 slotState[];

void func_8004313C(void) {
    s32 temp_v1;

    temp_v1 = activeSlot * 0x10;
    slotState[activeSlot].f0 = slotState[activeSlot].f0 - 1;
}
