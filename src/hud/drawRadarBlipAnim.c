#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Packet;
typedef struct { f32 m[4][4]; } FMtx;
typedef struct { s32 m[16]; } MtxL;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct { s16 x, y, z; } Vec3s;
typedef struct { u16 w; u16 h; u32 pad4; u8 data[1]; } Tex;
typedef struct {
    s16 x, y, z;
    u8 r, g, b;
    char pad9[7];
    MtxL mtx[2];
    f32 m90;
    f32 max;
    f32 size;
    f32 speed;
    u32 time;
    s16 first;
    s16 id;
    s16 last;
    s16 mAA;
    s16 alpha;
    s16 ang;
    s16 yoff;
    u16 life;
    s16 mB4;
    s8 mB6;
    s8 type;
} Rec;
void drawRadarBlipSprites(Packet **, Rec *);
u16 radarTouchBlip(s16);
void radarCenterBlip(s16);
void radarGetBlipPos(s16, u16 *, u16 *);
s32 guRandom(void);
f32 sinRad(f32);
f32 cosRad(f32);
void guMtxIdentF(FMtx *);
void guMtxCatF(FMtx *, FMtx *, FMtx *);
u16 radarBlipFlags(s16);
void getRadarBlipSlotData(s16, Tex **);
void radarGetBlipEntry(s16, s32, Tex **);
void mtxSetTranslate(FMtx *, f32, f32, f32);
void guMtxF2L(FMtx *, MtxL *);
void osWritebackDCache(void *, s32);
u32 getFrameCount(void);
extern u8 radarMtxSlot;
extern Vtx *activeVtxBuf;
extern s32 radarVtxCount;
extern FMtx camViewMtx;
extern u16 lastDepthKind;
extern s16 radarTmemBlipId;
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((1 << (w)) - 1)) << (s)))
#define TXL2WORDS(t, b) MAX(1, ((t) * (b) / 8))
#define CALC_DXT(w, b) (((1 << 11) + TXL2WORDS(w, b) - 1) / TXL2WORDS(w, b))
#define PKT(a, b) { Packet *_g = gfx++; _g->w0 = (a); _g->w1 = (u32) (b); }
#define LOADBLOCK(lfmt, fmt, count, bytes, line) \
    PKT(0xFD000000 | (lfmt), tex->data); \
    PKT(0xF5000000 | (lfmt), 0x07000000); \
    PKT(0xE6000000, 0); \
    PKT(0xF3000000, 0x07000000 | _SHIFTL(MIN(count, 0x7FF), 12, 12) | _SHIFTL(CALC_DXT(tex->w, bytes), 0, 12)); \
    PKT(0xE7000000, 0); \
    PKT(0xF5000000 | (fmt) | _SHIFTL((tex->w * (line) + 7) >> 3, 9, 9), 0); \
    PKT(0xF2000000, _SHIFTL((tex->w - 1) << 2, 12, 12) | _SHIFTL((tex->h - 1) << 2, 0, 12));
#define VTX(px, py, ps, pt) { vp->ob[0] = (px); vp->ob[1] = (py); vp->ob[2] = 0; vp->flag = 0; vp->tc[0] = (ps); vp->tc[1] = (pt); vp++; radarVtxCount++; }

static inline void rotate(Rec *p, FMtx *rot) {
    f32 a = (f32) p->ang * 3.14159265358979323846 / 180.0;
    f32 s = sinRad(a);
    f32 c = cosRad(a);
    guMtxIdentF(rot);
    rot->m[0][0] = c;
    rot->m[2][1] = 0.0f;
    rot->m[1][2] = 0.0f;
    rot->m[1][1] = c;
    rot->m[2][0] = 0.0f;
    rot->m[0][2] = 0.0f;
    rot->m[2][2] = 0.0f;
    rot->m[0][1] = s;
    rot->m[1][0] = -s;
}

/* Draws one animated radar blip (spinning, pulsing or fading by type), stepping its frame and animation state each call. */ void drawRadarBlipAnim(Packet **gfxp, Rec *p) {
    Packet *gfx;
    Vec3s a;
    Vec3s b;
    FMtx m;
    FMtx rot;
    Vtx *v = NULL;
    Tex *tex = NULL;
    Tex *pal = NULL;
    u16 cx = 0;
    u16 cy = 0;
    Vtx *vp = &activeVtxBuf[radarVtxCount];
    u16 n;
    u16 i;
    s16 sz;

    if (p->type == 11) {
        lastDepthKind = 0xFFFF;
        drawRadarBlipSprites(gfxp, p);
        return;
    }
    gfx = *gfxp;
    n = radarTouchBlip(p->id);
    if (n > 1) {
        return;
    }
    radarCenterBlip(p->id);
    radarGetBlipPos(p->id, &cx, &cy);
    PKT(0xBC003806, activeVtxBuf);
    if (p->type < 10) {
        if (p->type == 7) {
            p->ang += guRandom() % 50;
        } else {
            p->ang++;
        }
        if (p->ang >= 360) {
            p->ang = 0;
        }
        rotate(p, &rot);
    } else if (p->type == 10) {
        rotate(p, &rot);
    } else if (p->type == 15) {
        p->ang++;
        if (p->ang >= 360) {
            p->ang = 0;
        }
        rotate(p, &rot);
    }
    if (p->type < 11) {
        guMtxCatF(&rot, &camViewMtx, &m);
    } else {
        m = camViewMtx;
    }
    if (lastDepthKind != 2) {
        PKT(0xBA001402, 0);
        PKT(0xBA001301, 0x80000);
        PKT(0xBA000C02, 0x2000);
        PKT(0xB6000000, 0x23000);
        PKT(0xB7000000, 0x205);
        PKT(0xBB000001, 0xFFFFFFFF);
        PKT(0xE7000000, 0);
        radarTmemBlipId = -1;
    }
    if (radarBlipFlags(p->id) & 8) {
        PKT(0xBA000402, 0x20);
        PKT(0xBA000602, 0x80);
        PKT(0xB900031D, 0x5049D8);
        if ((p->type == 0 || p->type == 3 || p->type == 4 || p->type == 5 || p->type == 6 || p->type == 8) && p->life < 0xFF) {
            s32 al = p->alpha < p->life ? p->alpha - (0xFF - p->life) : p->life;
            PKT(0xFA000000, _SHIFTL(p->r, 24, 8) | _SHIFTL(p->g, 16, 8) | _SHIFTL(p->b, 8, 8) | _SHIFTL(al, 0, 8));
            if (al < 10) {
                p->mB6 = 0;
            }
        } else if (p->alpha < 0xFF) {
            PKT(0xFA000000, _SHIFTL(p->r, 24, 8) | _SHIFTL(p->g, 16, 8) | _SHIFTL(p->b, 8, 8) | _SHIFTL(p->alpha, 0, 8));
        } else {
            PKT(0xFA000000, _SHIFTL(p->r, 24, 8) | _SHIFTL(p->g, 16, 8) | _SHIFTL(p->b, 8, 8) | _SHIFTL(0xFF, 0, 8));
        }
        PKT(0xFC119623, 0xFF2FFFFF);
    } else if (p->alpha < 0xFF) {
        PKT(0xFB000000, _SHIFTL(p->alpha, 0, 8));
        PKT(0xFCFFD3FF, 0xFFA4FE7F);
        PKT(0xB900031D, 0x5049D8);
    } else {
        if (radarBlipFlags(p->id) & 2) {
            PKT(0xBA000602, 0x80);
            PKT(0xBA000402, 0x20);
            if (p->id >= 0xDE && p->id <= 0xEC) {
                PKT(0xB900031D, 0x5041E8);
            } else {
                PKT(0xB900031D, 0x5049D8);
            }
        } else {
            PKT(0xB900031D, 0x553078);
        }
        PKT(0xFCFFFFFF, 0xFFFCF279);
    }
    if (radarBlipFlags(p->id) & 0x10) {
        getRadarBlipSlotData(p->id, &pal);
        PKT(0xFD100000, pal->data);
        PKT(0xE8000000, 0);
        PKT(0xF5000100, 0x07000000);
        PKT(0xE6000000, 0);
        PKT(0xF0000000, 0x073FC000);
        PKT(0xE7000000, 0);
        PKT(0xBA000E02, 0x8000);
    }
    mtxSetTranslate(&m, p->x, p->y + p->yoff, p->z);
    guMtxF2L(&m, &p->mtx[radarMtxSlot]);
    PKT(0x01040040, (u32) &p->mtx[radarMtxSlot] - 0x80000000);
    osWritebackDCache(&p->mtx[radarMtxSlot], 0x40);
    for (i = 0; i < n; i++) {
        radarGetBlipEntry(p->id, i, &tex);
        sz = p->size;
        b.y = -sz / 2;
        a.y = sz / 2;
        a.x = -sz / 2;
        b.x = sz / 2;
        a.z = b.z = 0;        v = vp;
        VTX(a.x, a.y, 0, 0);
        VTX(b.x, a.y, (tex->w - 1) << 5, 0);
        VTX(a.x, b.y, 0, (tex->h - 1) << 5);
        VTX(b.x, b.y, (tex->w - 1) << 5, (tex->h - 1) << 5);
        if (radarTmemBlipId != p->id) {
            radarTmemBlipId = p->id;
            if (radarBlipFlags(p->id) & 8) {
                LOADBLOCK(0x900000, 0x880000, ((tex->w * tex->h + 1) >> 1) - 1, 1, 1);
            } else if (radarBlipFlags(p->id) & 2) {
                LOADBLOCK(0x180000, 0x180000, tex->w * tex->h - 1, 4, 2);
            } else if (radarBlipFlags(p->id) & 0x10) {
                LOADBLOCK(0x500000, 0x480000, ((tex->w * tex->h + 1) >> 1) - 1, 1, 1);
            } else if (radarBlipFlags(p->id) & 4) {
                LOADBLOCK(0x100000, 0x100000, tex->w * tex->h - 1, 2, 2);
            }
        }
        PKT(0x0400103F, v);
        PKT(0xB1000204, 0x00020604);
        if (radarBlipFlags(p->id) & 2) {
            if (p->type == 15) {
                if (p->size > p->max) {
                    p->alpha -= 20;
                    p->size += p->speed * (getFrameCount() - p->time) / 2.0f;
                } else {
                    p->size += p->speed * (getFrameCount() - p->time);
                }
                if (p->alpha < 0) {
                    p->mB6 = 0;
                }
            }
        } else if (radarBlipFlags(p->id) & 8) {
            if (p->type == 3) {
                if (p->size < p->max) {
                    p->yoff++;
                    p->size += 1.0;
                }
            } else if (p->type == 0) {
                if (p->size < p->max) {
                    p->size += 1.0;
                }
                if (p->yoff < sz * 3) {
                    p->yoff++;
                }
            } else if (p->type == 4) {
                if (p->size < p->max) {
                    p->size += 50.0;
                }
            } else if (p->type == 5) {
                if (p->size < p->max) {
                    p->size += 5.0;
                }
                p->yoff += 3;
            } else if (p->type == 11) {
                if (p->yoff > 1000) {
                    p->y -= 0x50;
                }
                p->max += 0.2f;
                p->yoff += 0x28;
            } else if (p->type == 6) {
                p->yoff -= 5;
            }
        }
    }
    PKT(0xBA000602, 0);
    PKT(0xBA000402, 0x30);
    PKT(0xBD000000, 0);
    p->id++;
    if (p->id > p->last) {
        u32 now = getFrameCount();
        u32 dt = now - p->time;
        if (dt > p->life) {
            dt = p->life;
        }
        p->life -= dt;
        p->time = now;
        if (p->life != 0) {
            p->id = p->first;
        } else {
            p->mB6 = 0;
        }
    }
    osWritebackDCache(v, (vp - v) * 0x40);
    *gfxp = gfx;
}

