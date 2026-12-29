#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec;
typedef struct { u8 pad[0x18]; f32 x, y, z; u8 pad2[0x20]; f32 ang; } Cam;
typedef struct { s16 a, b, x0, y0, z0, x1, y1, z1; } Box;
typedef struct { s32 a; Box *box; u8 pad[0xA]; u8 kind; u8 p2[5]; f32 x, y, z; } Obj;
extern void rotateVec2Deg(f32, f32 *, f32 *);
/* Returns 1 if obj's position (or the centre of its box, for kind 1) lies in front of the player, relative to the player's facing angle, else 0. */ s32 isObjInFrontOfPlayer(Obj *obj) {
    Vec v;
    if (obj->kind == 1) {
        s8 *b = (s8 *)obj->box;
        v.x = (*(s16 *)(b + 4) + *(s16 *)(b + 0xA)) / 2.0f;
        v.z = (*(s16 *)(b + 8) + *(s16 *)(b + 0xE)) / 2.0f;
        v.x = v.x - ((Cam *)getPlayer())->x;
        v.z = v.z - ((Cam *)getPlayer())->z;
    } else {
        v.x = obj->x - ((Cam *)getPlayer())->x;
        v.z = obj->z - ((Cam *)getPlayer())->z;
    }
    rotateVec2Deg(-((Cam *)getPlayer())->ang, &v.x, &v.z);
    if (v.z < 0.0f) return 0;
    return 1;
}

