typedef struct { s32 h; s32 b; s32 c; } Slot;
extern Slot soundSlots[];
s32 func_8006F9A0(s32, s32);
void func_8000D37C(void) { u16 i; for (i = 0; i < 8; i++) { if (i != 0xFFFF) { if (soundSlots[i].h != 0) { func_8006F9A0(soundSlots[i].h, 0); soundSlots[i].h = 0; } } } }
