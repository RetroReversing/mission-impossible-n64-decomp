#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 count; void **items; } List;
typedef struct {
    s32 base;
    s32 count;
    s32 pad8;
    s32 end;
    u16 total;
    s32 *offsets;
    u16 *kinds;
    u16 *values;
    s32 pad20;
    List list;
} Engine;
void *func_80056EEC(List *, s32);
void func_80056F00(List *, s32, void *);
s32 func_80056F14(List *);
void func_80061280(void *, s32, s32, s32, s32, Engine *);
void func_800612E0(void *);
s32 func_80062614(void *);
void func_800627F4(void *, s32, s32);
void func_80062818(void *);
void *func_8006B790(s32);
s32 func_8006B8F8(void *);

static inline s32 findTask(Engine *e, s32 id) {
    List *list = &e->list;
    s32 i = 0;

    while (i < func_80056F14(list) && (func_80056EEC(list, i) == NULL || func_80062614(func_80056EEC(list, i)) != id)) {
        i++;
    }
    return (i == func_80056F14(list)) ? 0 : i + 1;
}

static inline s32 createTask(Engine *e, s32 id, s32 offset, s32 size) {
    void *p;
    s32 i;

    p = func_8006B790(0xCC);
    if (p == NULL) {
        return 0;
    }
    func_80061280(p, id, e->base, offset, size, e);
    for (i = 0; i < func_80056F14(&e->list); i++) {
        if (func_80056EEC(&e->list, i) == NULL) {
            func_80056F00(&e->list, i, p);
            break;
        }
    }
    if (i == func_80056F14(&e->list)) {
        func_800612E0(p);
        func_8006B8F8(p);
        return -1;
    }
    return i + 1;
}

static inline s32 removeTask(Engine *e, s32 n) {
    void *p;

    n--;
    p = func_80056EEC(&e->list, n);
    if (p != NULL) {
        func_800612E0(p);
        func_8006B8F8(p);
        func_80056F00(&e->list, n, NULL);
    }
    return 1;
}

s32 func_8005A8C4(Engine *e, u32 mode, s32 (*test)(u16, u16)) {
    List *list = &e->list;
    s32 i;
    s32 n;
    s32 id;
    s32 r;
    s32 size;

    switch (mode) {
    case 0:
        n = 0;
        for (i = 0; i < e->total; i++) {
            if (findTask(e, i) == 0) {
                if (i != e->count - 1) {
                    size = e->offsets[i + 1] - e->offsets[i];
                } else {
                    size = e->end - e->offsets[i];
                }
                r = createTask(e, i, e->offsets[i], size);
                if (r == 0) {
                    return -1;
                }
                if (r == -1) {
                    return n;
                }
                n++;
                func_80062818(func_80056EEC(list, r - 1));
                func_800627F4(func_80056EEC(list, r - 1), 1, 1);
            }
        }
        break;
    case 1:
        n = 0;
        for (i = 0; i < e->count; i++) {
            if (func_80056EEC(list, i) != NULL) {
                id = func_80062614(func_80056EEC(list, i));
                if (test(e->kinds[id], e->values[id])) {
                    n++;
                    removeTask(e, i + 1);
                }
            }
        }
        break;
    case 2:
        n = 0;
        for (i = 0; i < e->count; i++) {
            if (func_80056EEC(list, i) != NULL) {
                id = func_80062614(func_80056EEC(list, i));
                if (test(e->kinds[id], e->values[id])) {
                    n++;
                    func_800627F4(func_80056EEC(list, i), 1, 0);
                }
            }
        }
        break;
    case 3:
        n = 0;
        for (i = 0; i < e->count; i++) {
            if (func_80056EEC(list, i) != NULL) {
                id = func_80062614(func_80056EEC(list, i));
                if (test(e->kinds[id], e->values[id])) {
                    n++;
                    func_800627F4(func_80056EEC(list, i), 1, 1);
                }
            }
        }
        break;
    case 4:
        n = 0;
        for (i = 0; i < e->count; i++) {
            if (func_80056EEC(list, i) != NULL) {
                id = func_80062614(func_80056EEC(list, i));
                if (test(e->kinds[id], e->values[id])) {
                    n++;
                    func_80062818(func_80056EEC(list, i));
                }
            }
        }
        break;
    default:
        return 0;
    }
    return n;
}

