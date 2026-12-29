#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x; s16 y; s16 z; } S3;
typedef struct { S3 min; S3 max; } Box;
typedef struct { s32 unk0; struct { s32 u; Box box; } *anim; u8 p8[0xB]; u8 kind; u8 p14[4]; f32 x; f32 y; f32 z; } PObj;
typedef struct { Box box; u8 pC[4]; u16 flags; u8 p12[2]; S3 pos; } PA;
typedef struct { Box box; u8 pC[0x11]; u8 type; } PB;
typedef struct { u8 p0[0x80]; S3 pos; } PC;
typedef struct { void *obj; f32 z; u16 kind; } DepthSortEntry;
void getViewOrigin(f32 *, f32 *, f32 *);
u8 testPlayerFlag(s32);
void *getPlayer(void);
extern DepthSortEntry depthSortList[];
extern u32 depthSortCount;
extern f32 farDepth;

/* Queues one object for depth sorting: stores its squared distance from the camera (or farDepth if it has no position) in depthSortList. */
void addDepthSortEntry(void *obj, u16 kind) {
    f32 camX, camY, camZ;
    f32 x, y, z, dist2;
    if (depthSortCount < 0x15E) {
        getViewOrigin(&camX, &camY, &camZ);
        switch (kind) {
        case 0: {
            PObj *o = obj;
            if (o->kind != 1) {
                if (o == getPlayer() && testPlayerFlag(4)) {
                    x = camX; y = camY; z = camZ;
                } else {
                    x = o->x; y = o->y; z = o->z;
                }
            } else {
                x = (o->anim->box.min.x + o->anim->box.max.x) / 2;
                y = (o->anim->box.min.y + o->anim->box.max.y) / 2;
                z = (o->anim->box.min.z + o->anim->box.max.z) / 2;
            }
            break;
        }
        case 1: {
            PA *o = obj;
            if (o->flags & 2) {
                x = o->pos.x; y = o->pos.y; z = o->pos.z;
            } else {
                x = (o->box.min.x + o->box.max.x) >> 1;
                y = (o->box.min.y + o->box.max.y) >> 1;
                z = (o->box.min.z + o->box.max.z) >> 1;
            }
            break;
        }
        case 2: {
            S3 *o = obj;
            x = o->x; y = o->y; z = o->z;
            break;
        }
        case 3: {
            PB *o = obj;
            switch (o->type) {
            case 1: case 5: case 6: case 13: case 40:
                y = 32766.0f; x = 32766.0f; z = 32766.0f;
                break;
            case 10: case 15: case 20:
                x = (o->box.min.x + o->box.max.x) / 2;
                y = (o->box.min.y + o->box.max.y) / 2;
                z = (o->box.min.z + o->box.max.z) / 2;
                break;
            }
            break;
        }
        case 4: {
            PC *o = obj;
            x = o->pos.x; y = o->pos.y; z = o->pos.z;
            break;
        }
        }
        if (x != 32766.0f && y != 32766.0f && z != 32766.0f) {
            x -= camX; y -= camY; z -= camZ;
            dist2 = x * x + y * y + z * z;
        } else {
            dist2 = farDepth;
        }
        depthSortList[depthSortCount].obj = obj;
        depthSortList[depthSortCount].z = dist2;
        depthSortList[depthSortCount].kind = kind;
        depthSortCount++;
    }
}

