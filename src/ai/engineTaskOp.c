#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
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
void *listGet(List *, s32);
void listSet(List *, s32, void *);
s32 listCount(List *);
void taskInit(void *, s32, s32, s32, s32, Engine *);
void taskDeinit(void *);
s32 taskIdOf(void *);
void taskSetFlag(void *, s32, s32);
void taskReset(void *);
void *taskAlloc(s32);
s32 taskPoolFree(void *);

static inline s32 findTask(Engine *e, s32 id) {
    List *list = &e->list;
    s32 i = 0;

    while (i < listCount(list) && (listGet(list, i) == NULL || taskIdOf(listGet(list, i)) != id)) {
        i++;
    }
    return (i == listCount(list)) ? 0 : i + 1;
}

static inline s32 createTask(Engine *e, s32 id, s32 offset, s32 size) {
    void *p;
    s32 i;

    p = taskAlloc(0xCC);
    if (p == NULL) {
        return 0;
    }
    taskInit(p, id, e->base, offset, size, e);
    for (i = 0; i < listCount(&e->list); i++) {
        if (listGet(&e->list, i) == NULL) {
            listSet(&e->list, i, p);
            break;
        }
    }
    if (i == listCount(&e->list)) {
        taskDeinit(p);
        taskPoolFree(p);
        return -1;
    }
    return i + 1;
}

static inline s32 removeTask(Engine *e, s32 n) {
    void *p;

    n--;
    p = listGet(&e->list, n);
    if (p != NULL) {
        taskDeinit(p);
        taskPoolFree(p);
        listSet(&e->list, n, NULL);
    }
    return 1;
}

/* Applies one batch operation to the engine's task list. Mode 0 spawns a task
 * for every free slot, 1 removes the tasks that pass test, 2 and 3 clear or set
 * their paused flag, and 4 resets them. Returns how many tasks were touched
 * (-1 if spawning failed), or 0 for an unknown mode. */
s32 engineTaskOp(Engine *e, u32 mode, s32 (*test)(u16, u16)) {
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
                taskReset(listGet(list, r - 1));
                taskSetFlag(listGet(list, r - 1), 1, 1);
            }
        }
        break;
    case 1:
        n = 0;
        for (i = 0; i < e->count; i++) {
            if (listGet(list, i) != NULL) {
                id = taskIdOf(listGet(list, i));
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
            if (listGet(list, i) != NULL) {
                id = taskIdOf(listGet(list, i));
                if (test(e->kinds[id], e->values[id])) {
                    n++;
                    taskSetFlag(listGet(list, i), 1, 0);
                }
            }
        }
        break;
    case 3:
        n = 0;
        for (i = 0; i < e->count; i++) {
            if (listGet(list, i) != NULL) {
                id = taskIdOf(listGet(list, i));
                if (test(e->kinds[id], e->values[id])) {
                    n++;
                    taskSetFlag(listGet(list, i), 1, 1);
                }
            }
        }
        break;
    case 4:
        n = 0;
        for (i = 0; i < e->count; i++) {
            if (listGet(list, i) != NULL) {
                id = taskIdOf(listGet(list, i));
                if (test(e->kinds[id], e->values[id])) {
                    n++;
                    taskReset(listGet(list, i));
                }
            }
        }
        break;
    default:
        return 0;
    }
    return n;
}

