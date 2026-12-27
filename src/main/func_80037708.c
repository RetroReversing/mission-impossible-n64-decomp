#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x0, y0, z0, x1, y1, z1; } Box;
typedef struct { s16 pos[3]; u16 flag; s16 uv[2]; u8 color[4]; } Vertex;
extern s32 D_80093D1C;

void func_80037708(Vertex **arg0, Box *in) {
    Vertex *v = *arg0;

    v->pos[0] = in->x0;
    v->pos[1] = in->y0;
    v->pos[2] = in->z1;
    v->flag = 0;
    v->uv[0] = 0;
    v->uv[1] = 0x3E0;
    D_80093D1C++;
    v++;

    v->pos[0] = in->x1;
    v->pos[1] = in->y0;
    v->pos[2] = in->z1;
    v->flag = 0;
    v->uv[0] = 0x3E0;
    v->uv[1] = 0x3E0;
    D_80093D1C++;
    v++;

    v->pos[0] = in->x1;
    v->pos[1] = in->y1;
    v->pos[2] = in->z1;
    v->flag = 0;
    v->uv[0] = 0x3E0;
    v->uv[1] = 0;
    D_80093D1C++;
    v++;

    v->pos[0] = in->x0;
    v->pos[1] = in->y1;
    v->pos[2] = in->z1;
    v->flag = 0;
    v->uv[0] = 0;
    v->uv[1] = 0;
    D_80093D1C++;
    v++;

    v->pos[0] = in->x0;
    v->pos[1] = in->y0;
    v->pos[2] = in->z0;
    v->flag = 0;
    v->uv[0] = 0x3E0;
    v->uv[1] = 0x3E0;
    D_80093D1C++;
    v++;

    v->pos[0] = in->x1;
    v->pos[1] = in->y0;
    v->pos[2] = in->z0;
    v->flag = 0;
    v->uv[0] = 0;
    v->uv[1] = 0x3E0;
    D_80093D1C++;
    v++;

    v->pos[0] = in->x1;
    v->pos[1] = in->y1;
    v->pos[2] = in->z0;
    v->flag = 0;
    v->uv[0] = 0;
    v->uv[1] = 0;
    D_80093D1C++;
    v++;

    v->pos[0] = in->x0;
    v->pos[1] = in->y1;
    v->pos[2] = in->z0;
    v->flag = 0;
    v->uv[0] = 0x3E0;
    v->uv[1] = 0;
    D_80093D1C++;
    v++;

}

