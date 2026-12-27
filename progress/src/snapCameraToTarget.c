/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_800040A0();
void func_8003C32C();
s32 func_8003C348();
f32 wrapAngleDeg(f32); /* matched callee */
void *getPlayer();
f32 atan2Rad(f32, f32);                        /* extern */
s32 rotateVec2Deg(f32, void *, void *);         /* extern */
extern f64 D_80091470;
extern f64 D_80091478;
extern f32 camState;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern f32 camYaw;
extern char D_800BAB60[];
extern f32 D_800BAB6C;
extern f32 D_800BAB70;
extern f32 viewOrigin;
extern f32 viewOriginY;
extern f32 viewOriginZ;
extern void *camTargetObj;
extern f32 camTargetX;
extern f32 camTargetY;
extern f32 camTargetZ;
extern f32 camTargetLo;
extern f32 camTargetType;
extern f32 camTargetHi;

/* Snaps the camera behind the current target: resets the view offsets and sets the camera yaw to face away from the view origin. */ void snapCameraToTarget(void) {
    { func_8003C32C(4);
    if (!(func_8003C348(0x100000) & 0xFF)) {
        func_800040A0(getPlayer(), 0xFF);
    }
    M2C_FIELD(D_800BAB60, f32 *, 0) = (f32) D_800BAB6C;
    M2C_FIELD(D_800BAB60, f32 *, -0x54) = (f32) camTargetLo;
    D_800BAB10 = camTargetType;
    M2C_FIELD(D_800BAB60, f32 *, -0x4C) = (f32) camTargetHi;
    D_800BAB70 = (D_800BAB6C + 7.0f) / 62.0f;
    rotateVec2Deg(M2C_FIELD(camTargetObj, f32 *, 0x44), D_800BAB60 - 0x54, D_800BAB60 - 0x4C);
    M2C_FIELD(D_800BAB60, f32 *, -0x54) += M2C_FIELD(camTargetObj, f32 *, 0x18);
    D_800BAB10 += M2C_FIELD(camTargetObj, f32 *, 0x1C);
    M2C_FIELD(D_800BAB60, f32 *, -0x4C) += M2C_FIELD(camTargetObj, f32 *, 0x20);
    M2C_FIELD(D_800BAB60, f32 *, 0x44) = (f32) camTargetX;
    viewOriginY = camTargetY;
    M2C_FIELD(D_800BAB60, f32 *, 0x4C) = (f32) camTargetZ;
    rotateVec2Deg(M2C_FIELD(camTargetObj, f32 *, 0x44), D_800BAB60 + 0x44, D_800BAB60 + 0x4C);
    M2C_FIELD(D_800BAB60, f32 *, 0x44) += M2C_FIELD(camTargetObj, f32 *, 0x18);
    do { viewOriginY += M2C_FIELD(camTargetObj, f32 *, 0x1C); M2C_FIELD(D_800BAB60, f32 *, 0x4C) += M2C_FIELD(camTargetObj, f32 *, 0x20); } while (0);
    }
    camYaw = wrapAngleDeg((f32) (((f64) (atan2Rad(viewOriginZ - D_800BAB14, camState - viewOrigin) * 180.0f) / D_80091470) + D_80091478));
}

