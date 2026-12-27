void func_800166C4(void);
extern f32 viewOrigin, viewOriginY, viewOriginZ, savedViewX, savedViewY, savedViewZ, D_800BAB60;
extern u16 camMode;
extern u8 camUseOverride;
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }
extern f32 camFromX, camFromY, camFromZ, camToX, camToY, camToZ; extern s16 camPathTime; extern s8 camPathArmed;
f32 sinRad(f32); f32 cosRad(f32);
void func_8000FB64(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    f32 ang;
    f32 x, y, z;
    if (camMode < 4 || pred_a() || pred_b()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
    { u16 *p = &camMode; *p |= 0x200; }
    ang = (f32) arg4 * 3.14159265358979323846 / 180.0;
    x = arg1;
    y = arg2;
    z = arg3;
    camFromX = x;
    camFromY = y;
    camFromZ = z;
    camToX = x + sinRad(ang);
    camToY = y;
    camToZ = z + cosRad(ang);
    camPathTime = arg0;
    camPathArmed = 1;
    D_800BAB60 = 55.0f;
    func_800166C4();
}
