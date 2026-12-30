#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { u32 unk0; u32 dl; } Mesh;
typedef struct { Mesh *body; u8 pad4[4]; Mesh *extra; u16 extraId; u8 padE[2]; Mesh *flash; u16 flashId; u8 pad16[0x46]; u8 unk5C; u8 alpha; u8 ready; u8 cur; u8 pad60[0x68]; u8 buf[2][0x580]; } Anim;
typedef struct { s32 unk0; Anim *anim; u8 pad8[0xB]; u8 unk13; } Obj;
void func_80076B40(void *, s32);
u8 isDrawEnabled(void);
void resetAnimTrack(void *, u16);
u8 isAnimSlotUnset(void *);
u8 testPlayerFlag(s32);
void drawShooterSight(Cmd **);
void drawObjShadow(Cmd **, Anim *);
extern Cmd animObjDlStateOffUnset[];
extern Cmd animObjDlStateOffSet[];
extern Cmd animObjDlStateOnUnset[];
extern Cmd animObjDisplayCmds[];
#define EMIT(a, b) { Cmd *_cmd = dl++; _cmd->w0 = (a); _cmd->w1 = (u32) (b); }

/* Draws an animated object: copies the ready pose buffer into place, then emits
 * the display list for the body, the optional extra part, and the flash overlay
 * (if any), with the render mode picked from the current frame buffer state. */
void drawAnimatedObj(Cmd **dlPtr, Obj *obj) {
    Cmd *dl = *dlPtr;
    Anim *anim = obj->anim;

    if (anim->ready != 0) {
        u8 *first = anim->buf[0];
        func_80076B40(anim->cur ? anim->buf[1] : first, 0x580);
        EMIT(0xBC002806, anim->cur ? anim->buf[1] : first);
        if (anim->flashId != 0xFFFF && anim->flash != NULL) {
            if (!isDrawEnabled()) {
                EMIT(0xB7000000, 0x205);
                EMIT(0xB6000000, 0x33000);
                EMIT(0xE7000000, 0);
                EMIT(0xBA001402, 0);
                EMIT(0xBC002C06, animObjDlStateOffUnset);
            } else {
                EMIT(0xB7000000, 0x10205);
                EMIT(0xB6000000, 0x23000);
                EMIT(0xE7000000, 0);
                EMIT(0xBA001402, 0x100000);
                EMIT(0xBC002C06, animObjDlStateOnUnset);
            }
            EMIT(0xFB000000, 0xFF);
            EMIT(0xBC000406, anim->flash);
            EMIT(0x06000000, anim->flash->dl);
            resetAnimTrack(anim, 0xFFFF);
        }
        EMIT(0xBC000406, anim->body);
        if (!isDrawEnabled()) {
            EMIT(0xB7000000, 0x1205);
            EMIT(0xB6000000, 0x30000);
            EMIT(0xE7000000, 0);
            EMIT(0xBA001402, 0);
            if (isAnimSlotUnset(anim)) {
                EMIT(0xBC002C06, animObjDlStateOffUnset);
            } else {
                EMIT(0xFB000000, anim->alpha);
                EMIT(0xBC002C06, animObjDlStateOffSet);
            }
        } else {
            EMIT(0xB7000000, 0x11205);
            EMIT(0xB6000000, 0x20000);
            EMIT(0xE7000000, 0);
            EMIT(0xBA001402, 0x100000);
            if (isAnimSlotUnset(anim)) {
                EMIT(0xBC002C06, animObjDlStateOnUnset);
            } else {
                EMIT(0xFB000000, anim->alpha);
                EMIT(0xBC002C06, animObjDisplayCmds);
            }
        }
        if (anim->body != NULL) {
            EMIT(0x06000000, anim->body->dl);
        }
        if (anim->extraId != 0xFFFF && anim->extra != NULL) {
            EMIT(0xBC000406, anim->extra);
            EMIT(0x06000000, anim->extra->dl);
        }
        if (testPlayerFlag(0x100000) && obj->unk13 == 0 && anim->alpha == 0xFF) {
            drawShooterSight(&dl);
        }
        if (anim->unk5C != 0) {
            drawObjShadow(&dl, anim);
        }
        *dlPtr = dl;
    }
}

