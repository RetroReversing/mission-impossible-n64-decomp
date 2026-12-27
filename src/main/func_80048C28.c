#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
u8 func_80048CC8();
extern char menuItems[];

s32 func_80048C28(void) {
    return *(u16 *)(menuItems + ((func_80048CC8() & 0xFF) * 0x14)) == 0x27;
}

