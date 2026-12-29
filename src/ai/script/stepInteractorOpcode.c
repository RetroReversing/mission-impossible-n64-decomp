#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Interactor {
    s32 id;                 /* 0x00 */
    u8 pad4[0xA4 - 4];
    u16 state;              /* 0xA4 */
    u16 nextState;          /* 0xA6 */
    s32 changed;            /* 0xA8 */
    struct Interactor *target; /* 0xAC */
    u8 padB0[0xB8 - 0xB0];
    u8 *code;               /* 0xB8 */
    u16 *methods;           /* 0xBC */
} Interactor;

typedef struct ScriptStack {
    s16 v[0x4C];
    s32 n;
} ScriptStack;

s32 getInteractorList(Interactor *);
Interactor *findInteractor(s32, s32);
u16 findTaskVirtualValue(s32, u16, u16);
void taskSetFlag(Interactor *, s32, s32);
ScriptStack *getTaskField08Addr(Interactor *);
s16 scriptPopValue(ScriptStack *);
s32 scriptStackPush(ScriptStack *, s16);
s16 scriptStackTop(ScriptStack *, s32);
void scriptPopStack(ScriptStack *, s32);
void checkInteractorVarIndex(Interactor *, u16);
s16 *interactorVarAddr(Interactor *, u16);
void requestInteractorState(Interactor *, u16);
u16 getInteractorId(Interactor *);
s32 taskIdOf(Interactor *);
s32 getTaskFieldA8(Interactor *);
void checkMethodAccess(Interactor *, u16);
void engineError(char *);
extern s16 (*stageOpcodeHandler)(Interactor *, ScriptStack *, s32 *);
extern void (*stageInteractorVoidOpFn)(Interactor *, ScriptStack *, s32 *);

#define CODE (arg0->target->code + *arg1)
#define CODE16(n) (CODE[n] | (CODE[(n) + 1] << 8))
#define STACK getTaskField08Addr(arg0)
#define POP() scriptPopValue(stack)
#define PUSH(x) scriptStackPush(stack, x)
#define OTHER(id) findInteractor(getInteractorList(arg0), id)

/* Runs one opcode of an interactor's script at *pc, updating pc and returning 0 when the script ends (opcode 1). */ s32 stepInteractorOpcode(Interactor *arg0, u16 *arg1) {
    switch (*CODE) {
    case 0:
        taskSetFlag(arg0, 2, 1);
        return 1;
    case 1:
        return 0;
    case 2: {
        ScriptStack *stack;
        u16 id;
        stack = STACK;
        *arg1 = POP();
        id = POP();
        arg0->target = OTHER(id);
        break;
    }
    case 3:
        if (scriptPopValue(STACK) == 0) {
            *arg1 = CODE16(1);
        } else {
            *arg1 += 3;
        }
        break;
    case 4:
        *arg1 = CODE16(1);
        break;
    case 7: {
        s16 *var;
        checkInteractorVarIndex(arg0->target, CODE16(1));
        var = interactorVarAddr(arg0->target, CODE16(1));
        scriptStackPush(STACK, *var);
        *arg1 += 3;
        break;
    }
    case 8: {
        s16 *var;
        checkInteractorVarIndex(OTHER(CODE16(1)), CODE16(3));
        var = interactorVarAddr(OTHER(CODE16(1)), CODE16(3));
        scriptStackPush(STACK, *var);
        *arg1 += 5;
        break;
    }
    case 5:
    case 6:
    case 9:
        scriptStackPush(STACK, CODE16(1));
        *arg1 += 3;
        break;
    case 0xA:
        scriptStackPush(STACK, CODE16(1));
        scriptStackPush(STACK, CODE16(3));
        *arg1 += 5;
        break;
    case 0xB: {
        ScriptStack *stack;
        u16 id;
        stack = STACK;
        id = POP();
        PUSH(findTaskVirtualValue(getInteractorList(arg0), POP(), id));
        *arg1 += 1;
        break;
    }
    case 0xC: {
        ScriptStack *stack;
        u16 id;
        stack = STACK;
        id = POP();
        PUSH(findTaskVirtualValue(getInteractorList(arg0), scriptStackTop(stack, 1), id));
        *arg1 += 1;
        break;
    }
    case 0xD: {
        ScriptStack *stack;
        u16 var;
        u16 id;
        stack = STACK;
        var = POP();
        id = POP();
        checkInteractorVarIndex(OTHER(id), findTaskVirtualValue(getInteractorList(arg0), id, var));
        PUSH(*interactorVarAddr(OTHER(id), findTaskVirtualValue(getInteractorList(arg0), id, var)));
        *arg1 += 1;
        break;
    }
    case 0xE:
        if (arg0->state == CODE16(1)) {
            *arg1 = CODE16(3);
        } else {
            scriptStackPush(STACK, CODE16(1));
            *arg1 += 5;
        }
        break;
    case 0xF: {
        ScriptStack *stack;
        stack = STACK;
        if (POP()) {
            requestInteractorState(arg0, POP());
        } else {
            POP();
        }
        *arg1 += 1;
        break;
    }
    case 0x10:
        taskSetFlag(arg0, 4, 1);
        *arg1 += 1;
        break;
    case 0x11:
        taskSetFlag(arg0, 4, 0);
        *arg1 += 1;
        break;
    case 0x12: {
        ScriptStack *stack;
        stack = STACK;
        if (getInteractorId(arg0->target) == POP()) {
            PUSH(1);
        } else {
            PUSH(0);
        }
        *arg1 += 1;
        break;
    }
    case 0x13: {
        ScriptStack *stack;
        stack = STACK;
        if (getInteractorId(OTHER(POP())) == POP()) {
            PUSH(1);
        } else {
            PUSH(0);
        }
        *arg1 += 1;
        break;
    }
    case 0x14: {
        ScriptStack *stack;
        stack = STACK;
        PUSH(POP() == 0);
        *arg1 += 1;
        break;
    }
    case 0x15: {
        ScriptStack *stack;
        s16 a;
        stack = STACK;
        a = POP();
        PUSH(a == POP());
        *arg1 += 1;
        break;
    }
    case 0x16: {
        ScriptStack *stack;
        s16 a;
        stack = STACK;
        a = POP();
        PUSH(a != POP());
        *arg1 += 1;
        break;
    }
    case 0x17: {
        ScriptStack *stack;
        stack = STACK;
        if (POP()) {
            if (POP()) {
                PUSH(1);
            } else {
                PUSH(0);
            }
        } else {
            POP();
            PUSH(0);
        }
        *arg1 += 1;
        break;
    }
    case 0x18: {
        ScriptStack *stack;
        stack = STACK;
        if (POP()) {
            POP();
            PUSH(1);
        } else if (POP()) {
            PUSH(1);
        } else {
            PUSH(0);
        }
        *arg1 += 1;
        break;
    }
    case 0x19: {
        ScriptStack *stack;
        s16 a;
        s32 r;
        stack = STACK;
        a = POP();
        r = (s16) (a - POP());
        PUSH(r);
        *arg1 += 1;
        break;
    }
    case 0x1a: {
        ScriptStack *stack;
        s16 a;
        s32 r;
        stack = STACK;
        a = POP();
        r = (s16) (a + POP());
        PUSH(r);
        *arg1 += 1;
        break;
    }
    case 0x1b: {
        ScriptStack *stack;
        s16 a;
        stack = STACK;
        a = POP();
        if (scriptStackTop(stack, 1) == 0) {
            engineError("SOOL Engine: you have tried to divide an expression by zero.");
        }
        PUSH(a / POP());
        *arg1 += 1;
        break;
    }
    case 0x1c: {
        ScriptStack *stack;
        s16 a;
        s32 r;
        stack = STACK;
        a = POP();
        r = (s16) (a * POP());
        PUSH(r);
        *arg1 += 1;
        break;
    }
    case 0x1d: {
        ScriptStack *stack;
        s16 a;
        stack = STACK;
        a = POP();
        if (scriptStackTop(stack, 1) == 0) {
            engineError("SOOL Engine: you have tried to divide an expression by zero.");
        }
        PUSH(a % POP());
        *arg1 += 1;
        break;
    }
    case 0x1e: {
        ScriptStack *stack;
        s16 a;
        stack = STACK;
        a = POP();
        PUSH(a < POP());
        *arg1 += 1;
        break;
    }
    case 0x1f: {
        ScriptStack *stack;
        s16 a;
        stack = STACK;
        a = POP();
        PUSH(a > POP());
        *arg1 += 1;
        break;
    }
    case 0x20: {
        ScriptStack *stack;
        s16 a;
        stack = STACK;
        a = POP();
        PUSH(a <= POP());
        *arg1 += 1;
        break;
    }
    case 0x21: {
        ScriptStack *stack;
        s16 a;
        stack = STACK;
        a = POP();
        PUSH(a >= POP());
        *arg1 += 1;
        break;
    }
    case 0x22: {
        ScriptStack *stack;
        stack = STACK;
        PUSH(-POP());
        *arg1 += 1;
        break;
    }
    case 0x23: {
        ScriptStack *stack;
        s16 a;
        s32 r;
        stack = STACK;
        a = POP();
        r = (s16) (a & POP());
        PUSH(r);
        *arg1 += 1;
        break;
    }
    case 0x24: {
        ScriptStack *stack;
        s16 a;
        s32 r;
        stack = STACK;
        a = POP();
        r = (s16) (a | POP());
        PUSH(r);
        *arg1 += 1;
        break;
    }
    case 0x25: {
        ScriptStack *stack;
        s16 a;
        stack = STACK;
        a = POP();
        PUSH(a << POP());
        *arg1 += 1;
        break;
    }
    case 0x26: {
        ScriptStack *stack;
        s16 a;
        stack = STACK;
        a = POP();
        PUSH(a >> POP());
        *arg1 += 1;
        break;
    }
    case 0x28: {
        ScriptStack *stack;
        u16 var;
        s16 value;
        stack = STACK;
        var = POP();
        value = scriptStackTop(stack, 1);
        checkInteractorVarIndex(arg0->target, var);
        *interactorVarAddr(arg0->target, var) = value;
        *arg1 += 1;
        break;
    }
    case 0x29: {
        ScriptStack *stack;
        u16 var;
        u16 id;
        s16 value;
        stack = STACK;
        var = POP();
        id = POP();
        value = scriptStackTop(stack, 1);
        checkInteractorVarIndex(OTHER(id), var);
        *interactorVarAddr(OTHER(id), var) = value;
        *arg1 += 1;
        break;
    }
    case 0x2a: {
        ScriptStack *stack;
        u16 var;
        s16 value;
        stack = STACK;
        var = POP();
        value = *interactorVarAddr(arg0->target, var) + 1;
        *interactorVarAddr(arg0->target, var) = value;
        *arg1 += 1;
        break;
    }
    case 0x2b: {
        ScriptStack *stack;
        u16 var;
        u16 id;
        stack = STACK;
        var = POP();
        id = POP();
        checkInteractorVarIndex(OTHER(id), var);
        *interactorVarAddr(OTHER(id), var) += 1;
        *arg1 += 1;
        break;
    }
    case 0x2c: {
        ScriptStack *stack;
        u16 var;
        s16 value;
        stack = STACK;
        var = POP();
        value = *interactorVarAddr(arg0->target, var) - 1;
        *interactorVarAddr(arg0->target, var) = value;
        *arg1 += 1;
        break;
    }
    case 0x2d: {
        ScriptStack *stack;
        u16 var;
        u16 id;
        stack = STACK;
        var = POP();
        id = POP();
        checkInteractorVarIndex(OTHER(id), var);
        *interactorVarAddr(OTHER(id), var) -= 1;
        *arg1 += 1;
        break;
    }
    case 0x2e: {
        ScriptStack *stack;
        u16 var;
        s16 value;
        stack = STACK;
        var = POP();
        value = *interactorVarAddr(arg0->target, var);
        value += POP();
        *interactorVarAddr(arg0->target, var) = value;
        *arg1 += 1;
        break;
    }
    case 0x2f: {
        ScriptStack *stack;
        u16 var;
        u16 id;
        stack = STACK;
        var = POP();
        id = POP();
        checkInteractorVarIndex(OTHER(id), var);
        *interactorVarAddr(OTHER(id), var) += POP();
        *arg1 += 1;
        break;
    }
    case 0x30: {
        ScriptStack *stack;
        u16 var;
        s16 value;
        stack = STACK;
        var = POP();
        value = *interactorVarAddr(arg0->target, var);
        value -= POP();
        *interactorVarAddr(arg0->target, var) = value;
        *arg1 += 1;
        break;
    }
    case 0x31: {
        ScriptStack *stack;
        u16 var;
        u16 id;
        stack = STACK;
        var = POP();
        id = POP();
        checkInteractorVarIndex(OTHER(id), var);
        *interactorVarAddr(OTHER(id), var) -= POP();
        *arg1 += 1;
        break;
    }
    case 0x35: {
        Interactor *other;
        other = OTHER(scriptPopValue(STACK));
        taskSetFlag(other, 1, 0);
        taskSetFlag(other, 2, 0);
        *arg1 += 1;
        break;
    }
    case 0x32:
        taskSetFlag(arg0, 8, 0);
        *arg1 += 1;
        break;
    case 0x34:
        taskSetFlag(arg0->target, 1, 1);
        taskSetFlag(arg0->target, 8, 0);
        *arg1 += 1;
        break;
    case 0x36:
        taskSetFlag(OTHER(scriptPopValue(STACK)), 1, 1);
        *arg1 += 1;
        break;
    case 0x37:
        requestInteractorState(arg0->target, scriptPopValue(STACK));
        if (getTaskFieldA8(arg0->target)) {
            taskSetFlag(arg0->target, 8, 0);
        }
        *arg1 += 1;
        break;
    case 0x38: {
        ScriptStack *stack;
        Interactor *other;
        stack = STACK;
        other = OTHER(POP());
        requestInteractorState(other, POP());
        if (getTaskFieldA8(other)) {
            taskSetFlag(other, 8, 0);
        }
        *arg1 += 1;
        break;
    }
    case 0x39: {
        ScriptStack *stack;
        u16 method;
        stack = STACK;
        method = POP();
        checkMethodAccess(arg0->target, method);
        PUSH(taskIdOf(arg0->target));
        PUSH(++*arg1);
        *arg1 = arg0->target->methods[method];
        break;
    }
    case 0x3A: {
        ScriptStack *stack;
        u16 id;
        u16 method;
        stack = STACK;
        id = POP();
        method = POP();
        PUSH(taskIdOf(arg0->target));
        PUSH(++*arg1);
        arg0->target = OTHER(id);
        checkMethodAccess(arg0->target, method);
        *arg1 = arg0->target->methods[method];
        break;
    }
    case 0x3B:
        scriptPopValue(STACK);
        *arg1 += 1;
        break;
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a: {
        ScriptStack *stack;
        s32 n;
        n = 0;
        stack = STACK;
        stageInteractorVoidOpFn(arg0, stack, &n);
        scriptPopStack(stack, *CODE - 0x3B + n);
        *arg1 += 1;
        break;
    }
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e: {
        ScriptStack *stack;
        s32 n;
        s32 result;
        n = 0;
        stack = STACK;
        result = stageOpcodeHandler(arg0, stack, &n);
        scriptPopStack(stack, *CODE - 0x4F + n);
        PUSH(result);
        *arg1 += 1;
        break;
    }
    default:
        engineError("SOOL Engine: Encountered an unknown operator code.");
        break;
    }
    return 1;
}

