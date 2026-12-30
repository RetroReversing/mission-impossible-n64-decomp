#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Pt3s;
typedef struct { u8 r, g, b; } Trio;
typedef struct { f32 x, y, z; } V3;
typedef struct { u32 w0, w1; } Packet;
typedef struct { s16 pad0[2]; Pt3s a; Pt3s b; u8 pad10[0x26]; Pt3s c; Pt3s d; } Box3s;
typedef struct { s32 pad0; Box3s *box; u8 pad8[0xA]; u8 type; } Obj;
typedef struct { Pt3s a; Pt3s b; Trio col; s32 time; u8 pad14[2]; s16 tex; Obj *obj; u8 pad1C; u8 kind; u8 sub; u8 pad1F[5]; s16 size; u8 pad26[3]; s8 state; u8 pad2A[2]; } Slot;

void spawnParticle(s16, s16, Pt3s *, Trio *, s16, f32, s16, s16, s8);
u8 areaRectVisible(s16, s16, s16, s16);
u8 pointInVisibleArea(s16, s16);
void drawSlotQuads(Packet **, Slot *);
void addDepthSortEntry(void *, u16);
u16 radarBlipFlags(s16);
f32 cosRad(f32);
f32 sinRad(f32);
u32 getFrameCount(void);
void guNormalize(f32 *, f32 *, f32 *);
s32 guRandom(void);
f32 sqrtf(f32);
extern s32 osTvType;
extern s32 slotPoolCount;
extern Slot *slotPool;
extern s32 slotScratchPoolA;
extern s32 slotBufferB;
extern s32 activeSlotVtxBuf;
extern s32 slotVertCount;
extern u8 slotBufferToggle;

#define TV(a, b) (osTvType ? (a) : (b))

/* Draws the per-frame effect for each active collision slot (sparks, dust, and light trails) into the display list, then flips the TV-mode table toggle. */ void drawSlotEffects(Packet **arg0) {
    V3 v;
    V3 dir;
    Pt3s pos;
    V3 d;
    Packet *gfx = *arg0;
    Slot *p = slotPool;
    s32 i;

    slotVertCount = 0;
    if (slotBufferToggle) {
        activeSlotVtxBuf = slotScratchPoolA;
    } else {
        activeSlotVtxBuf = slotBufferB;
    }
    { Packet *g = gfx++; g->w0 = 0xBC003006; g->w1 = activeSlotVtxBuf; }
    for (i = 0; i < slotPoolCount; i++) {
        if (p->state == 1) {
            switch (p->kind) {
            case 30: {
                Obj *o = p->obj;
                Box3s *box;

                if (o->type == 0) {
                    box = o->box;
                    v.x = (box->c.x + box->d.x) / 2;
                    v.y = (box->c.y + box->d.y) / 2;
                    v.z = (box->c.z + box->d.z) / 2;
                } else {
                    box = o->box;
                    v.x = (box->a.x + box->b.x) / 2;
                    v.y = (box->a.y + box->b.y) / 2;
                    v.z = (box->a.z + box->b.z) / 2;
                }
                dir.x = (guRandom() % 200 - 100) / 100.0f;
                dir.y = (guRandom() % 200 - 100) / 100.0f;
                dir.z = (guRandom() % 200 - 100) / 100.0f;
                guNormalize(&dir.x, &dir.y, &dir.z);
                pos.x = v.x + dir.x * 30.0f;
                pos.y = v.y + dir.y * 30.0f;
                pos.z = v.z + dir.z * 30.0f;
                spawnParticle(0x19, 0x19, &pos, NULL, 0xFF, 60.0f, 0, 1, 1);
                break;
            }
            case 2:
                switch (p->sub) {
                case 0:
                    if (pointInVisibleArea(p->a.x, p->a.z) && TV(180, 150) + guRandom() % TV(60, 50) < getFrameCount() - p->time) {{
                            spawnParticle(0x22, 0x22, &p->a, &p->col, p->size * 3 < 0x100 ? (s16) (p->size * 3) : 0xFF, p->size, 0, TV(1200, 1000), p->sub);
                            p->time = getFrameCount();
                        }
                    }
                    break;
                case 3:
                    if (pointInVisibleArea(p->a.x, p->a.z) && TV(120, 100) + guRandom() % TV(120, 100) < getFrameCount() - p->time) {{
                            spawnParticle(0x22, 0x22, &p->a, &p->col, p->size * 10 < 0x100 ? (s16) (p->size * 10) : 0xFF, p->size, 0, TV(600, 500), p->sub);
                            p->time = getFrameCount();
                        }
                    }
                    break;
                case 7:
                    if (pointInVisibleArea(p->a.x, p->a.z) && TV(30, 25) + guRandom() % TV(30, 25) < getFrameCount() - p->time) {{
                            p->time = getFrameCount();
                            pos = p->a;
                            pos.x += 100 - guRandom() % 200;
                            pos.z += 100 - guRandom() % 200;
                            spawnParticle(p->tex, p->tex, &pos, &p->col, 0xFF, p->size, 0, TV(600, 500), 6);
                        }
                    }
                    break;
                }
                break;
            case 45: {
                Pt3s q;
                s32 n = 0;
                f32 len;
                f32 t;
                f32 step;

                d.x = p->b.x - p->a.x;
                d.y = p->b.y - p->a.y;
                d.z = p->b.z - p->a.z;
                len = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
                if (len > 0.0001) {
                    d.x /= len;
                    d.y /= len;
                    d.z /= len;
                    step = len / 10.0f;
                    for (t = 0.0f; t < len; t += step, n++) {
                        q.x = p->a.x + t * d.x;
                        q.y = p->a.y + t * d.y;
                        q.z = p->a.z + t * d.z;
                        spawnParticle(0x23, 0x23, &q, &p->col, 0xFF, n * 30.0f, n * 2, TV(600, 500), 6);
                    }
                }
                p->state = 0;
                break;
            }
            case 31: {
                Pt3s q;
                s32 n = 0;
                f32 len;
                f32 t;
                f32 step;

                d.x = p->b.x - p->a.x;
                d.y = p->b.y - p->a.y;
                d.z = p->b.z - p->a.z;
                len = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
                if (len > 0.0001) {
                    d.x /= len;
                    d.y /= len;
                    d.z /= len;
                    step = len / 10.0f;
                    for (t = 0.0f; t < len; t += step, n++) {
                        q.x = p->a.x + t * d.x;
                        q.y = p->a.y + t * d.y;
                        q.z = p->a.z + t * d.z;
                        spawnParticle(0x19, 0x19, &q, &p->col, 0xFF, 30.0f, n * 2, TV(15, 12), 7);
                    }
                }
                p->state = 0;
                break;
            }
            case 33: {
                Trio col;
                Pt3s q;
                s32 n = 5;
                f32 len;
                f32 t;
                f32 step;
                s16 r;
                f32 da;
                f32 ang;
                f32 c;
                f32 s;

                d.x = p->b.x - p->a.x;
                d.y = p->b.y - p->a.y;
                d.z = p->b.z - p->a.z;
                len = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
                if (len > 0.0001) {
                    d.x /= len;
                    d.y /= len;
                    d.z /= len;
                    r = 30.0f / (1.0f - d.y * d.y);
                    step = len / 30.0f;
                    da = 0.62831853f;
                    ang = 0.0f;
                    for (t = 0.0f; t < len; t += step, n++, ang += da) {
                        col.r = guRandom() % 100 + 155;
                        col.g = guRandom() % 100;
                        col.b = guRandom() % 100;
                        c = r * cosRad(ang);
                        s = r * sinRad(ang);
                        q.x = p->a.x + c * -d.z + s * d.x * d.y + t * d.x;
                        q.y = p->a.y + s * (d.y * d.y - 1.0f) + t * d.y;
                        q.z = p->a.z + c * d.x + s * d.y * d.z + t * d.z;
                        spawnParticle(0x23, 0x23, &q, &col, 0xFF, 2.0f, n, TV(60, 50), 4);
                    }
                    ang = 0.0f;
                }
                p->state = 0;
                break;
            }
            case 32: {
                Pt3s q;
                s32 n = 0;
                f32 len;
                f32 t;
                f32 step;

                d.x = p->b.x - p->a.x;
                d.y = p->b.y - p->a.y;
                d.z = p->b.z - p->a.z;
                len = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
                if (len > 0.0001) {
                    d.x /= len;
                    d.y /= len;
                    d.z /= len;
                    step = len / 10.0f;
                    for (t = 0.0f; t < len; t += step, n++) {
                        q.x = p->a.x + t * d.x;
                        q.y = p->a.y + t * d.y;
                        q.z = p->a.z + t * d.z;
                        spawnParticle(0x23, 0x23, &q, &p->col, 0xFF, n * 5.0f, n * 2, TV(120, 100), 4);
                    }
                }
                p->state = 0;
                break;
            }
            case 34: {
                Pt3s q;
                s32 n = 0;
                f32 len;
                f32 t;
                f32 step;

                d.x = p->b.x - p->a.x;
                d.y = p->b.y - p->a.y;
                d.z = p->b.z - p->a.z;
                len = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
                if (len > 0.0001) {
                    d.x /= len;
                    d.y /= len;
                    d.z /= len;
                    step = len / 10.0f;
                    for (t = 0.0f; t < len; t += step, n++) {
                        q.x = p->a.x + t * d.x;
                        q.y = p->a.y + t * d.y;
                        q.z = p->a.z + t * d.z;
                        spawnParticle(0x23, 0x23, &q, &p->col, 100, 5.0f, n * 2, TV(60, 50), 4);
                    }
                }
                p->state = 0;
                break;
            }
            case 35: {
                Pt3s q;
                s32 n = 0;
                f32 len;
                f32 t;
                f32 step;

                d.x = p->b.x - p->a.x;
                d.y = p->b.y - p->a.y;
                d.z = p->b.z - p->a.z;
                len = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
                if (len > 0.0001) {
                    d.x /= len;
                    d.y /= len;
                    d.z /= len;
                    step = len / 10.0f;
                    for (t = 0.0f; t < len; t += step, n++) {
                        q.x = p->b.x;
                        q.y = p->b.y;
                        q.z = p->b.z;
                        spawnParticle(0x23, 0x23, &q, &p->col, 0xFF, n * 10.0f, n * 2, TV(120, 100), 4);
                    }
                }
                p->state = 0;
                break;
            }
            case 1:
            case 5:
            case 6:
            case 13:
                if (areaRectVisible(p->a.x, p->a.z, p->b.x, p->b.z)) {
                    if ((radarBlipFlags(p->tex) & 8) || (radarBlipFlags(p->tex) & 2)) {
                        addDepthSortEntry(p, 3);
                    } else {
                        drawSlotQuads(&gfx, p);
                    }
                    p->state = 1;
                }
                break;
            case 15:
            case 20:
            case 40:
                if (areaRectVisible(p->a.x, p->a.z, p->b.x, p->b.z)) {
                    addDepthSortEntry(p, 3);
                }
                break;
            case 10:
                drawSlotQuads(&gfx, p);
                break;
            }
        }
        p++;
    }
    slotBufferToggle ^= 1;
    *arg0 = gfx;
}

