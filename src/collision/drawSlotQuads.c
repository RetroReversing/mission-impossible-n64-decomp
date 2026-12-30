#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Pt3s;
typedef struct { u32 w0, w1; } Packet;
typedef struct { s16 pos[3]; u16 flag; s16 uv[2]; u8 color[4]; } Vertex;
typedef struct { u16 w, h; u8 pad4[4]; u8 data[8]; } Tex;
typedef struct { s16 pad0[2]; Pt3s a; Pt3s b; u8 pad10[0x26]; Pt3s c; Pt3s d; } Box3s;
typedef struct { s16 x; s16 pad2; Box3s *box; u8 pad8[0xA]; u8 type; u8 pad13[0xA3]; u8 fB6; } Obj;
typedef struct {
    Pt3s a; Pt3s b; u8 r, g, bl; u8 padF; u32 time; u8 pad14[2]; s16 tex; Obj *obj;
    u8 osc; u8 kind; u8 sub; u8 pad1F;
    union { struct { s16 u, v; } h; f32 f; } t;
    s16 size; s8 f26, f27, f28, state; u8 pad2A[2];
} Slot;

void emitBoxVertices(Vertex **, Pt3s *);
u8 isDrawEnabled(void);
u16 radarTouchBlip(s16);
void radarGetBlipEntry(s16, s32, void **);
u16 radarBlipFlags(s16);
f32 sinRad(f32);
u32 getFrameCount(void);
void osWritebackDCache(void *, s32);
extern Vertex *activeSlotVtxBuf;
extern s32 slotVertCount;

#define PKT(a, b) { Packet *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }
#define SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define TXL2WORDS(t, b) MAX(1, ((t) * (b) / 8))
#define CALC_DXT(w, b) (((1 << 11) + TXL2WORDS(w, b) - 1) / TXL2WORDS(w, b))
#define SETTILE(fmt, siz, line, tmem, tile, pal, cmt, maskt, shiftt, cms, masks, shifts) PKT( \
    SHIFTL(0xF5, 24, 8) | SHIFTL(fmt, 21, 3) | SHIFTL(siz, 19, 2) | SHIFTL(line, 9, 9) | SHIFTL(tmem, 0, 9), \
    SHIFTL(tile, 24, 3) | SHIFTL(pal, 20, 4) | SHIFTL(cmt, 18, 2) | SHIFTL(maskt, 14, 4) | SHIFTL(shiftt, 10, 4) | \
    SHIFTL(cms, 8, 2) | SHIFTL(masks, 4, 4) | SHIFTL(shifts, 0, 4))
#define LOADTEX(img, fmt, siz, lsiz, incr, sh, tb, lb, w, h, maskt, masks) \
    PKT(SHIFTL(0xFD, 24, 8) | SHIFTL(fmt, 21, 3) | SHIFTL(lsiz, 19, 2) | SHIFTL(1 - 1, 0, 12), (u32) (img)) \
    SETTILE(fmt, lsiz, 0, 0, 7, 0, 0, maskt, 0, 0, masks, 0) \
    PKT(0xE6000000, 0) \
    PKT(SHIFTL(0xF3, 24, 8) | SHIFTL(0, 12, 12) | SHIFTL(0, 0, 12), \
        SHIFTL(7, 24, 3) | SHIFTL(MIN((((w) * (h) + (incr)) >> (sh)) - 1, 2047), 12, 12) | SHIFTL(CALC_DXT(w, tb), 0, 12)) \
    PKT(0xE7000000, 0) \
    SETTILE(fmt, siz, ((((w) * (lb)) + 7) >> 3), 0, 0, 0, 0, maskt, 0, 0, masks, 0) \
    PKT(SHIFTL(0xF2, 24, 8) | SHIFTL(0, 12, 12) | SHIFTL(0, 0, 12), \
        SHIFTL(0, 24, 3) | SHIFTL(((w) - 1) << 2, 12, 12) | SHIFTL(((h) - 1) << 2, 0, 12))
#define COLOR(op) PKT(op, SHIFTL(p->r, 24, 8) | SHIFTL(p->g, 16, 8) | SHIFTL(p->bl, 8, 8) | SHIFTL(p->size, 0, 8))

/* Draws one collision slot effect as textured quads into the display list (or a box's vertices) and advances its animation state. */ /* Emits the display-list quads for one collision slot (texture, colour and scroll per kind), animates its texture offsets and fade, and clears the slot when its effect ends. */ void drawSlotQuads(Packet **gfxList, Slot *p) {
    Pt3s a;
    Pt3s b;
    Tex *tex = NULL;
    Vertex *vtx = &activeSlotVtxBuf[slotVertCount];
    Vertex *start;
    Packet *gfx = *gfxList;
    s32 maxS;
    s32 maxT;
    s32 fullS;
    s32 fullT;
    s32 nS;
    s32 nT;
    s32 w;
    s32 h;

    radarTouchBlip(p->tex);
    radarGetBlipEntry(p->tex, 0, (void **) &tex);
    w = tex->w;
    h = tex->h;
    PKT(0xBA000402, 0x20);
    PKT(0xBA000602, 0);
    maxS = (w - 1) * 8;
    fullS = w * 8;
    maxT = (h - 1) * 8;
    fullT = h * 8;
    if (isDrawEnabled()) {
        PKT(0xBA001402, 0x100000);
        PKT(0xBA001301, 0x80000);
        PKT(0xBA000C02, 0x2000);
        PKT(0xB6000000, 0x63000);
        PKT(0xB7000000, 0x10205);
        PKT(0xE7000000, 0);
    } else {
        PKT(0xBA001402, 0);
        PKT(0xBA001301, 0x80000);
        PKT(0xBA000C02, 0x2000);
        PKT(0xB6000000, 0x73204);
        PKT(0xB7000000, 1);
        PKT(0xE7000000, 0);
    }
    if (radarBlipFlags(p->tex) & 8) {
        PKT(0xBB000001, 0xFFFFFFFF);
        if (p->kind == 15) {
            COLOR(0xFA000000);
            COLOR(0xFB000000);
            if (isDrawEnabled()) {
                PKT(0xB900031D, 0xC81049D8);
                PKT(0xFC309BFF, 0x5FFEFE38);
            } else {
                PKT(0xB900031D, 0x5049D8);
                PKT(0xFC309A61, 0x5536FF7F);
            }
        } else if (p->kind == 5 && p->size != 0xFF) {
            COLOR(0xFA000000);
            COLOR(0xFB000000);
            if (isDrawEnabled()) {
                PKT(0xB900031D, 0xC81049D8);
                PKT(0xFC309BFF, 0x5FFEFE38);
            } else {
                PKT(0xB900031D, 0x5049D8);
                PKT(0xFC309A61, 0x5536FF7F);
            }
            p->size--;
            if (p->size <= 0) {
                p->state = 0;
            }
        } else {
            COLOR(0xFB000000);
            if (isDrawEnabled()) {
                PKT(0xB900031D, 0xC81049D8);
                PKT(0xFCFFFFFF, 0xFFFEF238);
            } else {
                PKT(0xB900031D, 0x5049D8);
                PKT(0xFCFFFFFF, 0xFFFEF379);
            }
        }
    } else if (radarBlipFlags(p->tex) & 2) {
        PKT(0xBB000001, 0xFFFFFFFF);
        if (isDrawEnabled()) {
            PKT(0xB900031D, 0xC81049D8);
            PKT(0xFCFFFFFF, 0xFFFCF238);
        } else {
            PKT(0xB900031D, 0x5049D8);
            PKT(0xFCFFFFFF, 0xFFFCF279);
        }
    } else {
        PKT(0xBB000001, 0xFFFFFFFF);
        if (p->kind == 20) {
            PKT(0xB900031D, 0x552068);
            PKT(0xFCFFFFFF, 0xFFFCF238);
        } else if (isDrawEnabled()) {
            PKT(0xB900031D, 0xC8113078);
            PKT(0xFCFFFFFF, 0xFFFCF238);
        } else {
            PKT(0xB900031D, 0x553078);
            PKT(0xFCFFFFFF, 0xFFFCF279);
        }
    }
    PKT(0xE7000000, 0);
    if (radarBlipFlags(p->tex) & 8) {
        LOADTEX(tex->data, 4, 1, 2, 1, 1, 1, 1, tex->w, tex->h, tex->w == 32 ? 5 : 6, tex->w == 32 ? 5 : 6);
    } else if (radarBlipFlags(p->tex) & 2) {
        LOADTEX(tex->data, 0, 3, 3, 0, 0, 4, 2, tex->w, tex->h, 5, tex->w == 32 ? 5 : 6);
    } else {
        LOADTEX(tex->data, 0, 2, 2, 0, 0, 2, 2, tex->w, tex->h, 5, tex->w == 32 ? 5 : 6);
    }
    if (p->kind == 30) {
        Obj *o = p->obj;
        Pt3s *box;

        if (o->type == 0) {
            box = &o->box->c;
        } else {
            box = &o->box->a;
        }
        start = vtx;
        emitBoxVertices(&vtx, box);
        PKT(0x0400207F, (u32) start);
        PKT(0xB1000604, 0x402);
        PKT(0xB102040C, 0x20C06);
        PKT(0xB1060C0E, 0x60E08);
        PKT(0xB1080E06, 0x80600);
        PKT(0xBA000402, 0x30);
        osWritebackDCache(start, (vtx - start) * 128);
        *gfxList = gfx;
    } else {
        a.x = p->a.x;
        b.x = p->b.x;
        if (p->kind == 15 || p->kind == 20) {
            a.y = p->a.y;
            b.y = p->b.y;
        } else if (p->kind == 5) {
            a.y = p->a.y;
            b.y = p->b.y;
        } else {
            a.y = p->a.y + p->size;
            b.y = p->b.y + p->size;
        }
        a.z = p->a.z;
        b.z = p->b.z;
        switch (p->kind) {
        case 13:
            PKT(0xBC000404, 1);
            PKT(0xBC000C04, 1);
            PKT(0xBC001404, 0xFFFF);
            PKT(0xBC001C04, 0xFFFF);
            nS = 3;
            nT = 3;
            break;
        case 5:
        case 6:
            nS = b.x - a.x;
            nT = b.z - a.z;
            nS /= 500;
            nT /= 500;
            break;
        case 1:
        case 15:
        case 40:
            nS = b.x - a.x;
            nT = b.z - a.z;
            nS /= 1000;
            nT /= 1000;
            break;
        default:
            nT = b.y - a.y;
            if (a.x == b.x) {
                nS = b.z - a.z;
            } else {
                nS = b.x - a.x;
            }
            nS = nS / nT;
            nT = 1;
            break;
        case 20:
            nS = p->f26 - a.x;
            nS /= 100;
            nT = 1;
            break;
        }
        if (nS <= 0) {
            nS = 1;
        }
        if (nT <= 0) {
            nT = 1;
        }
        if (nS >= 32) {
            nS = 31;
        }
        if (nT >= 32) {
            nT = 31;
        }
        start = vtx;
        switch (p->kind) {
        case 5:
        case 6:
        case 13:
            vtx->pos[0] = a.x;
            vtx->pos[1] = a.y;
            vtx->pos[2] = a.z;
            vtx->flag = 0;
            vtx->uv[0] = p->t.h.u << 2;
            vtx->uv[1] = p->t.h.v << 2;
            vtx++;
            slotVertCount++;
            vtx->pos[0] = b.x;
            if (p->obj) { vtx->pos[1] = b.y; } else { vtx->pos[1] = a.y; }
            vtx->pos[2] = a.z;
            vtx->flag = 0;
            vtx->uv[0] = (p->t.h.u + maxS * nS) << 2;
            vtx->uv[1] = p->t.h.v << 2;
            vtx++;
            slotVertCount++;
            vtx->pos[0] = b.x;
            vtx->pos[1] = b.y;
            vtx->pos[2] = b.z;
            vtx->flag = 0;
            vtx->uv[0] = (p->t.h.u + maxS * nS) << 2;
            vtx->uv[1] = (p->t.h.v + maxT * nT) << 2;
            vtx++;
            slotVertCount++;
            vtx->pos[0] = a.x;
            if (p->obj) { vtx->pos[1] = a.y; } else { vtx->pos[1] = b.y; }
            vtx->pos[2] = b.z;
            vtx->flag = 0;
            vtx->uv[0] = p->t.h.u << 2;
            vtx->uv[1] = (p->t.h.v + maxT * nT) << 2;
            vtx++;
            slotVertCount++;
            PKT(0x0400103F, (u32) start);
            PKT(0xB1000204, 0x406);
            break;
        case 40: {
            s16 dx;
            s16 dz;

            if (p->f27) { dx = p->size; } else { dx = -p->size; }
            if (p->f28) { dz = -p->size; } else { dz = p->size; }
            vtx->pos[0] = a.x + dx;
            vtx->pos[1] = a.y;
            vtx->pos[2] = a.z + dz;
            vtx->flag = 0;
            vtx->uv[0] = p->t.h.u << 2;
            vtx->uv[1] = p->t.h.v << 2;
            vtx++;
            slotVertCount++;
            vtx->pos[0] = a.x - dx;
            vtx->pos[1] = a.y;
            vtx->pos[2] = a.z - dz;
            vtx->flag = 0;
            vtx->uv[0] = (p->t.h.u + maxS * nS) << 2;
            vtx->uv[1] = p->t.h.v << 2;
            vtx++;
            slotVertCount++;
            vtx->pos[0] = b.x;
            vtx->pos[1] = b.y;
            vtx->pos[2] = b.z;
            vtx->flag = 0;
            vtx->uv[0] = (p->t.h.u + maxS * nS) << 2;
            vtx->uv[1] = (p->t.h.v + maxT * nT) << 2;
            vtx++;
            slotVertCount++;
            PKT(0x04000C2F, (u32) start);
            PKT(0xBF000000, 0x204);
            break;
        }
        case 1:
        case 15:
            vtx->pos[0] = a.x;
            vtx->pos[1] = a.y;
            vtx->pos[2] = a.z;
            vtx->flag = 0;
            vtx->uv[0] = p->t.h.u << 2;
            vtx->uv[1] = p->t.h.v << 2;
            vtx++;
            slotVertCount++;
            vtx->pos[0] = b.x;
            vtx->pos[1] = a.y;
            vtx->pos[2] = a.z;
            vtx->flag = 0;
            vtx->uv[0] = (p->t.h.u + maxS * nS) << 2;
            vtx->uv[1] = p->t.h.v << 2;
            vtx++;
            slotVertCount++;
            vtx->pos[0] = b.x;
            vtx->pos[1] = b.y;
            vtx->pos[2] = b.z;
            vtx->flag = 0;
            vtx->uv[0] = (p->t.h.u + maxS * nS) << 2;
            vtx->uv[1] = (p->t.h.v + maxT * nT) << 2;
            vtx++;
            slotVertCount++;
            vtx->pos[0] = a.x;
            vtx->pos[1] = b.y;
            vtx->pos[2] = b.z;
            vtx->flag = 0;
            vtx->uv[0] = p->t.h.u << 2;
            vtx->uv[1] = (p->t.h.v + maxT * nT) << 2;
            vtx++;
            slotVertCount++;
            PKT(0x0400103F, (u32) start);
            PKT(0xB1000204, 0x406);
            break;
        case 10:
        case 20:
            vtx->pos[0] = a.x;
            vtx->pos[1] = b.y;
            vtx->pos[2] = a.z;
            vtx->flag = 0;
            vtx->uv[0] = p->t.h.u << 2;
            vtx->uv[1] = 0;
            vtx++;
            slotVertCount++;
            vtx->pos[0] = b.x;
            vtx->pos[1] = b.y;
            vtx->pos[2] = b.z;
            vtx->flag = 0;
            vtx->uv[0] = (p->t.h.u + maxS * nS) << 2;
            vtx->uv[1] = 0;
            vtx++;
            slotVertCount++;
            vtx->pos[0] = b.x;
            vtx->pos[1] = a.y;
            vtx->pos[2] = b.z;
            vtx->flag = 0;
            vtx->uv[0] = (p->t.h.u + maxS * nS) << 2;
            vtx->uv[1] = (tex->h - 1) << 5;
            vtx++;
            slotVertCount++;
            vtx->pos[0] = a.x;
            vtx->pos[1] = a.y;
            vtx->pos[2] = a.z;
            vtx->flag = 0;
            vtx->uv[0] = p->t.h.u << 2;
            vtx->uv[1] = (tex->h - 1) << 5;
            vtx++;
            slotVertCount++;
            PKT(0x0400103F, (u32) start);
            PKT(0xB1000204, 0x406);
            break;
        }
        if (p->osc) {
            if (p->f26) {
                if (p->kind != 13) {
                    p->t.h.v += p->f27;
                    p->t.h.u = sinRad((f32) p->t.h.v / (f32) maxT * 3.141592653589793) * (f32) maxT;
                    p->time = getFrameCount();
                    if (p->t.h.v >= maxT) {
                        p->t.h.v = 0;
                    }
                }
            } else {
                if (p->kind != 13) {
                    p->t.h.u += p->f27;
                    p->t.h.v = sinRad((f32) p->t.h.u / (f32) maxS * 3.141592653589793) * (f32) maxS;
                    p->time = getFrameCount();
                    if (p->t.h.u >= maxS) {
                        p->t.h.u = 0;
                    }
                } else {
                    p->t.h.u += p->f27;
                    p->time = getFrameCount();
                    if (p->t.h.u >= maxS) {
                        p->t.h.u = 0;
                    }
                }
            }
            if (p->kind != 5 && p->kind != 6 && p->kind != 13) {
                p->size += p->f28;
                if (p->size < 0 || p->size > 10) {
                    p->f28 = p->f28 > 0 ? -1 : 1;
                }
            }
        } else {
            switch (p->kind) {
            case 1:
                p->t.h.v += p->f27;
                p->time = getFrameCount();
                if (p->t.h.v >= fullT || p->t.h.v <= -maxT) {
                    p->t.h.v = 0;
                }
                break;
            case 10:
                p->t.h.u += p->f27;
                p->time = getFrameCount();
                if (p->t.h.u >= fullS || p->t.h.u <= -fullS) {
                    p->t.h.u = 0;
                }
                break;
            case 15:
                p->size += p->f28;
                if (p->size > 0xFF) {
                    p->size = 0xFF;
                }
                if (p->size < 0) {
                    p->size = 0;
                }
                if (p->f26 > 0 || p->f26 == -2) {
                    if (p->size <= 0 && p->f26 != -2) {
                        p->f26--;
                    }
                    if (p->size <= 0 || p->size >= 0xFF) {
                        p->f28 = p->f28 > 0 ? (s8) -p->f27 : p->f27;
                    }
                } else {
                    if (p->size >= 0xFF) {
                        p->f28 = p->f28 > 0 ? (s8) -p->f27 : p->f27;
                    }
                    if (p->size <= 0) {
                        p->state = 0;
                    }
                }
                break;
            case 20:
                p->a.x = p->a.x + p->t.f * (getFrameCount() - p->time);
                p->time = getFrameCount();
                if (p->obj) {
                    p->obj->x = p->a.x;
                }
                if (p->a.x > p->b.x) {
                    p->state = 0;
                    if (p->obj) {
                        p->obj->fB6 = 0;
                    }
                }
                break;
            case 40:
                p->f26--;
                if (p->f26 < 0) {
                    p->state = 0;
                }
                break;
            }
        }
        if (p->kind == 13) {
            PKT(0xBC000404, 2);
            PKT(0xBC000C04, 2);
            PKT(0xBC001404, 0xFFFE);
            PKT(0xBC001C04, 0xFFFE);
        }
        PKT(0xBA000602, 0);
        PKT(0xBA000402, 0x30);
        osWritebackDCache(start, (vtx - start) * 64);
        *gfxList = gfx;
    }
}

