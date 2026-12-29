# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 2: `func_80079CB0`, `__osDispatchThread` |
| clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | 2: `func_80083A60`, `func_80083BF0` |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_8007A224` |
| Exact signature of the low-word-first 64-bit multiply assembly helper. | 1: `mul64_low_first` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x80079CB0` | `func_80079CB0` | 1,396 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8007A224` | `func_8007A224` | 240 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x8007A474` | `__osDispatchThread` | 392 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80083864` | `mul64_low_first` | 52 bytes | Exact signature of the low-word-first 64-bit multiply assembly helper. | Its instructions or the project's files |
| `0x80083A60` | `func_80083A60` | 356 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x80083BF0` | `func_80083BF0` | 64 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
