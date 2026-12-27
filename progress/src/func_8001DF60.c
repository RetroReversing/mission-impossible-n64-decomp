typedef struct { f32 x, y, z; } V3;
typedef struct { s16 x, y, z; } SV3;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } Wall;
typedef struct { u8 pad0[0x18]; SV3 p[6]; u8 pad3C[0]; } Body;
typedef struct { s32 unk0; Body *body; u8 pad8[0x10]; V3 pos; u8 pad24[0x38]; void *hit; u8 pad60[0x18]; u16 cell; } Actor;

u8 objHasFlagBits(void *, s32);
void getActorBounds(Actor *, V3 *, f32 *, f32);
u8 boxOverlapsSlopeZ(V3 *, Wall *, f32);
u8 boxOverlapsXZ(V3 *, Wall *, V3 *);
u8 boxOverlapsSlope(V3 *, Wall *, f32);
s16 collectNearbyAreas(V3 *, s16 *, V3 *);
void worldToCell(SV3 *);
s16 collectNearbyObjs(Actor *);
u8 checkActorBoxHits(Actor *, V3 *, V3 *, f32, s16, u8);
void updateActorProximity(Actor *, V3 *);
u8 moveBlocked(V3 *, V3 *, u8);
s16 func_8003C234(void);
u8 testPlayerFlag(s32);
Actor *getPlayer(void);
u8 shooterIsFarAboveFloor(void);
f32 atan2Rad(f32, f32);
void rotateVec2Deg(f32, f32 *, f32 *);
f32 wrapAngleDeg(f32);
f32 vec3LengthSq(f32, f32, f32);
f32 sqrtf(f32);
extern u8 mainThreadStack;
typedef struct { u8 *cells; } Grid;
extern Grid pathCellFlagGrid;
extern u16 axisDirFlags;
typedef struct { Wall *walls; s16 **areas; } Walls;
extern Walls collisionBoxes;
extern u8 D_800BA8FA;

s8 func_8001DF60(Actor *arg0, V3 *arg1) {
    V3 pts[5];
    SV3 cell;
    s16 areas[4];
    V3 pos;
    V3 ext;
    V3 to;
    f32 bottom;
    f32 dx;
    f32 dz;
    Body *body;
    s16 *list;
    f32 d;
    s16 n;
    s16 count;
    s16 objs;
    s16 i;
    s16 j;
    s8 ret;
    u8 hit;
    u8 still;

    arg0->hit = 0;
    body = arg0->body;
    pathCellFlagGrid.cells[arg0->cell] &= 0xFE;
    ret = 0;
    pts[0].x = (arg0->pos.x + body->p[0].x) / 2.0f;
    pts[0].y = arg0->pos.y;
    pts[0].z = (arg0->pos.z + body->p[0].z) / 2.0f;
    pts[1].x = pts[0].x + -30.0f;
    pts[1].z = pts[0].z + -30.0f;
    if (body->p[3].y < body->p[4].y) {
        pts[1].y = body->p[3].y;
    } else {
        pts[1].y = body->p[4].y;
    }
    pts[2].x = pts[0].x + 30.0f;
    pts[2].y = body->p[0].y + 20.0f;
    pts[2].z = pts[0].z + 30.0f;
    pts[3].x = pts[1].x;
    pts[3].z = pts[2].z;
    pts[4].x = pts[2].x;
    pts[4].z = pts[1].z;
    n = collectNearbyAreas(pts, areas, arg1);
    if (objHasFlagBits(arg0, 2)) {
        pos.x = body->p[0].x - arg0->pos.x;
        pos.z = body->p[0].z - arg0->pos.z;
        pos.y = vec3LengthSq(pos.x, 0.0f, pos.z);
        if (pos.y > 625.0f && pos.y < 10000.0f) {
            pos.y = sqrtf(pos.y) + 10.0f;
        } else {
            pos.y = 35.0f;
        }
        pos.x = arg0->pos.x;
        pos.z = arg0->pos.z;
    } else {
        pos.y = 35.0f;
        pos.x = (arg0->pos.x + body->p[0].x) / 2.0f;
        pos.z = (arg0->pos.z + body->p[0].z) / 2.0f;
    }
    axisDirFlags = 0;
    getActorBounds(arg0, &ext, &bottom, pos.y);
    updateActorProximity(arg0, arg1);
    objs = collectNearbyObjs(arg0);
    if (checkActorBoxHits(arg0, arg1, &ext, bottom, objs, 0)) {
        ret |= 0x20;
    }
    hit = 0;
    still = 0;
    if (arg1->x == 0.0f && arg1->z == 0.0f) {
        still = 1;
    }
    for (i = 0; i < n; i++) {
        list = collisionBoxes.areas[areas[i]];
        count = *list++;
        for (j = 0; j < count; j++) {
            if (collisionBoxes.walls[*list].flags & 1) {
                if (arg1->z < 0.0f) {
                    d = pos.z - collisionBoxes.walls[*list].z0;
                    if (d >= 0.0f && d <= pos.y - arg1->z && boxOverlapsSlope(pts, &collisionBoxes.walls[*list], 0.0f)) {
                        hit = 1;
                        axisDirFlags |= 8;
                        if (axisDirFlags & 4) {
                            still = 1;
                            axisDirFlags |= 0x10;
                            arg1->x = arg1->z = 0.0f;
                        } else {
                            d -= pos.y;
                            arg1->z = -d;
                            ret |= 8;
                        }
                    }
                } else if (arg1->z > 0.0f) {
                    d = collisionBoxes.walls[*list].z0 - pos.z;
                    if (d >= 0.0f && d <= pos.y + arg1->z && boxOverlapsSlope(pts, &collisionBoxes.walls[*list], 0.0f)) {
                        hit = 1;
                        axisDirFlags |= 4;
                        if (axisDirFlags & 8) {
                            still = 1;
                            axisDirFlags |= 0x10;
                            arg1->x = arg1->z = 0.0f;
                        } else {
                            d -= pos.y;
                            arg1->z = d;
                            ret |= 0x10;
                        }
                    }
                } else if (still) {
                    d = collisionBoxes.walls[*list].z0 - pos.z;
                    if (d >= -pos.y && d <= pos.y && boxOverlapsSlope(pts, &collisionBoxes.walls[*list], 0.0f)) {
                        hit = 1;
                        if (d < 0.0f) {
                            d += pos.y;
                        } else {
                            d -= pos.y;
                        }
                        arg1->z = d;
                        ret |= 0x10;
                    }
                }
            } else if (!(collisionBoxes.walls[*list].flags & 3)) {
                if (arg1->x < 0.0f) {
                    d = pos.x - collisionBoxes.walls[*list].x0;
                    if (d >= 0.0f && d <= pos.y - arg1->x && boxOverlapsSlopeZ(pts, &collisionBoxes.walls[*list], 0.0f)) {
                        hit = 1;
                        axisDirFlags |= 2;
                        if (axisDirFlags & 1) {
                            still = 1;
                            axisDirFlags |= 0x10;
                            arg1->x = arg1->z = 0.0f;
                        } else {
                            d -= pos.y;
                            arg1->x = -d;
                            ret |= 1;
                        }
                    }
                } else if (arg1->x > 0.0f) {
                    d = collisionBoxes.walls[*list].x0 - pos.x;
                    if (d >= 0.0f && d <= pos.y + arg1->x && boxOverlapsSlopeZ(pts, &collisionBoxes.walls[*list], 0.0f)) {
                        hit = 1;
                        axisDirFlags |= 1;
                        if (axisDirFlags & 2) {
                            still = 1;
                            axisDirFlags |= 0x10;
                            arg1->x = arg1->z = 0.0f;
                        } else {
                            d -= pos.y;
                            arg1->x = d;
                            ret |= 2;
                        }
                    }
                } else if (still) {
                    d = collisionBoxes.walls[*list].x0 - pos.x;
                    if (d >= -pos.y && d <= pos.y && boxOverlapsSlopeZ(pts, &collisionBoxes.walls[*list], 0.0f)) {
                        hit = 1;
                        if (d < 0.0f) {
                            d += pos.y;
                        } else {
                            d -= pos.y;
                        }
                        arg1->x = d;
                        ret |= 2;
                    }
                }
            } else if (collisionBoxes.walls[*list].flags & 2) {
                if (arg0 == getPlayer() && (testPlayerFlag(0x10000) || testPlayerFlag(0x20000))) {
                    if (pts[0].y < collisionBoxes.walls[*list].y0) {
                        d = arg1->y + func_8003C234() - arg0->pos.y;
                        if (pts[2].y + d >= collisionBoxes.walls[*list].y0 - 10 && pts[2].y <= collisionBoxes.walls[*list].y0) {
                            if (boxOverlapsXZ(pts, &collisionBoxes.walls[*list], arg1)) {
                                d = pts[2].y + d - (collisionBoxes.walls[*list].y0 - 10);
                                arg1->y -= d;
                                hit = 1;
                                ret |= 4;
                            }
                        }
                    }
                }
            }
list++;
        }
    }
    if (hit) {
        if (checkActorBoxHits(arg0, arg1, &ext, bottom, objs, 0)) {
            ret |= 0x20;
        }
    }
    if (checkActorBoxHits(arg0, arg1, &ext, bottom, objs, 1)) {
        ret |= 0x20;
    }
    if (arg1->x != 0.0f && arg1->z != 0.0f) {
        dx = pos.y;
        dz = 0.0f;
        rotateVec2Deg(wrapAngleDeg(atan2Rad(arg1->x, arg1->z) * 180.0f / 3.14159265358979323846 - 90.0), &dx, &dz);
        to.x = pos.x + arg1->x + dx;
        to.z = pos.z + arg1->z + dz;
        to.y = pos.y = arg0->pos.y;
        if (moveBlocked(&pos, &to, 0)) {
            arg1->x = arg1->z = 0.0f;
        }
    }
    cell.x = (s16) pos.x + arg1->x;
    cell.z = (s16) pos.z + arg1->z;
    worldToCell(&cell);
    if (!shooterIsFarAboveFloor()) {
        pathCellFlagGrid.cells[cell.y] |= 1;
    }
    D_800BA8FA = 0;
    mainThreadStack = 0;
    arg0->cell = cell.y;
    return ret;
}
