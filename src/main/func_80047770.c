#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Node { struct Node *a; struct Node *b; s16 axis; s16 limit; } Node;
typedef struct { u8 pad0[0x10]; u16 flags; } Model;
u8 func_800340F0(void *);
void func_800474A4(void *, void *);
void func_80062AD8(void *, u16);
extern u16 D_8009600A;
extern u8 D_80096015;
extern u8 D_80096016;
extern u8 D_800A9852;
extern u8 D_800BAF80;
#define ABS(x) ((x) >= 0 ? (x) : -(x))

void func_80047770(void *arg0, Node *arg1, s16 arg2, s16 arg3, s16 arg4) {
    Node *a;
    Node *b;
    Node *first;
    Node *second;

    a = arg1->a;
    b = arg1->b;
    switch (arg1->axis) {
    case 3:
        if (func_800340F0(a)) {
            if (((Model *) a)->flags & 1) {
                func_80062AD8(a, 1);
            } else {
                func_800474A4(arg0, a);
            }
        }
        return;
    case 1:
        if (D_800BAF80 && D_800A9852) {
            if (arg4 >= arg1->limit && ABS(arg4 - arg1->limit) > D_8009600A) a = 0;
            if (arg4 <= arg1->limit && ABS(arg4 - arg1->limit) > D_8009600A) b = 0;
            if (arg4 <= arg1->limit && D_80096015 == 1) b = 0;
            if (arg4 >= arg1->limit && D_80096015 == 2) a = 0;
        }
        if (arg4 < arg1->limit) { first = b; second = a; } else { first = a; second = b; }
        break;
    case 0:
        if (D_800BAF80 && D_800A9852) {
            if (arg2 >= arg1->limit && ABS(arg2 - arg1->limit) > D_8009600A) a = 0;
            if (arg2 <= arg1->limit && ABS(arg2 - arg1->limit) > D_8009600A) b = 0;
            if (arg2 <= arg1->limit && D_80096016 == 1) b = 0;
            if (arg2 >= arg1->limit && D_80096016 == 2) a = 0;
        }
        if (arg2 < arg1->limit) { first = b; second = a; } else { first = a; second = b; }
        break;
    case 2:
    default:
        if (arg3 < arg1->limit) { first = b; second = a; } else { first = a; second = b; }
        break;
    }
    if (first) func_80047770(arg0, first, arg2, arg3, arg4);
    if (second) func_80047770(arg0, second, arg2, arg3, arg4);
}

