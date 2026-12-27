extern f32 savedViewX;
extern f32 savedViewY;
extern f32 savedViewZ;
extern u16 camMode;
extern f32 viewOrigin;
extern f32 viewOriginY;
extern f32 viewOriginZ;
extern u8 camUseOverride;

static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }

void func_8000EB74(void) {
    u16 *flags = &camMode;

    if (*flags < 4 || pred_a() || pred_b()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
}
