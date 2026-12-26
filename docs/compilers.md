# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 1,673: [func\_80000450](../src/main/func_80000450.c "[[func_80000450]]"), [func\_800004F0](../src/main/func_800004F0.c "[[func_800004F0]]"), [func\_80000724](../src/main/func_80000724.c "[[func_80000724]]"), [func\_800007BC](../src/main/func_800007BC.c "[[func_800007BC]]"), [func\_800017E8](../src/main/func_800017E8.c "[[func_800017E8]]"), … | 1,574 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 15: [func\_800500A8](../src/main/func_800500A8.c "[[func_800500A8]]"), [func\_80082780](../src/main/func_80082780.c "[[func_80082780]]"), [func\_80082938](../src/main/func_80082938.c "[[func_80082938]]"), [func\_80082BDC](../src/main/func_80082BDC.c "[[func_80082BDC]]"), [func\_80082C80](../src/main/func_80082C80.c "[[func_80082C80]]"), … | 15 |
| KMC GCC 2.7.2 | `-G8 -mips3 -mgp32 -mfp32 -O2` | 4: [func\_80023670](../src/main/func_80023670.c "[[func_80023670]]"), [func\_80023690](../src/main/func_80023690.c "[[func_80023690]]"), [func\_800684CC](../src/main/func_800684CC.c "[[func_800684CC]]"), [func\_8006C3A4](../src/main/func_8006C3A4.c "[[func_8006C3A4]]") | 4 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2` | 2: [func\_800766E4](../src/main/func_800766E4.c "[[func_800766E4]]"), [func\_8007EA54](../src/main/func_8007EA54.c "[[func_8007EA54]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -ffast-math` | 1: [atan2](../src/main/atan2.c "[[atan2]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| KMC GCC 2.7.2 -G0 | $gp-relative |
