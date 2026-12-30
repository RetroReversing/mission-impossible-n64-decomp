#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x0, y0, z0, x1, y1, z1; } Box;
typedef struct { s16 pos[3]; u16 flag; s16 uv[2]; u8 color[4]; } Vertex;
extern s32 slotVertCount;

/* Writes the eight corners of box as vertices, starting at *vertPtr, with texture
 * coordinates for each face. *vertPtr itself is not changed. Counts the vertices in
 * slotVertCount. */
void emitBoxVertices(Vertex **vertPtr, Box *box) {
    Vertex *v = *vertPtr;

    v->pos[0] = box->x0;
    v->pos[1] = box->y0;
    v->pos[2] = box->z1;
    v->flag = 0;
    v->uv[0] = 0;
    v->uv[1] = 0x3E0;
    slotVertCount++;
    v++;

    v->pos[0] = box->x1;
    v->pos[1] = box->y0;
    v->pos[2] = box->z1;
    v->flag = 0;
    v->uv[0] = 0x3E0;
    v->uv[1] = 0x3E0;
    slotVertCount++;
    v++;

    v->pos[0] = box->x1;
    v->pos[1] = box->y1;
    v->pos[2] = box->z1;
    v->flag = 0;
    v->uv[0] = 0x3E0;
    v->uv[1] = 0;
    slotVertCount++;
    v++;

    v->pos[0] = box->x0;
    v->pos[1] = box->y1;
    v->pos[2] = box->z1;
    v->flag = 0;
    v->uv[0] = 0;
    v->uv[1] = 0;
    slotVertCount++;
    v++;

    v->pos[0] = box->x0;
    v->pos[1] = box->y0;
    v->pos[2] = box->z0;
    v->flag = 0;
    v->uv[0] = 0x3E0;
    v->uv[1] = 0x3E0;
    slotVertCount++;
    v++;

    v->pos[0] = box->x1;
    v->pos[1] = box->y0;
    v->pos[2] = box->z0;
    v->flag = 0;
    v->uv[0] = 0;
    v->uv[1] = 0x3E0;
    slotVertCount++;
    v++;

    v->pos[0] = box->x1;
    v->pos[1] = box->y1;
    v->pos[2] = box->z0;
    v->flag = 0;
    v->uv[0] = 0;
    v->uv[1] = 0;
    slotVertCount++;
    v++;

    v->pos[0] = box->x0;
    v->pos[1] = box->y1;
    v->pos[2] = box->z0;
    v->flag = 0;
    v->uv[0] = 0x3E0;
    v->uv[1] = 0;
    slotVertCount++;
    v++;
}
