# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 1,673: [updateObjTurn](../progress/src/updateObjTurn.c "[[updateObjTurn]]"), [updateObjMove](../progress/src/updateObjMove.c "[[updateObjMove]]"), [updateObjGroundOffset](../progress/src/updateObjGroundOffset.c "[[updateObjGroundOffset]]"), [updateObjPhysics](../progress/src/updateObjPhysics.c "[[updateObjPhysics]]"), [updateObjDisplay](../progress/src/updateObjDisplay.c "[[updateObjDisplay]]"), … | 1,578 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 15: [setInfoPosB](../progress/src/setInfoPosB.c "[[setInfoPosB]]"), [cordicAtanVectoring](../progress/src/cordicAtanVectoring.c "[[cordicAtanVectoring]]"), [atan](../progress/src/atan.c "[[atan]]"), [strToInt](../progress/src/strToInt.c "[[strToInt]]"), [memCompare](../progress/src/memCompare.c "[[memCompare]]"), … | 15 |
| KMC GCC 2.7.2 | `-G8 -mips3 -mgp32 -mfp32 -O2` | 4: [setRangeSquared](../progress/src/setRangeSquared.c "[[setRangeSquared]]"), [setShooterValueSq](../progress/src/setShooterValueSq.c "[[setShooterValueSq]]"), [vec3LengthSq](../progress/src/vec3LengthSq.c "[[vec3LengthSq]]"), [gfxClearColorBuffer](../progress/src/gfxClearColorBuffer.c "[[gfxClearColorBuffer]]") | 4 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2` | 2: [acquirePiAccess](../progress/src/acquirePiAccess.c "[[acquirePiAccess]]"), [\_\_osSiGetAccess](../progress/src/__osSiGetAccess.c "[[__osSiGetAccess]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-builtin` | 1: [guPerspectiveF](../src/main/guPerspectiveF.c "[[guPerspectiveF]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -ffast-math` | 1: [atan2](../src/main/atan2.c "[[atan2]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| KMC GCC 2.7.2 -G0 | $gp-relative |
