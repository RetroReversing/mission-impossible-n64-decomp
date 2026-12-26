#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { u32 unk0; u32 dl; } Mesh;
typedef struct { Mesh *body; u8 pad4[4]; Mesh *extra; u16 extraId; u8 padE[2]; Mesh *flash; u16 flashId; u8 pad16[0x46]; u8 unk5C; u8 alpha; u8 ready; u8 cur; u8 pad60[0x68]; u8 buf[2][0x580]; } Anim;
typedef struct { s32 unk0; Anim *anim; u8 pad8[0xB]; u8 unk13; } Obj;
void func_80076B40(void *, s32);
u8 func_80046C78(void);
void func_80053BA0(void *, u16);
u8 func_80053AFC(void *);
u8 func_8003C348(s32);
void func_8003DAA0(Cmd **);
void func_80056C24(Cmd **, Anim *);
extern Cmd D_8008AC48[];
extern Cmd D_8008ACC0[];
extern Cmd D_8008AD38[];
extern Cmd D_8008ADB0[];
#define PKT(a, b) { Cmd *_g = g++; _g->w0 = (a); _g->w1 = (u32) (b); }

void func_8000189C(Cmd **arg0, Obj *arg1) {
    Cmd *g = *arg0;
    Anim *anim = arg1->anim;

    if (anim->ready != 0) {
        u8 *first = anim->buf[0];
        func_80076B40(anim->cur ? anim->buf[1] : first, 0x580);
        PKT(0xBC002806, anim->cur ? anim->buf[1] : first);
        if (anim->flashId != 0xFFFF && anim->flash != NULL) {
            if (!func_80046C78()) {
                PKT(0xB7000000, 0x205);
                PKT(0xB6000000, 0x33000);
                PKT(0xE7000000, 0);
                PKT(0xBA001402, 0);
                PKT(0xBC002C06, D_8008AC48);
            } else {
                PKT(0xB7000000, 0x10205);
                PKT(0xB6000000, 0x23000);
                PKT(0xE7000000, 0);
                PKT(0xBA001402, 0x100000);
                PKT(0xBC002C06, D_8008AD38);
            }
            PKT(0xFB000000, 0xFF);
            PKT(0xBC000406, anim->flash);
            PKT(0x06000000, anim->flash->dl);
            func_80053BA0(anim, 0xFFFF);
        }
        PKT(0xBC000406, anim->body);
        if (!func_80046C78()) {
            PKT(0xB7000000, 0x1205);
            PKT(0xB6000000, 0x30000);
            PKT(0xE7000000, 0);
            PKT(0xBA001402, 0);
            if (func_80053AFC(anim)) {
                PKT(0xBC002C06, D_8008AC48);
            } else {
                PKT(0xFB000000, anim->alpha);
                PKT(0xBC002C06, D_8008ACC0);
            }
        } else {
            PKT(0xB7000000, 0x11205);
            PKT(0xB6000000, 0x20000);
            PKT(0xE7000000, 0);
            PKT(0xBA001402, 0x100000);
            if (func_80053AFC(anim)) {
                PKT(0xBC002C06, D_8008AD38);
            } else {
                PKT(0xFB000000, anim->alpha);
                PKT(0xBC002C06, D_8008ADB0);
            }
        }
        if (anim->body != NULL) {
            PKT(0x06000000, anim->body->dl);
        }
        if (anim->extraId != 0xFFFF && anim->extra != NULL) {
            PKT(0xBC000406, anim->extra);
            PKT(0x06000000, anim->extra->dl);
        }
        if (func_8003C348(0x100000) && arg1->unk13 == 0 && anim->alpha == 0xFF) {
            func_8003DAA0(&g);
        }
        if (anim->unk5C != 0) {
            func_80056C24(&g, anim);
        }
        *arg0 = g;
    }
}

