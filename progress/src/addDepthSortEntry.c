typedef struct { s16 x; s16 y; s16 z; } S3;
typedef struct { S3 min; S3 max; } Box;
typedef struct { s32 unk0; struct { s32 u; Box box; } *anim; u8 p8[0xB]; u8 kind; u8 p14[4]; f32 x; f32 y; f32 z; } PObj;
typedef struct { Box box; u8 pC[4]; u16 flags; u8 p12[2]; S3 pos; } PA;
typedef struct { Box box; u8 pC[0x11]; u8 type; } PB;
typedef struct { u8 p0[0x80]; S3 pos; } PC;
typedef struct { void *obj; f32 z; u16 kind; } PEnt;
void func_8000EC48(f32 *, f32 *, f32 *);
u8 func_8003C348(s32);
void *getPlayer(void);
extern PEnt depthSortList[];
extern u32 depthSortCount;
extern f32 farDepth;
void addDepthSortEntry(void *arg0, u16 arg1) {
    f32 cx, cy, cz;
    f32 x, y, z, d;
    if (depthSortCount < 0x15E) {
        func_8000EC48(&cx, &cy, &cz);
        switch (arg1) {
        case 0: {
            PObj *o = arg0;
            if (o->kind != 1) {
                if (o == getPlayer() && func_8003C348(4)) {
                    x = cx; y = cy; z = cz;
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
            PA *o = arg0;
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
            S3 *o = arg0;
            x = o->x; y = o->y; z = o->z;
            break;
        }
        case 3: {
            PB *o = arg0;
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
            PC *o = arg0;
            x = o->pos.x; y = o->pos.y; z = o->pos.z;
            break;
        }
        }
        if (x != 32766.0f && y != 32766.0f && z != 32766.0f) {
            x -= cx; y -= cy; z -= cz;
            d = x * x + y * y + z * z;
        } else {
            d = farDepth;
        }
        depthSortList[depthSortCount].obj = arg0;
        depthSortList[depthSortCount].z = d;
        depthSortList[depthSortCount].kind = arg1;
        depthSortCount++;
    }
}
