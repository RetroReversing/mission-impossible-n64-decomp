#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 v[0x4C]; s32 n; } ScriptStack;
extern void engineError(void *);
extern char scriptPopEmptyMsg[];

static inline s8 scriptStackEmpty(ScriptStack *stack) {
    if (stack->n <= 0) return 1;
    return 0;
}

/* Pops and returns the top value of a script stack. Popping an empty stack is a fatal engine error. */
s16 scriptPopValue(ScriptStack *stack) {
    s32 f;

    if (scriptStackEmpty(stack)) engineError(scriptPopEmptyMsg);
    stack->n--;
    return stack->v[stack->n];
}
