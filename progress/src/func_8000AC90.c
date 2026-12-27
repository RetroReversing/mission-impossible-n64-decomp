typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct Ent Ent;
typedef struct {
    s16 x0, y0;
    u16 x1, y1;
    s16 id;
    u16 cell;
    s16 *route;
    u16 n;
    u16 cur;
    u16 last;
    Ent *obj;
    s16 f1C;
    s32 f20;
    s32 f24;
} Path;
typedef struct { u8 pad0[0x62]; u16 f62; u8 pad64[8]; u16 f6C; u8 pad6E[0x1E]; u16 f8C; } Anim;
struct Ent { s32 f0; Anim *anim; Path *path; s32 fC; s16 f10; u8 f12; u8 pad13[5]; V3f pos; u8 pad24[0x20]; f32 angle; };
extern s32 aiSightRange;
extern s32 pathMaxNodes;
extern s32 pathGridWidth;
extern s32 pathSearchGen;
extern s32 pathMaxLen;
extern u8 blockedMask;
extern u8 *pathCellFlagGrid;
extern f32 pathGridOriginX;
extern f32 pathGridOriginZ;
extern s32 pathCellSize;
s32 objHasFlags(void *, s32);
f32 getObjX(void *);
f32 getObjZ(void *);
void turnToAngle(void *, s16, s16);
s32 nudgePathTarget(Path *);
s32 getPathNeighbor(u16, f32, s32);
s32 getFlaggedPathNeighbor(u16, f32, s32);
s32 findPathRoute(Path *);
s32 pathCellContains(V3f *, u16);
void clearPathGrid(s32);
void stopPathing(void *, void *);
s32 pathCellIndexAt(void *);
s32 worldToCellX(f32);
s32 worldToCellZ(f32);
s32 pathCellIndex(u16, u16);
void pathCellToXY(s32, u16 *, u16 *);
f32 distSqXZ(void *, void *);
s32 getPlayer(void);
s32 shooterIsFarAboveFloor(void);
void playAnim(void *, s32, u8, u16);
f32 func_80054560(s32);
f32 atan2Rad(f32, f32);
f32 wrapAngleDeg(f32);
u8 isInCone(f32, s16, s16, f32, s16, s16);
void func_80076894(void *, void *, s32);

static inline void insert(Path *p, s16 v) {
    s16 buf[0x100];
    u16 i;

    if (p->n < pathMaxLen - 2) {
        for (i = 0; i < p->cur; i++) {
            buf[i] = p->route[i];
        }
        buf[i++] = v;
        p->n++;
        for (; i < p->n; i++) {
            buf[i] = p->route[i - 1];
        }
        func_80076894(p->route, buf, p->n * 2);
    }
}

void func_8000AC90(Ent *e) {
    V3f a;
    V3f b;
    Path *p;
    s32 t;
    s32 v;
    u16 cell;
    s16 dir;
    s16 sp;

    p = e->path;
    if (p->cur == p->n || p->cur == 0xFFFF) {
        return;
    }
    a.x = getObjX(e);
    a.z = getObjZ(e);
    if (distSqXZ(&a, &p->obj->pos) < aiSightRange) {
        b.x = getObjX(p->obj);
        b.z = getObjZ(p->obj);
        if (a.x != b.x && a.z != b.z) {
            turnToAngle(e, wrapAngleDeg(-(atan2Rad(b.z - a.z, b.x - a.x) * 180.0f / 3.14159265358979323846) + 90.0), 0);
        }
        p->cur = p->n;
        if (p->f24 == -1) {
            t = e->anim->f62 != 0 ? e->anim->f8C : e->anim->f6C;
            if (p->f20 != t) {
                if (e->anim != NULL) {
                    playAnim(e->anim, p->f20, 1, 10);
                }
                p->f24 = t;
            }
        }
        return;
    }
    if (pathCellContains(&a, p->last) || pathCellContains(&a, p->cell)) {
            p->x0 = worldToCellX(a.x);
            p->y0 = worldToCellZ(a.z);
            p->x1 = worldToCellX(getObjX(p->obj));
            p->y1 = worldToCellZ(getObjZ(p->obj));
            p->cell = p->last = pathCellIndex(p->x1, p->y1);
            clearPathGrid(pathMaxNodes);
            p->n = 0;
            p->x1 = p->cell % pathGridWidth;
            p->y1 = p->cell / pathGridWidth;
            if (nudgePathTarget(p)) {
                p->cell = pathCellIndex(p->x1, p->y1);
                pathSearchGen = 0;
                if ((u8)findPathRoute(p)) {
                    p->cur = 1;
                }
            }
            p->f1C = 0;
            if (p->n == 0) {
        stopPathing(e, p);
        return;
            }
    } else if (p->n == 0) {
        stopPathing(e, p);
        return;
    }
    cell = pathCellIndexAt(&e->pos);
    if (blockedMask & 0x20) {
        dir = -1;
    } else {
        dir = getPathNeighbor(cell, e->angle, 2);
    }
    if (dir == -1) {
        if (p->f24 != -1) {
            if (!(blockedMask & 0x20)) {
                if (getPathNeighbor(cell, e->angle, 8) != -1) {
                    return;
                }
            }
            if (e->anim != NULL) {
                playAnim(e->anim, p->f24, 1, 10);
            }
            p->f24 = -1;
        }
        v = getPathNeighbor(cell, e->angle, 4);
        if (v != -1 && v != p->route[p->cur] && v != p->route[p->n - 1]) {
            if (!(pathCellFlagGrid[v] & 0x1E)) {
                insert(p, v);
            } else {
                s32 w = getFlaggedPathNeighbor(cell, e->angle, 4);
                insert(p, w);
                p->f1C = w;
            }
        }
        if (pathCellContains(&a, p->route[p->cur])) {
            p->cur++;
            p->f1C = 0;
        }
        if (p->cur < p->n && p->route[p->cur] == p->route[p->cur + 1]) {
            p->cur++;
            p->f1C = 0;
        }
        if (p->cur > p->n) {
            p->cur = p->n;
            return;
        }
        {
            u16 x, y;

            pathCellToXY(p->route[p->cur], &x, &y);
            if (p->f1C == 0 || p->f1C == cell) {
                b.x = x * (f32)pathCellSize + pathGridOriginX + (f32)pathCellSize / 2.0f;
                b.z = y * (f32)pathCellSize + pathGridOriginZ + (f32)pathCellSize / 2.0f;
            } else {
                s32 t = cell - p->f1C;
                if (t == -1 || t == -pathGridWidth - 1) {
                    b.x = x * (f32)pathCellSize + pathGridOriginX + (f32)pathCellSize / 2.0f;
                    b.z = y * (f32)pathCellSize + pathGridOriginZ;
                } else if (t == 1 || t == pathGridWidth - 1) {
                    b.x = x * (f32)pathCellSize + pathGridOriginX + (f32)pathCellSize / 2.0f;
                    b.z = y * (f32)pathCellSize + pathGridOriginZ + (f32)pathCellSize;
                } else if (t == pathGridWidth || t == pathGridWidth + 1) {
                    b.x = x * (f32)pathCellSize + pathGridOriginX;
                    b.z = y * (f32)pathCellSize + pathGridOriginZ + (f32)pathCellSize / 2.0f;
                } else if (t == -pathGridWidth || t == -pathGridWidth + 1) {
                    b.x = x * (f32)pathCellSize + pathGridOriginX + (f32)pathCellSize;
                    b.z = y * (f32)pathCellSize + pathGridOriginZ + (f32)pathCellSize / 2.0f;
                } else {
                    b.x = x * (f32)pathCellSize + pathGridOriginX + (f32)pathCellSize / 2.0f;
                    b.z = y * (f32)pathCellSize + pathGridOriginZ + (f32)pathCellSize / 2.0f;
                }
            }
        }
        if (a.x != b.x || a.z != b.z) {
            sp = 10;
            if (func_80054560(e->anim->f6C) < 4.0f) {
                sp = 20;
            }
            if (!(u8)objHasFlags(e, 4)) {
                turnToAngle(e, -(atan2Rad(b.z - a.z, b.x - a.x) * 180.0f / 3.14159265358979323846) + 90.0, sp);
            }
        }
    } else {
        if (p->f24 == -1) {
            t = e->anim->f62 != 0 ? e->anim->f8C : e->anim->f6C;
            if (p->f20 != t) {
                if (e->anim != NULL) {
                    playAnim(e->anim, p->f20, 1, 10);
                }
                p->f24 = t;
            }
        }
    }
}
