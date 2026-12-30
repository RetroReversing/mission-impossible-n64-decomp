#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Packet;
typedef struct { s16 x; s16 y; s16 z; u16 flag; s16 s; s16 t; u8 r; u8 g; u8 b; u8 a; } Vert;
typedef struct { char pad0[0x18]; f32 x; f32 y; f32 z; } Obj;
#define PKT(a, b) { Packet *_g = gfx++; _g->w0 = (u32)(a); _g->w1 = (u32)(b); }
extern Obj *shooterObj;
extern Vert sightVertBuf[];
extern u8 sightVertexHalf;
void osWritebackDCache(void *, s32);

/* Draws the shooter's aim marker: a small square on the ground around the
   shooter, rebuilt into the vertex buffer half that is not in use this frame
   (sightVertexHalf alternates), then appends the display list commands for it. */
void drawShooterSight(Packet **arg0) {
    Packet *gfx = *arg0;
    Vert *verts = sightVertBuf;

    if (sightVertexHalf != 0) {
        verts += 8;
    }
    verts[4].x = shooterObj->x - 1.0f;
    verts[5].x = shooterObj->x - 1.0f;
    verts[6].x = shooterObj->x + 1.0f;
    verts[7].x = shooterObj->x + 1.0f;
    verts[4].y = shooterObj->y;
    verts[5].y = shooterObj->y;
    verts[6].y = shooterObj->y;
    verts[7].y = shooterObj->y;
    verts[4].z = shooterObj->z + 1.0f;
    verts[5].z = shooterObj->z - 1.0f;
    verts[6].z = shooterObj->z - 1.0f;
    verts[7].z = shooterObj->z + 1.0f;
    sightVertexHalf ^= 1;
    osWritebackDCache(verts, 0x80);
    PKT(0xBA001402, 0);
    PKT(0xB900031D, 0x552078);
    PKT(0xFCFFFFFF, 0xFFFE793C);
    PKT(0xE7000000, 0);
    PKT(0xBB000000, 0x80008000);
    PKT(0xB7000000, 0x205);
    PKT(0xB6000000, 0x13000);
    PKT(0x0400207F, verts);
    PKT(0xB1000208, 0x2080A);
    PKT(0xB1000608, 0x6080E);
    PKT(0xB106040E, 0x40E0C);
    PKT(0xB1040A0C, 0x40A02);
    PKT(0xB7000000, 0x1000);
    *arg0 = gfx;
}

