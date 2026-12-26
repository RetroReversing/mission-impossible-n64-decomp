# Formats and assets

What the game file holds besides code.

## Recognised formats

Assets whose format was recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by |
| --- | --- | --- | --- | --- | --- | --- |
| N64 VADPCM sample | audio | 227 | 4,919,274 bytes | validated | `0x000944A8` | 0 |
| Runtime-backed compressed meshes | 3d model | 8 | 1,564,408 bytes | validated | `0x0093D6DC` | 0 |
| Text candidates | strings | 9 | 89,869 bytes | tentative | `0x00000028` | 0 |
| Text candidates | strings | 52 | 6,056 bytes | recorded | `0x00084C90` | 44: `_Genld`, `_Litob`, `_Printf`, [\_\_nextSampleTime](../src/main/__nextSampleTime.c "[[__nextSampleTime]]"), [\_\_scAppendList](../src/main/__scAppendList.c "[[__scAppendList]]"), … |
| RGBA5551-BE · runtime texture | image | 3 | 1,536 bytes | validated | `0x00086F00` | 0 |
| RGBA8888 · runtime texture | image | 1 | 1,024 bytes | validated | `0x00087B18` | 0 |
| Runtime-backed packed textures | image | 1 | 947 bytes | validated | `0x007AEDD0` | 0 |
| IA4 · runtime texture | image | 1 | 512 bytes | validated | `0x00087910` | 0 |
| I4 · runtime texture | image | 1 | 512 bytes | validated | `0x0008CDF0` | 0 |
| Runtime libmus sample bank | audio | 2 | 32 bytes | validated | `0x00094498` | 0 |

## What the file is made of

Every byte of the game file by what it holds, unknown parts included.

| Contents | Regions | Size | Used by |
| --- | --- | --- | --- |
| unknown | 1,334 | 8,926,754 bytes | 0 |
| audio | 229 | 2,504,228 bytes | 0 |
| code | 1,705 | 537,708 bytes | 1,193: `_Genld`, `_Ldtob`, `_Ldunscale`, `_Litob`, `_Printf`, … |
| 3d model | 8 | 391,102 bytes | 0 |
| strings | 61 | 95,925 bytes | 44: `_Genld`, `_Litob`, `_Printf`, [\_\_nextSampleTime](../src/main/__nextSampleTime.c "[[__nextSampleTime]]"), [\_\_scAppendList](../src/main/__scAppendList.c "[[__scAppendList]]"), … |
| repeated bytes | 398 | 68,436 bytes | 0 |
| data | 1,193 | 54,228 bytes | 555: `_Ldtob`, `_Litob`, `_Printf`, `_Putfld`, [\_\_allocParam](../src/main/__allocParam.c "[[__allocParam]]"), … |
| image | 7 | 4,531 bytes | 0 |
