# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 1,673: [updateObjTurn](../src/gfx/updateObjTurn.c "[[updateObjTurn]]"), [updateObjMove](../src/gfx/updateObjMove.c "[[updateObjMove]]"), [updateObjGroundOffset](../src/ai/updateObjGroundOffset.c "[[updateObjGroundOffset]]"), [updateObjPhysics](../src/ai/updateObjPhysics.c "[[updateObjPhysics]]"), [updateObjDisplay](../src/gfx/updateObjDisplay.c "[[updateObjDisplay]]"), … | 1,578 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 15: [setInfoPosB](../src/ai/setInfoPosB.c "[[setInfoPosB]]"), [cordicAtanVectoring](../src/math/cordicAtanVectoring.c "[[cordicAtanVectoring]]"), [atan](../src/math/atan.c "[[atan]]"), [strToInt](../src/save/strToInt.c "[[strToInt]]"), [memCompare](../src/save/memCompare.c "[[memCompare]]"), … | 15 |
| KMC GCC 2.7.2 | `-G8 -mips3 -mgp32 -mfp32 -O2` | 4: [setRangeSquared](../src/math/setRangeSquared.c "[[setRangeSquared]]"), [setShooterValueSq](../src/ai/setShooterValueSq.c "[[setShooterValueSq]]"), [vec3LengthSq](../src/math/vec3LengthSq.c "[[vec3LengthSq]]"), [gfxClearColorBuffer](../src/gfx/gfxClearColorBuffer.c "[[gfxClearColorBuffer]]") | 4 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2` | 2: [acquirePiAccess](../src/os/acquirePiAccess.c "[[acquirePiAccess]]"), [\_\_osSiGetAccess](../src/os/__osSiGetAccess.c "[[__osSiGetAccess]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-builtin` | 1: [guPerspectiveF](../src/gfx/guPerspectiveF.c "[[guPerspectiveF]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -ffast-math` | 1: [atan2](../src/math/atan2.c "[[atan2]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| KMC GCC 2.7.2 -G0 | $gp-relative |
