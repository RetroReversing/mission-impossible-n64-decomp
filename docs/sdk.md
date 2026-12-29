# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| libultra |  | 36: `guLookAtHilite`, `guLookAt`, `guPerspective`, `osContSetCh`, `osEepromProbe`, … | 14,636 bytes |
| libultra C library | libultra 2.0J–2.0L | 10: `alLink`, `alUnlink`, `alHeapDBAlloc`, `memcpy`, `alAuxBusPull`, … | 1,020 bytes |
| libc |  | 9: `strchr`, [proutSprintf](../src/main/proutSprintf.c "[[proutSprintf]]"), `_Printf`, `_Putfld`, `_Litob`, … | 6,356 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 8: `__osRestoreInt`, `osGetCount`, `__osGetSR`, `__osProbeTLB`, `__osSetCompare`, … | 368 bytes |
| libultra C library | libultra 2.0H | 4: `guMtxL2F`, `__osContAddressCrc`, `__osContDataCrc`, `__osSumcalc` | 396 bytes |
| libultra C library | libultra 2.0J | 3: `guMtxF2L`, `guMtxIdentF`, `guMtxIdent` | 472 bytes |
| KMC handwritten runtime | KMC libgcc 64-bit divide | 3: `func_80083898`, `func_80083994`, `func_80083BD0` | 476 bytes |
| libultra handwritten assembly | libultra 2.0J | 2: `guMtxCatF`, `guMtxXFMF` | 392 bytes |
| n64-runtime-assembly 1 |  | 2: `doubleToFix64`, `fix64ToDouble` | 532 bytes |
| libultra handwritten assembly | libultra 2.0H–2.0L | 1: `func_80073A30` | 8 bytes |
| libultra C library | libultra 2.0K–2.0L | 1: `strlen` | 36 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | libultra 2.0I | 1: `__osDisableInt` | 32 bytes |
| libultra 2.0D |  | 1: `setIntState` | 160 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 1: `osWritebackDCache` | 116 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 1: `__osEnqueueThread` | 72 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| naudio |  | 1: `alFxNew` | 1,176 bytes |
| SDK |  | 1: [decodeChunk](../progress/src/decodeChunk.c "[[decodeChunk]]") | 376 bytes |
| libultra handwritten assembly | overlap-aware scheduled copy | 1: `bcopy` | 796 bytes |
| libultra handwritten assembly | period and modern GNU assemblers | 1: `bzero` | 160 bytes |
| libultra handwritten assembly | scheduled instruction cache invalidation | 1: `osInvalICache` | 116 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x8002AE94` | `guLookAtHilite` | `guLookAtHilite` | libultra | Builds a fixed-point viewing matrix and the LookAt and Hilite structures for specular highlights. | Its name |
| `0x80072C4C` | `alLink` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x80072C6C` | `alUnlink` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x80072CE0` | `alHeapDBAlloc` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x80073A30` | `func_80073A30` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x80073F40` | `guLookAt` | `guLookAt` | libultra | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Its name |
| `0x800742D0` | `guMtxF2L` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x80074368` | `guMtxL2F` | `guMtxL2F` | libultra C library | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x80074410` | `guMtxIdentF` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x80074460` | `guMtxIdent` | `guMtxIdent` | libultra C library | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x80074550` | `guMtxCatF` | `guMtxCatF` | libultra handwritten assembly | Multiplies two floating-point 4x4 matrices. | Exact bytes |
| `0x8007462C` | `guMtxXFMF` | `guMtxXFMF` | libultra handwritten assembly | Transforms a point by a floating-point matrix. | Exact bytes |
| `0x80074940` | `guPerspective` | `guPerspective` | libultra | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Its name |
| `0x800752A0` | `osContSetCh` | `osContSetCh` | libultra | Sets how many controller channels are read. | Its name |
| `0x80075300` | `osEepromProbe` | `osEepromProbe` | libultra | Checks for a cartridge EEPROM and returns its type (4Kbit or 16Kbit), or 0 if none is present. | Its name |
| `0x80075680` | `osPfsInitPak` | `osPfsInitPak` | libultra | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Its name |
| `0x80075830` | `osMotorStop` | `osMotorStop` | libultra | Turns the Rumble Pak motor off. | Its name |
| `0x800759C0` | `osMotorStart` | `osMotorStart` | libultra | Turns the Rumble Pak motor on. | Its name |
| `0x80075B50` | `osMotorInit` | `osMotorInit` | libultra | Initialises the Rumble Pak on a controller port and fills in its handle; returns an error if absent. | Its name |
| `0x80075F70` | `osCreatePiManager` | `osCreatePiManager` | libultra | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Its name |
| `0x80076830` | `strchr` | `strchr` | libc | Returns a pointer to the first occurrence of a character in a string, or NULL. | Its name |
| `0x80076870` | `strlen` | `strlen` | libultra C library | Returns the length of a NUL-terminated string. | Exact bytes |
| `0x80076894` | `memcpy` | `memcpy` | libultra C library | Copies a given number of bytes from source to destination and returns the destination. | Exact bytes |
| `0x80076918` | [proutSprintf](../src/main/proutSprintf.c "[[proutSprintf]]") | `proutSprintf` | libc | Output callback for sprintf: copies formatted characters into the destination string. | Its name |
| `0x80076950` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x80076A00` | `__osDisableInt` | `__osDisableInt` | libultra handwritten assembly | Disables interrupts and returns the previous interrupt state. | Exact bytes |
| `0x80076A20` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x80076AA0` | `setIntState` | `osSetIntMask` | libultra 2.0D |  | Its name |
| `0x80076B40` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x80076BC0` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x80076D10` | `osGetTime` | `osGetTime` | libultra | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Its name |
| `0x80077190` | `osSetEventMesg` | `osSetEventMesg` | libultra | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Its name |
| `0x80077500` | `__osTimerServicesInit` | `__osTimerServicesInit` | libultra | Initialises the timer list and counters at boot. | Its name |
| `0x8007809C` | `__scExec` | `__scExec` | libultra | Scheduler helper: starts a task on the RSP (and RDP, for graphics) and marks those units busy. | Its name |
| `0x800785B4` | `__osPackEepReadData` | `__osPackEepReadData` | libultra | Builds the joybus command block to read an EEPROM block. | Its name |
| `0x80078670` | `osEepromWrite` | `osEepromWrite` | libultra | Writes one 8-byte block of the cartridge EEPROM at the given block address. | Its name |
| `0x800787F8` | `__osPackEepWriteData` | `__osPackEepWriteData` | libultra | Builds the joybus command block to write an EEPROM block. | Its name |
| `0x800788BC` | `__osEepStatus` | `__osEepStatus` | libultra | Queries the EEPROM's presence and type through the joybus. | Its name |
| `0x80078A50` | `__osContRamRead` | `__osContRamRead` | libultra | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Its name |
| `0x80078C84` | `__osPackRamReadData` | `__osPackRamReadData` | libultra | Builds the joybus command block to read Controller Pak memory. | Its name |
| `0x80078E20` | `__osContRamWrite` | `__osContRamWrite` | libultra | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Its name |
| `0x80079040` | `__osPackRamWriteData` | `__osPackRamWriteData` | libultra | Builds the joybus command block to write Controller Pak memory. | Its name |
| `0x800793C0` | `osContInit` | `osContInit` | libultra | Initialises the serial interface and controllers, reporting which are present. | Its name |
| `0x800798F0` | `osPfsIsPlug` | `osPfsIsPlug` | libultra | Returns a bit pattern of which controller ports have a pak inserted. | Its name |
| `0x80079A6C` | `__osPfsRequestData` | `__osPfsRequestData` | libultra | Builds the joybus query for Controller Pak status. | Its name |
| `0x80079BD0` | `osCartRomInit` | `osCartRomInit` | libultra | Initialises and returns the PI handle for the cartridge ROM. | Its name |
| `0x8007A314` | `__osEnqueueAndYield` | `__osEnqueueAndYield` | libultra |  | Its name |
| `0x8007A41C` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x8007A464` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x8007A600` | `osInitialize` | `osInitialize` | libultra | Boot-time OS initialisation: sets up exception vectors, the FPU, PI access and boot globals such as osTvType and osMemSize. | Its name |
| `0x8007A9B4` | `alFxNew` | `alFxNew` | naudio | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Its name |
| `0x8007BACC` | [decodeChunk](../progress/src/decodeChunk.c "[[decodeChunk]]") | `decodeChunk` | SDK | ADPCM decoder helper: emits the audio commands that DMA and decode one chunk of compressed samples. | Its name |
| `0x8007BC50` | `alAuxBusPull` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x8007C760` | `_ldexpf` | `_ldexpf` | libultra C library | Multiplies a float by a power of two (ldexp for float). | Exact bytes |
| `0x8007CAB0` | `alMainBusPull` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x8007DBE0` | `alCopy` | `alCopy` | libultra C library | Copies a number of bytes from one buffer to another; a simple audio library helper. | Exact bytes |
| `0x8007DC40` | `osDpSetNextBuffer` | `osDpSetNextBuffer` | libultra | Points the RDP at a new command buffer by setting its start and end registers; returns -1 if the RDP is busy. | Its name |
| `0x8007E550` | `__osViSwapContext` | `__osViSwapContext` | libultra | Programs the video interface's registers from the next context at retrace. | Its name |
| `0x8007EAF0` | `__osContAddressCrc` | `__osContAddressCrc` | libultra C library | Computes the 5-bit CRC of a Controller Pak address sent with a read or write. | Exact bytes |
| `0x8007EB38` | `__osContDataCrc` | `__osContDataCrc` | libultra C library | Computes the 8-bit CRC of a 32-byte Controller Pak data block. | Exact bytes |
| `0x8007EBA0` | `__osSumcalc` | `__osSumcalc` | libultra C library | Computes a simple byte sum over a buffer, used for Controller Pak checks. | Exact bytes |
| `0x8007EBD8` | `__osIdCheckSum` | `__osIdCheckSum` | libultra C library | Computes the two checksums of a Controller Pak ID block. | Exact bytes |
| `0x8007EC1C` | `__osRepairPackId` | `__osRepairPackId` | libultra | Rewrites a damaged Controller Pak ID block. | Its name |
| `0x8007EEFC` | `__osCheckPackId` | `__osCheckPackId` | libultra | Checks the Controller Pak ID block's backup copies and repairs bad ones. | Its name |
| `0x8007F060` | `__osGetId` | `__osGetId` | libultra | Reads and validates the Controller Pak's ID block, repairing it if needed. | Its name |
| `0x8007F304` | `__osPfsRWInode` | `__osPfsRWInode` | libultra | Reads or writes a Controller Pak inode table and its backup. | Its name |
| `0x8007F630` | `osPfsChecker` | `osPfsChecker` | libultra | Checks and repairs the Controller Pak file system (inode table and directory) consistency. | Its name |
| `0x8008059C` | `__osLeoResume` | `__osLeoResume` | libultra | Resumes 64DD transfers after an interrupt. | Its name |
| `0x80080650` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x80080970` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x80080A10` | `_Printf` | `_Printf` | libc | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Its name |
| `0x80080F90` | `_Putfld` | `_Putfld` | libc | Formats one printf conversion field (integer, float, string, character or pointer) into the output buffer. | Its name |
| `0x80081460` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x80081470` | `__osGetSR` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80081480` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x80081500` | `__osProbeTLB` | `__osProbeTLB` | libultra handwritten assembly | Looks up a virtual address in the TLB and returns its physical address, or -1. | Exact bytes |
| `0x800815C0` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x800815D0` | `__osSetFpcCsr` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x800815E0` | `__osSetSR` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x800815F0` | `osMapTLBRdb` | `osMapTLBRdb` | libultra handwritten assembly | Maps a TLB entry over the rdb debug port's address range for host communication. | Exact bytes |
| `0x800818E0` | `_Litob` | `_Litob` | libc | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Its name |
| `0x80081B30` | `_Ldtob` | `_Ldtob` | libc | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Its name |
| `0x80081F7C` | `_Ldunscale` | `_Ldunscale` | libc | Splits a double into a scaled fraction and a binary exponent, handling infinity and NaN for printf. | Its name |
| `0x80082014` | `_Genld` | `_Genld` | libc | Formats a long double (double) for printf's %e, %f and %g conversions from its digit string and exponent. | Its name |
| `0x800825C0` | `ldiv` | `ldiv` | libultra C library | Divides two longs, returning the quotient and remainder in an ldiv_t. | Exact bytes |
| `0x80082644` | `lldiv` | `lldiv` | libc | Divides two long longs, returning the quotient and remainder in an lldiv_t. | Its name |
| `0x80083898` | `func_80083898` | `__udivdi3_by_64` | KMC handwritten runtime |  | Exact bytes |
| `0x80083994` | `func_80083994` | `__udivdi3_by_32` | KMC handwritten runtime |  | Exact bytes |
| `0x80083BD0` | `func_80083BD0` | `__udivdi3` | KMC handwritten runtime |  | Exact bytes |
| `0x80083C30` | `doubleToFix64` | `f64ToFixed60` | n64-runtime-assembly 1 |  | Its name |
| `0x80083D50` | `fix64ToDouble` | `fixed60ToF64` | n64-runtime-assembly 1 |  | Its name |
