#include "common.h"

typedef struct { s16 a; s16 b; s16 c; } Rec3; extern Rec3 D_8008932C[]; void func_80063520(s16);
void func_8003A91C(void) {
    u8 i;
    for (i = 0; D_8008932C[i].a != 0; i++) func_80063520(D_8008932C[i].a);
}
