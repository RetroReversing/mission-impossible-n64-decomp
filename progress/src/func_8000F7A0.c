void func_800166C4(void);
extern f32 viewOrigin, viewOriginY, viewOriginZ, savedViewX, savedViewY, savedViewZ, D_800BAB60;
extern u16 camMode;
extern u8 D_800BAD1A;
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }
extern f32 camGoalX, D_800BAD04, D_800BAD08; extern s16 D_800BAD18; extern s32 camTargetAux, D_800BAD1C; extern void *D_800BACF4;
void *getPlayer(void);
void func_8000F7A0(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    if (camMode < 4 || pred_a() || pred_b()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
    { u16 *p = &camMode; *p |= 8; }
    camGoalX = arg1;
    D_800BAD04 = arg2;
    D_800BAD08 = arg3;
    D_800BAD18 = arg4;
    D_800BACF4 = arg0;
    if (((u8 *) arg0)[0x12] == 0) {
        camTargetAux = *(s32 *) ((s8 *) arg0 + 4);
    }
    D_800BAD1A = 1;
    if (arg4 & 4) {
        D_800BAD1C = 1;
        D_800BAD18 = 3;
    } else {
        D_800BAD1C = 0;
    }
    if (!((camMode & 0x20) && camMode < 0x40 && D_800BACF4 == getPlayer())) {
        D_800BAB60 = 55.0f;
    }
    func_800166C4();
}
