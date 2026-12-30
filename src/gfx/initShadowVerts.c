#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern void *shadowVertCursor;
extern char D_800B99B0[];
extern char shadowVertBuf[];

/* Fills the shadow vertex buffer with 60 groups of four 16-byte quads, each vertex carrying 0 or the shadow size, then points shadowVertCursor at it. */
void initShadowVerts(void) {
    u8 *p;
    s32 i;
    s16 shadowSize;

    i = 0;
    shadowSize = 0x7C0;
    p = (u8 *)shadowVertBuf;
    do {
        *(s16 *)(p - 2) = 0;
        *(s16 *)p = 0;
        p += 16;
        *(s16 *)(p - 2) = shadowSize;
        *(s16 *)p = 0;
        p += 16;
        *(s16 *)(p - 2) = 0;
        *(s16 *)p = shadowSize;
        p += 16;
        *(s16 *)(p - 2) = shadowSize;
        *(s16 *)p = shadowSize;
        p += 16;
        i++;
    } while ((u16)i < 0x3C);
    shadowVertCursor = D_800B99B0;
}
