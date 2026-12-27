#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { V a; V b; V best; V cur; V p30; u8 p3C[0x10]; V out; V hit; V dir; u8 p70[0x18]; f32 ang; } R;
typedef struct { f32 m[4][4]; } M;
f32 sqrtf(f32);
f64 atan2(f64, f64);
f32 getViewDist(void);
M *getProjMatrix(void);
void getCamLookVec(V *);
void rotateVecXZ(f32, f32 *, f32 *);
f32 wrapAngleDeg(f32);

/* Builds the aim ray through a screen point: direction in ray->dir, yaw in
 * ray->ang, and the origin ray->a moved 80 units to the side of the view. */
void screenToRay(s16 *screenX, s16 *screenY, R *ray) {
    V screenDir;
    V camRight;
    V camUp;
    V camFwd;
    V side;
    f32 len;
    f32 viewDist;
    f32 nx, ny;
    M *proj;

    proj = getProjMatrix();
    viewDist = getViewDist();
    nx = *screenX / 160.0f;
    ny = *screenY / 120.0f;
    screenDir.x = (nx - 1.0f) * viewDist / proj->m[0][0];
    screenDir.y = -(ny - 1.0f) * viewDist / proj->m[1][1];
    screenDir.z = -1.0f;
    getCamLookVec(&camFwd);
    len = sqrtf(camFwd.x * camFwd.x + camFwd.z * camFwd.z);
    camUp.x = -camFwd.x * camFwd.y / len;
    camUp.y = len;
    camUp.z = -camFwd.z * camFwd.y / len;
    camRight.x = camUp.y * camFwd.z - camUp.z * camFwd.y;
    camRight.y = camUp.z * camFwd.x - camUp.x * camFwd.z;
    camRight.z = camUp.x * camFwd.y - camUp.y * camFwd.x;
    len = sqrtf(screenDir.x * screenDir.x + screenDir.z * screenDir.z);
    screenDir.y /= len;
    ray->dir.x = screenDir.x * camRight.x + screenDir.y * camUp.x + screenDir.z * camFwd.x;
    ray->dir.y = screenDir.x * camRight.y + screenDir.y * camUp.y + screenDir.z * camFwd.y;
    ray->dir.z = screenDir.x * camRight.z + screenDir.y * camUp.z + screenDir.z * camFwd.z;
    len = sqrtf(ray->dir.x * ray->dir.x + ray->dir.z * ray->dir.z);
    ray->dir.x /= len;
    ray->dir.y /= len;
    ray->dir.z /= len;
    ray->ang = wrapAngleDeg(atan2(ray->dir.x, ray->dir.z) * 180.0 / 3.14159265358979323846);
    side.x = 80.0f;
    side.y = 80.0f;
    side.z = 0.0f;
    rotateVecXZ(ray->ang - 90.0f, &side.x, &side.z);
    side.y *= ray->dir.y;
    ray->a.x += side.x;
    ray->a.y += side.y;
    ray->a.z += side.z;
}

