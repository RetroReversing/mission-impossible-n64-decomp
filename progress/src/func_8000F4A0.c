void applyCameraMode(void);
extern f32 viewOrigin, viewOriginY, viewOriginZ, savedViewX, savedViewY, savedViewZ;
extern u16 camMode;
extern u8 camUseOverride;
typedef struct { s32 unk0; s32 unk4; } Act;
extern Act *camLimitRecs;
extern s32 D_800BAC4C;
extern s16 D_800BAC68;
extern s8 D_800BAC6A;
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }
void func_8000F4A0(Act *arg0, s16 arg1) {
    if (camMode < 4 || pred_a() || pred_b()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
{ u16 *p = &camMode; *p |= 0x800; }
camLimitRecs = arg0;
D_800BAC4C = *(s32 *)((s8 *)arg0 + 4);
D_800BAC68 = arg1;
D_800BAC6A = 1;
    applyCameraMode();
}
