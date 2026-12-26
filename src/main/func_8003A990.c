#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 a; s16 b; s16 c; } Rec;
extern Rec D_8008932C[];

void func_800638FC(s32, s32, s32);
s32 func_80063480(s32);
s32 func_80063A10(s32, s32, s32);

void func_8003A990(s32 arg0) {
    s32 count;
    s32 i;

    count = 0;
    if (D_8008932C[0].a != 0) {
        i = 0;
        do {
            i = count & 0xFF;
            count += 1;
            func_80063480(D_8008932C[i].a);
            func_800638FC(D_8008932C[i].a, D_8008932C[i].b, D_8008932C[i].c);
            func_80063A10(arg0, D_8008932C[i].a, 0xFF);
        } while (D_8008932C[count & 0xFF].a != 0);
    }
}

