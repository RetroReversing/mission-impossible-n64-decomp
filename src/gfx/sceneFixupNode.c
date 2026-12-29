#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK relocateSceneTree();           /* extern */
extern s32 sceneBase;

typedef struct {
    s32 m0;
    s32 m4;
    s16 m8;
} Rec_func_80046D04_arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80046D04_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
    s16 m8;
} Rec_func_80046D04_temp_s0;

/* Converts a scene node's offsets into pointers, recursing into its children; kind 3 nodes get an extra level of fixup. */ void sceneFixupNode(void *node) {
    s32 kind;
    s32 childKind;
    s32 child;
    s32 body;

    kind = (((Rec_func_80046D04_arg0 *) node)->m8);
    if (kind == 3) {
        body = ((((Rec_func_80046D04_arg0 *) node)->m0) & 0xFFFFFF) + sceneBase;
        (((Rec_func_80046D04_arg0 *) node)->m0) = body;
        child = ((((Rec_func_80046D04_temp_v0 *) body)->mC) & 0xFFFFFF) + sceneBase;
        (((Rec_func_80046D04_temp_v0 *) body)->mC) = child;
        if ((((Rec_func_80046D04_temp_s0 *) child)->m8) != kind) {
            childKind = (((Rec_func_80046D04_temp_s0 *) child)->m0);
            if ((childKind & 0xFF000000) != 0x80000000) {
                (((Rec_func_80046D04_temp_s0 *) child)->m0) = (s32) ((childKind & 0xFFFFFF) + sceneBase);
                (((Rec_func_80046D04_temp_s0 *) child)->m4) = (s32) (((((Rec_func_80046D04_temp_s0 *) child)->m4) & 0xFFFFFF) + sceneBase);
                relocateSceneTree((((Rec_func_80046D04_temp_s0 *) child)->m0));
                relocateSceneTree((((Rec_func_80046D04_temp_s0 *) child)->m4));
            }
        }
    } else {
        (((Rec_func_80046D04_arg0 *) node)->m0) = (s32) (((((Rec_func_80046D04_arg0 *) node)->m0) & 0xFFFFFF) + sceneBase);
        (((Rec_func_80046D04_arg0 *) node)->m4) = (s32) (((((Rec_func_80046D04_arg0 *) node)->m4) & 0xFFFFFF) + sceneBase);
        sceneFixupNode((((Rec_func_80046D04_arg0 *) node)->m0));
        sceneFixupNode((((Rec_func_80046D04_arg0 *) node)->m4));
    }
}


