#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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

s32 func_80062734(Interactor *);
Interactor *func_8005A820(s32, s32);
u16 func_8005B410(s32, u16, u16);
void func_800627F4(Interactor *, s32, s32);
ScriptStack *func_80062898(Interactor *);
s16 func_80062924(ScriptStack *);
s32 func_800628C4(ScriptStack *, s16);
s16 func_800629E0(ScriptStack *, s32);
void func_80062980(ScriptStack *, s32);
void func_8006273C(Interactor *, u16);
s16 *func_800627DC(Interactor *, u16);
void func_8006261C(Interactor *, u16);
u16 func_800625F0(Interactor *);
s32 func_80062614(Interactor *);
s32 func_8006260C(Interactor *);
void func_80062680(Interactor *, u16);
void func_80057130(char *);
extern s16 (*D_8008C510)(Interactor *, ScriptStack *, s32 *);
extern void (*D_8008C514)(Interactor *, ScriptStack *, s32 *);

#define CODE (arg0->target->code + *arg1)
#define CODE16(n) (CODE[n] | (CODE[(n) + 1] << 8))
#define STACK func_80062898(arg0)
#define POP() func_80062924(stack)
#define PUSH(x) func_800628C4(stack, x)
#define OTHER(id) func_8005A820(func_80062734(arg0), id)

s32 func_80061314(Interactor *arg0, u16 *arg1) {
    switch (*CODE) {
    case 0:
        func_800627F4(arg0, 2, 1);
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
        if (func_80062924(STACK) == 0) {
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
        func_8006273C(arg0->target, CODE16(1));
        var = func_800627DC(arg0->target, CODE16(1));
        func_800628C4(STACK, *var);
        *arg1 += 3;
        break;
    }
    case 8: {
        s16 *var;
        func_8006273C(OTHER(CODE16(1)), CODE16(3));
        var = func_800627DC(OTHER(CODE16(1)), CODE16(3));
        func_800628C4(STACK, *var);
        *arg1 += 5;
        break;
    }
    case 5:
    case 6:
    case 9:
        func_800628C4(STACK, CODE16(1));
        *arg1 += 3;
        break;
    case 0xA:
        func_800628C4(STACK, CODE16(1));
        func_800628C4(STACK, CODE16(3));
        *arg1 += 5;
        break;
    case 0xB: {
        ScriptStack *stack;
        u16 id;
        stack = STACK;
        id = POP();
        PUSH(func_8005B410(func_80062734(arg0), POP(), id));
        *arg1 += 1;
        break;
    }
    case 0xC: {
        ScriptStack *stack;
        u16 id;
        stack = STACK;
        id = POP();
        PUSH(func_8005B410(func_80062734(arg0), func_800629E0(stack, 1), id));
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
        func_8006273C(OTHER(id), func_8005B410(func_80062734(arg0), id, var));
        PUSH(*func_800627DC(OTHER(id), func_8005B410(func_80062734(arg0), id, var)));
        *arg1 += 1;
        break;
    }
    case 0xE:
        if (arg0->state == CODE16(1)) {
            *arg1 = CODE16(3);
        } else {
            func_800628C4(STACK, CODE16(1));
            *arg1 += 5;
        }
        break;
    case 0xF: {
        ScriptStack *stack;
        stack = STACK;
        if (POP()) {
            func_8006261C(arg0, POP());
        } else {
            POP();
        }
        *arg1 += 1;
        break;
    }
    case 0x10:
        func_800627F4(arg0, 4, 1);
        *arg1 += 1;
        break;
    case 0x11:
        func_800627F4(arg0, 4, 0);
        *arg1 += 1;
        break;
    case 0x12: {
        ScriptStack *stack;
        stack = STACK;
        if (func_800625F0(arg0->target) == POP()) {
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
        if (func_800625F0(OTHER(POP())) == POP()) {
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
        if (func_800629E0(stack, 1) == 0) {
            func_80057130("SOOL Engine: you have tried to divide an expression by zero.");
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
        if (func_800629E0(stack, 1) == 0) {
            func_80057130("SOOL Engine: you have tried to divide an expression by zero.");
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
        value = func_800629E0(stack, 1);
        func_8006273C(arg0->target, var);
        *func_800627DC(arg0->target, var) = value;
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
        value = func_800629E0(stack, 1);
        func_8006273C(OTHER(id), var);
        *func_800627DC(OTHER(id), var) = value;
        *arg1 += 1;
        break;
    }
    case 0x2a: {
        ScriptStack *stack;
        u16 var;
        s16 value;
        stack = STACK;
        var = POP();
        value = *func_800627DC(arg0->target, var) + 1;
        *func_800627DC(arg0->target, var) = value;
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
        func_8006273C(OTHER(id), var);
        *func_800627DC(OTHER(id), var) += 1;
        *arg1 += 1;
        break;
    }
    case 0x2c: {
        ScriptStack *stack;
        u16 var;
        s16 value;
        stack = STACK;
        var = POP();
        value = *func_800627DC(arg0->target, var) - 1;
        *func_800627DC(arg0->target, var) = value;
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
        func_8006273C(OTHER(id), var);
        *func_800627DC(OTHER(id), var) -= 1;
        *arg1 += 1;
        break;
    }
    case 0x2e: {
        ScriptStack *stack;
        u16 var;
        s16 value;
        stack = STACK;
        var = POP();
        value = *func_800627DC(arg0->target, var);
        value += POP();
        *func_800627DC(arg0->target, var) = value;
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
        func_8006273C(OTHER(id), var);
        *func_800627DC(OTHER(id), var) += POP();
        *arg1 += 1;
        break;
    }
    case 0x30: {
        ScriptStack *stack;
        u16 var;
        s16 value;
        stack = STACK;
        var = POP();
        value = *func_800627DC(arg0->target, var);
        value -= POP();
        *func_800627DC(arg0->target, var) = value;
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
        func_8006273C(OTHER(id), var);
        *func_800627DC(OTHER(id), var) -= POP();
        *arg1 += 1;
        break;
    }
    case 0x35: {
        Interactor *other;
        other = OTHER(func_80062924(STACK));
        func_800627F4(other, 1, 0);
        func_800627F4(other, 2, 0);
        *arg1 += 1;
        break;
    }
    case 0x32:
        func_800627F4(arg0, 8, 0);
        *arg1 += 1;
        break;
    case 0x34:
        func_800627F4(arg0->target, 1, 1);
        func_800627F4(arg0->target, 8, 0);
        *arg1 += 1;
        break;
    case 0x36:
        func_800627F4(OTHER(func_80062924(STACK)), 1, 1);
        *arg1 += 1;
        break;
    case 0x37:
        func_8006261C(arg0->target, func_80062924(STACK));
        if (func_8006260C(arg0->target)) {
            func_800627F4(arg0->target, 8, 0);
        }
        *arg1 += 1;
        break;
    case 0x38: {
        ScriptStack *stack;
        Interactor *other;
        stack = STACK;
        other = OTHER(POP());
        func_8006261C(other, POP());
        if (func_8006260C(other)) {
            func_800627F4(other, 8, 0);
        }
        *arg1 += 1;
        break;
    }
    case 0x39: {
        ScriptStack *stack;
        u16 method;
        stack = STACK;
        method = POP();
        func_80062680(arg0->target, method);
        PUSH(func_80062614(arg0->target));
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
        PUSH(func_80062614(arg0->target));
        PUSH(++*arg1);
        arg0->target = OTHER(id);
        func_80062680(arg0->target, method);
        *arg1 = arg0->target->methods[method];
        break;
    }
    case 0x3B:
        func_80062924(STACK);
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
        D_8008C514(arg0, stack, &n);
        func_80062980(stack, *CODE - 0x3B + n);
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
        result = D_8008C510(arg0, stack, &n);
        func_80062980(stack, *CODE - 0x4F + n);
        PUSH(result);
        *arg1 += 1;
        break;
    }
    default:
        func_80057130("SOOL Engine: Encountered an unknown operator code.");
        break;
    }
    return 1;
}

