#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Packet;
typedef struct { f32 m[4][4]; } FMtx;
typedef struct { s32 m[16]; } MtxL;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct { s16 x, y, z; } Vec3s;
typedef struct { u16 w; u16 h; u16 ox; u16 oy; u8 data[1]; } Tex;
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
f32 getCamYaw(void);
void makeRotYMtxF(FMtx *, f32);
u16 radarTouchBlip(s16);
void radarCenterBlip(s16);
void radarGetBlipPos(s16, s16 *, s16 *);
u16 radarBlipFlags(s16);
void getRadarBlipSlotData(s16, Tex **);
void radarGetBlipEntry(s16, s32, Tex **);
void mtxSetTranslate(FMtx *, f32, f32, f32);
void guMtxF2L(FMtx *, MtxL *);
void osWritebackDCache(void *, s32);
extern u8 radarMtxSlot;
extern Vtx *activeVtxBuf;
extern s32 radarVtxCount;
extern s16 radarTmemBlipId;
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((1 << (w)) - 1)) << (s)))
#define TXL2WORDS(t, b) MAX(1, ((t) * (b) / 8))
#define CALC_DXT(w, b) (((1 << 11) + TXL2WORDS(w, b) - 1) / TXL2WORDS(w, b))
#define PKT(a, b) { Packet *_g = gfx++; _g->w0 = (a); _g->w1 = (u32) (b); }
#define MASK(v) ((v) == 32 ? 5 : 6)
#define TILE(tmem) (_SHIFTL(tmem, 24, 3) | _SHIFTL(0, 20, 4) | _SHIFTL(1, 18, 2) | _SHIFTL(MASK(tex->h), 14, 4) | _SHIFTL(0, 10, 4) | _SHIFTL(1, 8, 2) | _SHIFTL(MASK(tex->w), 4, 4) | _SHIFTL(0, 0, 4))
#define LOADBLOCK(lfmt, fmt, count, bytes, line) \
    PKT(0xFD000000 | (lfmt), tex->data); \
    PKT(0xF5000000 | (lfmt), TILE(7)); \
    PKT(0xE6000000, 0); \
    PKT(0xF3000000, 0x07000000 | _SHIFTL(MIN(count, 0x7FF), 12, 12) | _SHIFTL(CALC_DXT(tex->w, bytes), 0, 12)); \
    PKT(0xE7000000, 0); \
    PKT(0xF5000000 | (fmt) | _SHIFTL((tex->w * (line) + 7) >> 3, 9, 9), TILE(0)); \
    PKT(0xF2000000, _SHIFTL((tex->w - 1) << 2, 12, 12) | _SHIFTL((tex->h - 1) << 2, 0, 12));
#define VTX(px, py, pz, ps, pt) { vp->ob[0] = (px); vp->ob[1] = (py); vp->ob[2] = (pz); vp->flag = 0; vp->tc[0] = (ps); vp->tc[1] = (pt); vp++; radarVtxCount++; }
#define TEXTURE() \
        if (radarBlipFlags(p->id) & 8) { \
            LOADBLOCK(0x900000, 0x880000, ((tex->w * tex->h + 1) >> 1) - 1, 1, 1); \
        } else if (radarBlipFlags(p->id) & 2) { \
            LOADBLOCK(0x180000, 0x180000, tex->w * tex->h - 1, 4, 2); \
        } else if (radarBlipFlags(p->id) & 0x10) { \
            LOADBLOCK(0x500000, 0x480000, ((tex->w * tex->h + 1) >> 1) - 1, 1, 1); \
        } else if (radarBlipFlags(p->id) & 4) { \
            LOADBLOCK(0x100000, 0x100000, tex->w * tex->h - 1, 2, 2); \
        }

/* Draws one radar blip animation (a sequence of textured quads) into the display list, advancing its frame and life counters. */ void drawRadarBlipSprites(Packet **arg0, Rec *p) {
    Packet *gfx;
    Vec3s a;
    Vec3s b;
    FMtx m;
    Vtx *v = NULL;
    Tex *tex = NULL;
    Tex *pal = NULL;
    s16 cx = 0;
    s16 cy = 0;
    Vtx *vp = &activeVtxBuf[radarVtxCount];
    u16 n;
    u16 i;

    gfx = *arg0;
    n = radarTouchBlip(p->id);
    radarCenterBlip(p->id);
    radarGetBlipPos(p->id, &cx, &cy);
    PKT(0xBC003806, activeVtxBuf);
    PKT(0xBA001402, 0);
    PKT(0xBA001301, 0x80000);
    PKT(0xBA000C02, 0x3000);
    PKT(0xB6000000, 0x23000);
    PKT(0xB7000000, 0x205);
    PKT(0xBB000001, 0xFFFFFFFF);
    PKT(0xE7000000, 0);
    if (radarBlipFlags(p->id) & 8) {
        PKT(0xFA000000, _SHIFTL(p->r, 24, 8) | _SHIFTL(p->g, 16, 8) | _SHIFTL(p->b, 8, 8) | _SHIFTL(0, 0, 8));
        PKT(0xBA000402, 0x20);
        PKT(0xB900031D, 0x5049D8);
        if (p->life < 0xFF) {
            PKT(0xFB000000, _SHIFTL(p->alpha, 0, 8));
            PKT(0xFCFF9BFF, 0xFF35FEFF);
            p->alpha--;
            if (p->alpha < 0) {
                p->mB6 = 0;
            }
        } else {
            PKT(0xFCFFFFFF, 0xFFFDF2F9);
        }
    } else if (p->alpha < 0xFF) {
        PKT(0xFB000000, _SHIFTL(p->alpha, 0, 8));
        PKT(0xFCFFD3FF, 0xFFA4FE7F);
        PKT(0xB900031D, 0x4049D8);
    } else {
        PKT(0xB900031D, 0x553078);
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
    i = 0;
    makeRotYMtxF(&m, getCamYaw() - 180.0f);
    mtxSetTranslate(&m, p->x, p->y, p->z);
    guMtxF2L(&m, &p->mtx[radarMtxSlot]);
    PKT(0x01040040, (u32) &p->mtx[radarMtxSlot] - 0x80000000);
    osWritebackDCache(&p->mtx[radarMtxSlot], 0x40);
    for (; i < n; i++) {
        radarGetBlipEntry(p->id, i, &tex);
        b.y = (cy * 2 - tex->oy) * p->max;
        a.y = b.y - tex->h * p->max;
        a.x = (tex->ox - cx) * p->max;
        b.x = a.x + tex->w * p->max;
        a.z = b.z = 0;
        v = vp;
        VTX(a.x, a.y, 0, 0, (tex->h - 1) << 5);
        VTX(b.x, a.y, 0, (tex->w - 1) << 5, (tex->h - 1) << 5);
        VTX(b.x, b.y, 0, (tex->w - 1) << 5, 0);
        VTX(a.x, b.y, 0, 0, 0);
        radarTmemBlipId = p->id;
        TEXTURE();
        PKT(0x0400103F, v);
        PKT(0xB1000204, 0x00000406);
    }
    p->id++;
    radarTouchBlip(p->id);
    radarCenterBlip(p->id);
    radarGetBlipPos(p->id, &cx, &cy);
    radarGetBlipEntry(p->id, 0, &tex);
    a.z = (cy - tex->oy) * p->max;
    b.z = a.z - tex->h * p->max;
    a.x = (tex->ox - cx) * p->max;
    b.x = a.x + tex->w * p->max;
    a.y = b.y = 0;
    v = vp;
    VTX(a.x, a.y, a.z, 0, 0);
    VTX(b.x, a.y, a.z, (tex->w - 1) << 5, 0);
    VTX(a.x, b.y, b.z, 0, (tex->h - 1) << 5);
    VTX(b.x, b.y, b.z, (tex->w - 1) << 5, (tex->h - 1) << 5);
    TEXTURE();
    PKT(0x0400103F, v);
    PKT(0xB1000204, 0x00020604);
    PKT(0xBA000402, 0x30);
    PKT(0xBD000000, 0);
    p->id++;
    if (p->id > p->last) {
        p->life--;
        if (p->life != 0) {
            p->id = p->first;
        } else {
            p->mB6 = 0;
        }
    }
    osWritebackDCache(v, (vp - v) * 0x40);
    *arg0 = gfx;
}

