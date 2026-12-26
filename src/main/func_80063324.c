#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 ptr; s32 time; s32 other; } Entry;
extern Entry *D_8008C524;
extern u16 D_8009DCB0;
extern s32 D_80000300;
s32 func_8006C364(void);
void func_8006B8F8(s32);
void func_80063324(void) {
    Entry *p = D_8008C524;
    s16 i = 0;
    s32 next;
    s32 now = func_8006C364();
    if (D_8009DCB0) {
        do {
            if (p->ptr) {
                u32 age = now - p->time;
                if (D_80000300) {
                    if (age >= 0x259U) goto free_entry;
                } else if (age >= 0x1F5U) {
free_entry:
                    func_8006B8F8(p->ptr);
                    p->ptr = 0;
                }
            }
            i++;
            p++;
        } while ((s16)i < D_8009DCB0);
    }
}
