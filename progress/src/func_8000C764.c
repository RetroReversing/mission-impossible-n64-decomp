typedef struct { s32 a; s32 b; u16 c; u16 d; } Ent;
void stopSoundSlot(s32);
void *memset(void *, s32, u32);
extern u8 soundReverb;
extern Ent soundSlots[];
extern Ent D_80093960[];
extern u8 D_800939C0;

void func_8000C764(void) {
    u16 i;

    memset(D_80093960, 0, 0x60);
    for (i = 0; i < 8; i++) {
        if (soundSlots[i].a != 0) {
            if (soundSlots[i].d == 0xFFFF && soundSlots[i].b == 0) {
                D_80093960[i] = soundSlots[i];
            }
            stopSoundSlot(i);
        }
    }
    D_800939C0 = soundReverb;
    soundReverb = 0;
}
