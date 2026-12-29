#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 selectedSlotId;

/* Stores the selected slot index in selectedSlotId. */ /* Stores the selected slot index in selectedSlotId (renamed globals below). */ void setSelectedSlot(s16 slot) {
    selectedSlotId = slot;
}
