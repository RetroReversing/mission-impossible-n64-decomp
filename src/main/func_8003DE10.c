#include "common.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Vec3S32;

extern Vec3S32 D_80093EBC;

void func_8003DE10(void *arg0) {
    *(Vec3S32 *)arg0 = D_80093EBC;
}
