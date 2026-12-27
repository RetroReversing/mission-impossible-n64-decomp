# Graphics

How the game draws: its graphics libraries, the formats of its images and models, and the functions that put them on screen.

## Libraries

Code for graphics that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| libultra |  | 18: `guLookAtHilite`, [guLookAtF](../src/main/guLookAtF.c "[[guLookAtF]]"), `guLookAt`, [guNormalize](../src/main/guNormalize.c "[[guNormalize]]"), [guPerspectiveF](../src/main/guPerspectiveF.c "[[guPerspectiveF]]"), … | 5,320 bytes | Its functions |
| libultra C library | libultra 2.0J | 3: `guMtxF2L`, `guMtxIdentF`, `guMtxIdent` | 472 bytes | Its functions |
| libultra handwritten assembly | libultra 2.0J | 2: `guMtxCatF`, `guMtxXFMF` | 392 bytes | Its functions |
| libultra C library | libultra 2.0H | 1: `guMtxL2F` | 168 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by | How it was recognised |
| --- | --- | --- | --- | --- | --- | --- | --- |
| Runtime-backed compressed meshes | 3d model | 8 | 1,564,408 bytes | validated | `0x0093D6DC` | 0 | Reached display lists and their vertex loads match a bounded compressed resource. |
| RGBA5551-BE · runtime texture | image | 3 | 1,536 bytes | validated | `0x00086F00` | 0 | A runtime display-list load gives this format and size; its complete pixels uniquely match the ROM. |
| RGBA8888 · runtime texture | image | 1 | 1,024 bytes | validated | `0x00087B18` | 0 | A runtime display-list load gives this format and size; its complete pixels uniquely match the ROM. |
| Runtime-backed packed textures | image | 1 | 947 bytes | validated | `0x007AEDD0` | 0 | The bounded resource and decoded pixels match captured RAM; runtime display commands identify the texture and palette. |
| IA4 · runtime texture | image | 1 | 512 bytes | validated | `0x00087910` | 0 | A runtime display-list load gives this format and size; its complete pixels uniquely match the ROM. |
| I4 · runtime texture | image | 1 | 512 bytes | validated | `0x0008CDF0` | 0 | A runtime display-list load gives this format and size; its complete pixels uniquely match the ROM. |

## Image sizes

The images above by format and size in pixels.

| Format | Width | Height | Images | Size |
| --- | --- | --- | --- | --- |
| RGBA5551-BE · runtime texture | 16 | 16 | 3 | 1,536 bytes |
| IA4 · runtime texture | 32 | 32 | 1 | 512 bytes |
| RGBA8888 · runtime texture | 16 | 16 | 1 | 1,024 bytes |
| I4 · runtime texture | 32 | 32 | 1 | 512 bytes |

## The game's functions

The game's own code for graphics, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80001DD0` | [func\_80001DD0](../src/main/func_80001DD0.c "[[func_80001DD0]]") |  | Calls guMtxF2L | Matched C |
| `0x80001F70` | [func\_80001F70](../src/main/func_80001F70.c "[[func_80001F70]]") |  | Calls guMtxF2L | Matched C |
| `0x800060E8` | [func\_800060E8](../src/main/func_800060E8.c "[[func_800060E8]]") |  | Calls guMtxF2L | Matched C |
| `0x80019198` | [func\_80019198](../src/main/func_80019198.c "[[func_80019198]]") |  | Calls guLookAtF, guMtxF2L | Matched C |
| `0x8001941C` | [func\_8001941C](../src/main/func_8001941C.c "[[func_8001941C]]") |  | Calls guLookAtF, guMtxF2L, guPerspectiveF | Matched C |
| `0x800296A0` | [func\_800296A0](../src/main/func_800296A0.c "[[func_800296A0]]") |  | Calls guMtxIdentF | Matched C |
| `0x80029794` | [func\_80029794](../src/main/func_80029794.c "[[func_80029794]]") |  | Calls guMtxIdentF | Matched C |
| `0x80029834` | [func\_80029834](../src/main/func_80029834.c "[[func_80029834]]") |  | Calls guMtxIdentF | Matched C |
| `0x800298D8` | [func\_800298D8](../src/main/func_800298D8.c "[[func_800298D8]]") |  | Calls guMtxIdentF | Matched C |
| `0x8002A904` | [func\_8002A904](../src/main/func_8002A904.c "[[func_8002A904]]") |  | Calls guMtxIdentF | Matched C |
| `0x8002AF68` | [func\_8002AF68](../src/main/func_8002AF68.c "[[func_8002AF68]]") |  | Calls guMtxCatF, guMtxF2L, guMtxIdentF and 1 more | Matched C |
| `0x8002B5CC` | [func\_8002B5CC](../src/main/func_8002B5CC.c "[[func_8002B5CC]]") |  | Calls guMtxCatF, guMtxF2L, guMtxIdentF and 1 more | Matched C |
| `0x8002BACC` | [func\_8002BACC](../src/main/func_8002BACC.c "[[func_8002BACC]]") |  | Calls guMtxF2L, guScaleF | Matched C |
| `0x8002BE60` | [func\_8002BE60](../src/main/func_8002BE60.c "[[func_8002BE60]]") |  | Calls guMtxCatF, guMtxF2L, guMtxIdentF and 1 more | Matched C |
| `0x8002E4F8` | [func\_8002E4F8](../src/main/func_8002E4F8.c "[[func_8002E4F8]]") |  | Calls guNormalize | Matched C |
| `0x800306A4` | [func\_800306A4](../src/main/func_800306A4.c "[[func_800306A4]]") |  | Calls guLookAtF, guMtxCatF, guMtxIdentF | Matched C |
| `0x80030978` | [func\_80030978](../src/main/func_80030978.c "[[func_80030978]]") |  | Calls guMtxCatF, guMtxF2L, guMtxIdentF | Matched C |
| `0x80031B48` | [func\_80031B48](../src/main/func_80031B48.c "[[func_80031B48]]") |  | Calls guMtxF2L | Matched C |
| `0x800360B8` | [func\_800360B8](../progress/src/func_800360B8.c "[[func_800360B8]]") |  | Calls guNormalize | Not matched yet |
| `0x800474A4` | [func\_800474A4](../src/main/func_800474A4.c "[[func_800474A4]]") |  | Calls guMtxF2L | Matched C |
| `0x80048988` | [func\_80048988](../src/main/func_80048988.c "[[func_80048988]]") |  | Calls osViSetSpecialFeatures | Matched C |
| `0x80048AB4` | [func\_80048AB4](../src/main/func_80048AB4.c "[[func_80048AB4]]") |  | Calls osViBlack | Matched C |
| `0x8005010C` | [func\_8005010C](../src/main/func_8005010C.c "[[func_8005010C]]") |  | Calls guLookAtF, guMtxF2L, guPerspective | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8002AE94` | `guLookAtHilite` | libultra | Builds a fixed-point viewing matrix and the LookAt and Hilite structures for specular highlights. | Its name |
| `0x80073BC0` | [guLookAtF](../src/main/guLookAtF.c "[[guLookAtF]]") | libultra | Builds a floating-point viewing matrix from an eye position, look-at point and up vector. | Its name |
| `0x80073F40` | `guLookAt` | libultra | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Its name |
| `0x800742D0` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x80074368` | `guMtxL2F` | libultra C library | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x80074410` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x80074460` | `guMtxIdent` | libultra C library | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x80074550` | `guMtxCatF` | libultra handwritten assembly | Multiplies two floating-point 4x4 matrices. | Exact bytes |
| `0x8007462C` | `guMtxXFMF` | libultra handwritten assembly | Transforms a point by a floating-point matrix. | Exact bytes |
| `0x800746E0` | [guNormalize](../src/main/guNormalize.c "[[guNormalize]]") | libultra | Normalises a 3D vector in place to unit length. | Its name |
| `0x80074790` | [guPerspectiveF](../src/main/guPerspectiveF.c "[[guPerspectiveF]]") | libultra | Builds a floating-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Its name |
| `0x80074940` | `guPerspective` | libultra | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Its name |
| `0x80074B10` | [guScaleF](../src/main/guScaleF.c "[[guScaleF]]") | libultra | Builds a floating-point scale matrix. | Its name |
| `0x80074B70` | [guScale](../src/main/guScale.c "[[guScale]]") | libultra | Builds a fixed-point scale matrix. | Its name |
| `0x80074DF0` | [guTranslateF](../src/main/guTranslateF.c "[[guTranslateF]]") | libultra | Builds a floating-point translation matrix. | Its name |
| `0x80074E44` | [guTranslate](../src/main/guTranslate.c "[[guTranslate]]") | libultra | Builds a fixed-point translation matrix. | Its name |
| `0x800750D0` | [osViSetSpecialFeatures](../src/main/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x80075240` | [osViBlack](../src/main/osViBlack.c "[[osViBlack]]") | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x8007DC40` | `osDpSetNextBuffer` | libultra | Points the RDP at a new command buffer by setting its start and end registers; returns -1 if the RDP is busy. | Its name |
| `0x8007DF90` | [\_\_osViInit](../src/main/__osViInit.c "[[__osViInit]]") | libultra | Initialises the video interface's contexts and default mode. | Its name |
| `0x8007E450` | [osViSetEvent](../src/main/osViSetEvent.c "[[osViSetEvent]]") | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x8007E4B0` | [osViSetMode](../src/main/osViSetMode.c "[[osViSetMode]]") | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x8007E500` | [osViSwapBuffer](../src/main/osViSwapBuffer.c "[[osViSwapBuffer]]") | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x8007E550` | `__osViSwapContext` | libultra | Programs the video interface's registers from the next context at retrace. | Its name |
