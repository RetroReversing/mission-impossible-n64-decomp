typedef struct { s32 a; s32 b; s32 c; } Ent;
s32 pickVoiceAndStart(s32, s32, s32, s32, s32);
void func_8000D37C(void);
extern u8 soundReverb;
extern char soundSlots[];
extern char D_80093960[];
extern u8 D_800939C0;

void func_8000C860(void) {
    u16 i;
    u32 off;

    func_8000D37C();
    i = 0;
    do {
        off = (u32)(i * 12);
        if (*(s32 *)(D_80093960 + off) != 0) {
            *(Ent *)(soundSlots + off) = *(Ent *)(D_80093960 + off);
            ((Ent *)(soundSlots + off))->a = pickVoiceAndStart(*(u16 *)(soundSlots + off + 8), 0x80, 0x80, 0, 0xFF);
        }
        i++;
    } while (i < 8);
    soundReverb = D_800939C0;
}
