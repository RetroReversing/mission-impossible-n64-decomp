# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| libultra |  | 120: `guLookAtHilite`, [alSynNew](../src/main/alSynNew.c "[[alSynNew]]"), [\_\_allocParam](../src/main/__allocParam.c "[[__allocParam]]"), [\_\_nextSampleTime](../src/main/__nextSampleTime.c "[[__nextSampleTime]]"), [alSynAddPlayer](../src/main/alSynAddPlayer.c "[[alSynAddPlayer]]"), … | 32,972 bytes |
| naudio |  | 34: [alInit](../src/main/alInit.c "[[alInit]]"), [alClose](../src/main/alClose.c "[[alClose]]"), [alHeapInit](../src/main/alHeapInit.c "[[alHeapInit]]"), [alAudioFrame](../src/main/alAudioFrame.c "[[alAudioFrame]]"), [\_collectPVoices](../src/main/_collectPVoices.c "[[_collectPVoices]]"), … | 11,992 bytes |
| libc |  | 12: `strchr`, [sprintf](../src/main/sprintf.c "[[sprintf]]"), [proutSprintf](../src/main/proutSprintf.c "[[proutSprintf]]"), [\_frexpf](../src/main/_frexpf.c "[[_frexpf]]"), `_Printf`, … | 6,868 bytes |
| libultra C library | libultra 2.0J–2.0L | 10: `alLink`, `alUnlink`, `alHeapDBAlloc`, `memcpy`, `alAuxBusPull`, … | 1,020 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 8: `__osRestoreInt`, `osGetCount`, `__osGetSR`, `__osProbeTLB`, `__osSetCompare`, … | 368 bytes |
| libultra C library | libultra 2.0H | 4: `guMtxL2F`, `__osContAddressCrc`, `__osContDataCrc`, `__osSumcalc` | 396 bytes |
| libultra C library | libultra 2.0J | 3: `guMtxF2L`, `guMtxIdentF`, `guMtxIdent` | 472 bytes |
| KMC handwritten runtime | KMC libgcc 64-bit divide | 3: `func_80083898`, `func_80083994`, `func_80083BD0` | 476 bytes |
| libultra handwritten assembly | libultra 2.0J | 2: `guMtxCatF`, `guMtxXFMF` | 392 bytes |
| libultra 2.0D |  | 2: `func_80076AA0`, `func_8007A314` | 424 bytes |
| n64-runtime-assembly 1 |  | 2: `func_80083C30`, `func_80083D50` | 532 bytes |
| libultra handwritten assembly | libultra 2.0H–2.0L | 1: `func_80073A30` | 8 bytes |
| libultra C library | libultra 2.0K–2.0L | 1: `strlen` | 36 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | libultra 2.0I | 1: `__osDisableInt` | 32 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 1: `osWritebackDCache` | 116 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 1: `__osEnqueueThread` | 72 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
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
| `0x80072BF0` | [alInit](../src/main/alInit.c "[[alInit]]") | `alInit` | naudio | Initialises the audio library and its synthesizer from a configuration. | Its name |
| `0x80072C1C` | [alClose](../src/main/alClose.c "[[alClose]]") | `alClose` | naudio | Shuts down the audio library and its synthesizer. | Its name |
| `0x80072C4C` | `alLink` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x80072C6C` | `alUnlink` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x80072CA0` | [alHeapInit](../src/main/alHeapInit.c "[[alHeapInit]]") | `alHeapInit` | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x80072CE0` | `alHeapDBAlloc` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x80072D30` | [alSynNew](../src/main/alSynNew.c "[[alSynNew]]") | `alSynNew` | libultra | Initialises the synthesizer driver: its voices, physical voice pool, buses and effects, from a configuration. | Its name |
| `0x80072FFC` | [alAudioFrame](../src/main/alAudioFrame.c "[[alAudioFrame]]") | `alAudioFrame` | naudio | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Its name |
| `0x800731AC` | [\_\_allocParam](../src/main/__allocParam.c "[[__allocParam]]") | `__allocParam` | libultra | Takes a parameter-update record from the synthesizer's free list for scheduling voice changes. | Its name |
| `0x800731F0` | [\_collectPVoices](../src/main/_collectPVoices.c "[[_collectPVoices]]") | `_collectPVoices` | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x80073244` | [\_freePVoice](../src/main/_freePVoice.c "[[_freePVoice]]") | `_freePVoice` | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x80073284` | [\_timeToSamplesNoRound](../src/main/_timeToSamplesNoRound.c "[[_timeToSamplesNoRound]]") | `_timeToSamplesNoRound` | naudio | Helper: converts microseconds to an output sample count without rounding. | Its name |
| `0x800732CC` | [\_timeToSamples](../src/main/_timeToSamples.c "[[_timeToSamples]]") | `_timeToSamples` | naudio | Helper: converts microseconds to an output sample count, rounded to the frame granularity. | Its name |
| `0x80073318` | [\_\_nextSampleTime](../src/main/__nextSampleTime.c "[[__nextSampleTime]]") | `__nextSampleTime` | libultra | Computes the sample time of the synthesizer's next client callback. | Its name |
| `0x800733D0` | [alSynAddPlayer](../src/main/alSynAddPlayer.c "[[alSynAddPlayer]]") | `alSynAddPlayer` | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x80073420` | [alSynAllocVoice](../src/main/alSynAllocVoice.c "[[alSynAllocVoice]]") | `alSynAllocVoice` | libultra | Allocates a physical voice for a player, stealing a lower-priority one if needed; returns true on success. | Its name |
| `0x80073548` | [\_allocatePVoice](../src/main/_allocatePVoice.c "[[_allocatePVoice]]") | `_allocatePVoice` | naudio | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Its name |
| `0x80073600` | [alSynStopVoice](../src/main/alSynStopVoice.c "[[alSynStopVoice]]") | `alSynStopVoice` | libultra | Stops a synthesizer voice. | Its name |
| `0x80073680` | [alSynStartVoice](../src/main/alSynStartVoice.c "[[alSynStartVoice]]") | `alSynStartVoice` | libultra | Starts a synthesizer voice playing a wavetable. | Its name |
| `0x80073720` | [alSynSetPitch](../src/main/alSynSetPitch.c "[[alSynSetPitch]]") | `alSynSetPitch` | libultra | Sets the pitch ratio of a synthesizer voice. | Its name |
| `0x800737B0` | [alSynSetVol](../src/main/alSynSetVol.c "[[alSynSetVol]]") | `alSynSetVol` | libultra | Ramps a synthesizer voice's volume to a target over a given time. | Its name |
| `0x80073870` | [alSynSetFXMix](../src/main/alSynSetFXMix.c "[[alSynSetFXMix]]") | `alSynSetFXMix` | libultra | Sets how much of a voice is sent to the effects bus. | Its name |
| `0x80073900` | [alSynSetPan](../src/main/alSynSetPan.c "[[alSynSetPan]]") | `alSynSetPan` | libultra | Sets the stereo pan of a synthesizer voice. | Its name |
| `0x80073990` | [alSynAllocFX](../src/main/alSynAllocFX.c "[[alSynAllocFX]]") | `alSynAllocFX` | libultra | Allocates an effects (reverb) bus on the synthesizer with the given configuration. | Its name |
| `0x80073A30` | `func_80073A30` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x80073B90` | [coss](../src/main/coss.c "[[coss]]") | `coss` | libultra | Returns the cosine of a 16-bit binary angle as a signed 16-bit fixed-point value. | Its name |
| `0x80073BC0` | [guLookAtF](../src/camera/guLookAtF.c "[[guLookAtF]]") | `guLookAtF` | libultra | Builds a floating-point viewing matrix from an eye position, look-at point and up vector. | Its name |
| `0x80073F40` | `guLookAt` | `guLookAt` | libultra | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Its name |
| `0x800742D0` | `guMtxF2L` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x80074368` | `guMtxL2F` | `guMtxL2F` | libultra C library | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x80074410` | `guMtxIdentF` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x80074460` | `guMtxIdent` | `guMtxIdent` | libultra C library | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x80074550` | `guMtxCatF` | `guMtxCatF` | libultra handwritten assembly | Multiplies two floating-point 4x4 matrices. | Exact bytes |
| `0x8007462C` | `guMtxXFMF` | `guMtxXFMF` | libultra handwritten assembly | Transforms a point by a floating-point matrix. | Exact bytes |
| `0x800746E0` | [guNormalize](../src/main/guNormalize.c "[[guNormalize]]") | `guNormalize` | libultra | Normalises a 3D vector in place to unit length. | Its name |
| `0x80074790` | [guPerspectiveF](../src/main/guPerspectiveF.c "[[guPerspectiveF]]") | `guPerspectiveF` | libultra | Builds a floating-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Its name |
| `0x80074940` | `guPerspective` | `guPerspective` | libultra | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Its name |
| `0x80074B10` | [guScaleF](../src/main/guScaleF.c "[[guScaleF]]") | `guScaleF` | libultra | Builds a floating-point scale matrix. | Its name |
| `0x80074B70` | [guScale](../src/main/guScale.c "[[guScale]]") | `guScale` | libultra | Builds a fixed-point scale matrix. | Its name |
| `0x80074D90` | [sins](../src/main/sins.c "[[sins]]") | `sins` | libultra | Returns the sine of a 16-bit angle (0x10000 per turn) as a signed 1.15 fixed-point value, from a lookup table. | Its name |
| `0x80074DF0` | [guTranslateF](../src/main/guTranslateF.c "[[guTranslateF]]") | `guTranslateF` | libultra | Builds a floating-point translation matrix. | Its name |
| `0x80074E44` | [guTranslate](../src/main/guTranslate.c "[[guTranslate]]") | `guTranslate` | libultra | Builds a fixed-point translation matrix. | Its name |
| `0x80074EC0` | [guRandom](../src/main/guRandom.c "[[guRandom]]") | `guRandom` | libultra | Returns a pseudo-random 32-bit number. | Its name |
| `0x80074F00` | [osAiSetFrequency](../src/main/osAiSetFrequency.c "[[osAiSetFrequency]]") | `osAiSetFrequency` | libultra | Sets the audio DAC output frequency, returning the rate actually used. | Its name |
| `0x800750D0` | [osViSetSpecialFeatures](../src/main/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | `osViSetSpecialFeatures` | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x80075240` | [osViBlack](../src/main/osViBlack.c "[[osViBlack]]") | `osViBlack` | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x800752A0` | `osContSetCh` | `osContSetCh` | libultra | Sets how many controller channels are read. | Its name |
| `0x80075300` | `osEepromProbe` | `osEepromProbe` | libultra | Checks for a cartridge EEPROM and returns its type (4Kbit or 16Kbit), or 0 if none is present. | Its name |
| `0x80075680` | `osPfsInitPak` | `osPfsInitPak` | libultra | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Its name |
| `0x80075830` | `osMotorStop` | `osMotorStop` | libultra | Turns the Rumble Pak motor off. | Its name |
| `0x800759C0` | `osMotorStart` | `osMotorStart` | libultra | Turns the Rumble Pak motor on. | Its name |
| `0x80075B50` | `osMotorInit` | `osMotorInit` | libultra | Initialises the Rumble Pak on a controller port and fills in its handle; returns an error if absent. | Its name |
| `0x80075F70` | `osCreatePiManager` | `osCreatePiManager` | libultra | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Its name |
| `0x80076100` | [osEPiRawStartDma](../src/main/osEPiRawStartDma.c "[[osEPiRawStartDma]]") | `osEPiRawStartDma` | libultra | Starts a PI DMA through the given handle directly, setting its domain timings, without the PI manager. | Its name |
| `0x800762D0` | [\_\_osDevMgrMain](../src/disk/__osDevMgrMain.c "[[__osDevMgrMain]]") | `__osDevMgrMain` | libultra | The PI/EPI device manager thread: takes I/O requests from its queue and performs the DMA or reads. | Its name |
| `0x80076780` | [osPiStartDma](../src/main/osPiStartDma.c "[[osPiStartDma]]") | `osPiStartDma` | libultra | Queues a cartridge ROM DMA request with the PI manager; completion is reported to the request's message queue. | Its name |
| `0x80076830` | `strchr` | `strchr` | libc | Returns a pointer to the first occurrence of a character in a string, or NULL. | Its name |
| `0x80076870` | `strlen` | `strlen` | libultra C library | Returns the length of a NUL-terminated string. | Exact bytes |
| `0x80076894` | `memcpy` | `memcpy` | libultra C library | Copies a given number of bytes from source to destination and returns the destination. | Exact bytes |
| `0x800768C0` | [sprintf](../src/main/sprintf.c "[[sprintf]]") | `sprintf` | libc | Formats text into a string like the C library sprintf; returns the number of characters written. | Its name |
| `0x80076918` | [proutSprintf](../src/main/proutSprintf.c "[[proutSprintf]]") | `proutSprintf` | libc | Output callback for sprintf: copies formatted characters into the destination string. | Its name |
| `0x80076950` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x80076A00` | `__osDisableInt` | `__osDisableInt` | libultra handwritten assembly | Disables interrupts and returns the previous interrupt state. | Exact bytes |
| `0x80076A20` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x80076AA0` | `func_80076AA0` | `osSetIntMask` | libultra 2.0D |  | Its name |
| `0x80076B40` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x80076BC0` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x80076BF0` | [osCreateMesgQueue](../src/main/osCreateMesgQueue.c "[[osCreateMesgQueue]]") | `osCreateMesgQueue` | libultra | Initialises a message queue over a caller-supplied array of message slots, empty and with no waiting threads. | Its name |
| `0x80076C20` | [osCreateThread](../src/main/osCreateThread.c "[[osCreateThread]]") | `osCreateThread` | libultra | Initialises a thread control block with its entry point, argument, stack and priority, leaving it stopped until osStartThread. | Its name |
| `0x80076D10` | `osGetTime` | `osGetTime` | libultra | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Its name |
| `0x80076DA0` | [osJamMesg](../src/main/osJamMesg.c "[[osJamMesg]]") | `osJamMesg` | libultra | Puts a message at the front of a message queue, optionally blocking while the queue is full; returns -1 if it would block. | Its name |
| `0x80076EE0` | [osRecvMesg](../src/main/osRecvMesg.c "[[osRecvMesg]]") | `osRecvMesg` | libultra | Takes the oldest message from a queue, optionally blocking until one arrives; returns -1 if empty and not blocking. | Its name |
| `0x80077010` | [\_\_osResetGlobalIntMask](../src/main/__osResetGlobalIntMask.c "[[__osResetGlobalIntMask]]") | `__osResetGlobalIntMask` | libultra | Clears bits in the global interrupt mask. | Its name |
| `0x80077060` | [osSendMesg](../src/main/osSendMesg.c "[[osSendMesg]]") | `osSendMesg` | libultra | Appends a message to a queue, optionally blocking while it is full, and wakes a waiting receiver; returns -1 if full and not blocking. | Its name |
| `0x80077190` | `osSetEventMesg` | `osSetEventMesg` | libultra | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Its name |
| `0x800771F0` | [\_\_osSetGlobalIntMask](../src/main/__osSetGlobalIntMask.c "[[__osSetGlobalIntMask]]") | `__osSetGlobalIntMask` | libultra | Sets bits in the global interrupt mask. | Its name |
| `0x80077230` | [osSetThreadPri](../src/main/osSetThreadPri.c "[[osSetThreadPri]]") | `osSetThreadPri` | libultra | Changes a thread's priority, rescheduling if a higher-priority thread becomes runnable. | Its name |
| `0x80077300` | [osSetTimer](../src/main/osSetTimer.c "[[osSetTimer]]") | `osSetTimer` | libultra | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Its name |
| `0x800773A0` | [osStartThread](../src/main/osStartThread.c "[[osStartThread]]") | `osStartThread` | libultra | Makes a stopped or new thread runnable, switching to it if it has higher priority than the caller. | Its name |
| `0x800774C0` | [\_\_osDequeueThread](../src/main/__osDequeueThread.c "[[__osDequeueThread]]") | `__osDequeueThread` | libultra | Removes a thread from a thread queue. | Its name |
| `0x80077500` | `__osTimerServicesInit` | `__osTimerServicesInit` | libultra | Initialises the timer list and counters at boot. | Its name |
| `0x80077554` | [\_\_osTimerInterrupt](../src/main/__osTimerInterrupt.c "[[__osTimerInterrupt]]") | `__osTimerInterrupt` | libultra | Handles the timer interrupt: fires expired timers and schedules the next. | Its name |
| `0x80077690` | [\_\_osSetTimerIntr](../src/main/__osSetTimerIntr.c "[[__osSetTimerIntr]]") | `__osSetTimerIntr` | libultra | Programs the CPU compare register for the next timer interrupt. | Its name |
| `0x800776F0` | [\_\_osInsertTimer](../src/main/__osInsertTimer.c "[[__osInsertTimer]]") | `__osInsertTimer` | libultra | Inserts a timer into the timer list sorted by expiry and returns its time. | Its name |
| `0x80077800` | [osVirtualToPhysical](../src/main/osVirtualToPhysical.c "[[osVirtualToPhysical]]") | `osVirtualToPhysical` | libultra | Converts a virtual address (KSEG0, KSEG1 or TLB-mapped) to a physical address. | Its name |
| `0x80077860` | [osYieldThread](../src/main/osYieldThread.c "[[osYieldThread]]") | `osYieldThread` | libultra | Gives up the CPU to other runnable threads of the same priority. | Its name |
| `0x800778C0` | [osCreateScheduler](../src/main/osCreateScheduler.c "[[osCreateScheduler]]") | `osCreateScheduler` | libultra | Creates the sample scheduler thread that coordinates graphics and audio RSP tasks with retrace interrupts. | Its name |
| `0x80077A08` | [osScAddClient](../src/main/osScAddClient.c "[[osScAddClient]]") | `osScAddClient` | libultra | Registers a client with the scheduler to receive retrace and pre-NMI messages on its queue. | Its name |
| `0x80077A60` | [osScRemoveClient](../src/main/osScRemoveClient.c "[[osScRemoveClient]]") | `osScRemoveClient` | libultra | Unregisters a client from the scheduler's retrace notifications. | Its name |
| `0x80077AF8` | [\_\_scMain](../src/main/__scMain.c "[[__scMain]]") | `__scMain` | libultra | Main loop of the scheduler thread (sched.c): waits for retrace, RSP and RDP events and dispatches them. | Its name |
| `0x80077BFC` | [\_\_scHandleRetrace](../src/main/__scHandleRetrace.c "[[__scHandleRetrace]]") | `__scHandleRetrace` | libultra | Scheduler handler for vertical retrace: pulls new tasks, starts work and notifies client threads of the retrace. | Its name |
| `0x80077CFC` | [\_\_scHandleRSP](../src/main/__scHandleRSP.c "[[__scHandleRSP]]") | `__scHandleRSP` | libultra | Scheduler handler for the RSP-done interrupt: completes or resumes yielded tasks and schedules the next. | Its name |
| `0x80077E0C` | [\_\_scHandleRDP](../src/main/__scHandleRDP.c "[[__scHandleRDP]]") | `__scHandleRDP` | libultra | Scheduler handler for the RDP-done interrupt: finishes the graphics task and schedules the next work. | Its name |
| `0x80077EEC` | [\_\_scTaskReady](../src/main/__scTaskReady.c "[[__scTaskReady]]") | `__scTaskReady` | libultra | Scheduler helper: returns whether a task's framebuffer is free so it can run (not still on screen). | Its name |
| `0x80077F40` | [\_\_scTaskComplete](../src/main/__scTaskComplete.c "[[__scTaskComplete]]") | `__scTaskComplete` | libultra | Scheduler helper: checks whether a task is fully done and, if so, sends its completion message; returns 1 if done. | Its name |
| `0x80077FF0` | [\_\_scAppendList](../src/main/__scAppendList.c "[[__scAppendList]]") | `__scAppendList` | libultra | Scheduler helper: appends a task to the audio or graphics queue it belongs to. | Its name |
| `0x8007809C` | `__scExec` | `__scExec` | libultra | Scheduler helper: starts a task on the RSP (and RDP, for graphics) and marks those units busy. | Its name |
| `0x800781D0` | [\_\_scYield](../src/main/__scYield.c "[[__scYield]]") | `__scYield` | libultra | Scheduler helper: asks the running graphics task on the RSP to yield so an audio task can run. | Its name |
| `0x80078208` | [\_\_scSchedule](../src/main/__scSchedule.c "[[__scSchedule]]") | `__scSchedule` | libultra | Scheduler helper: picks the next audio and graphics tasks that can run given which units are free. | Its name |
| `0x80078420` | [osEepromRead](../src/main/osEepromRead.c "[[osEepromRead]]") | `osEepromRead` | libultra | Reads one 8-byte block of the cartridge EEPROM at the given block address. | Its name |
| `0x800785B4` | `__osPackEepReadData` | `__osPackEepReadData` | libultra | Builds the joybus command block to read an EEPROM block. | Its name |
| `0x80078670` | `osEepromWrite` | `osEepromWrite` | libultra | Writes one 8-byte block of the cartridge EEPROM at the given block address. | Its name |
| `0x800787F8` | `__osPackEepWriteData` | `__osPackEepWriteData` | libultra | Builds the joybus command block to write an EEPROM block. | Its name |
| `0x800788BC` | `__osEepStatus` | `__osEepStatus` | libultra | Queries the EEPROM's presence and type through the joybus. | Its name |
| `0x80078A50` | `__osContRamRead` | `__osContRamRead` | libultra | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Its name |
| `0x80078C84` | `__osPackRamReadData` | `__osPackRamReadData` | libultra | Builds the joybus command block to read Controller Pak memory. | Its name |
| `0x80078E20` | `__osContRamWrite` | `__osContRamWrite` | libultra | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Its name |
| `0x80079040` | `__osPackRamWriteData` | `__osPackRamWriteData` | libultra | Builds the joybus command block to write Controller Pak memory. | Its name |
| `0x800791E0` | [osContStartReadData](../src/main/osContStartReadData.c "[[osContStartReadData]]") | `osContStartReadData` | libultra | Starts reading controller button and stick data over the serial interface. | Its name |
| `0x80079268` | [osContGetReadData](../src/main/osContGetReadData.c "[[osContGetReadData]]") | `osContGetReadData` | libultra | Reads the controller button and stick data after osContStartReadData completes. | Its name |
| `0x80079304` | [\_\_osPackReadData](../src/main/__osPackReadData.c "[[__osPackReadData]]") | `__osPackReadData` | libultra | Builds the joybus command block to read controller buttons and sticks. | Its name |
| `0x800793C0` | `osContInit` | `osContInit` | libultra | Initialises the serial interface and controllers, reporting which are present. | Its name |
| `0x80079644` | [\_\_osPackRequestData](../src/main/__osPackRequestData.c "[[__osPackRequestData]]") | `__osPackRequestData` | libultra | Builds the joybus command block to query controllers' status. | Its name |
| `0x80079700` | [\_\_osPfsGetStatus](../src/main/__osPfsGetStatus.c "[[__osPfsGetStatus]]") | `__osPfsGetStatus` | libultra | Returns whether a Controller Pak is inserted in a controller. | Its name |
| `0x800797E0` | [\_\_osPfsRequestOneChannel](../src/main/__osPfsRequestOneChannel.c "[[__osPfsRequestOneChannel]]") | `__osPfsRequestOneChannel` | libultra | Builds the joybus query for one channel's Controller Pak status. | Its name |
| `0x80079870` | [\_\_osPfsGetOneChannelData](../src/main/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]") | `__osPfsGetOneChannelData` | libultra | Reads one channel's reply from a Controller Pak query. | Its name |
| `0x800798F0` | `osPfsIsPlug` | `osPfsIsPlug` | libultra | Returns a bit pattern of which controller ports have a pak inserted. | Its name |
| `0x80079A6C` | `__osPfsRequestData` | `__osPfsRequestData` | libultra | Builds the joybus query for Controller Pak status. | Its name |
| `0x80079BD0` | `osCartRomInit` | `osCartRomInit` | libultra | Initialises and returns the PI handle for the cartridge ROM. | Its name |
| `0x8007A314` | `func_8007A314` | `__osEnqueueAndYield` | libultra 2.0D |  | Its name |
| `0x8007A41C` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x8007A464` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x8007A600` | `osInitialize` | `osInitialize` | libultra | Boot-time OS initialisation: sets up exception vectors, the FPU, PI access and boot globals such as osTvType and osMemSize. | Its name |
| `0x8007A810` | [osLeoDiskInit](../src/main/osLeoDiskInit.c "[[osLeoDiskInit]]") | `osLeoDiskInit` | libultra | Initialises and returns the PI handle for the 64DD disk drive. | Its name |
| `0x8007A9B4` | `alFxNew` | `alFxNew` | naudio | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Its name |
| `0x8007AE4C` | [alEnvmixerNew](../src/main/alEnvmixerNew.c "[[alEnvmixerNew]]") | `alEnvmixerNew` | naudio | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Its name |
| `0x8007AF04` | [alLoadNew](../src/main/alLoadNew.c "[[alLoadNew]]") | `alLoadNew` | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x8007AFB4` | [alResampleNew](../src/main/alResampleNew.c "[[alResampleNew]]") | `alResampleNew` | naudio | Initialises a resampler, which changes a voice's pitch. | Its name |
| `0x8007B040` | [alAuxBusNew](../src/main/alAuxBusNew.c "[[alAuxBusNew]]") | `alAuxBusNew` | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x8007B09C` | [alMainBusNew](../src/main/alMainBusNew.c "[[alMainBusNew]]") | `alMainBusNew` | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x8007B0F8` | [alSaveNew](../src/main/alSaveNew.c "[[alSaveNew]]") | `alSaveNew` | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x8007B140` | [alAdpcmPull](../src/audio/alAdpcmPull.c "[[alAdpcmPull]]") | `alAdpcmPull` | naudio | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Its name |
| `0x8007B584` | [alRaw16Pull](../src/audio/alRaw16Pull.c "[[alRaw16Pull]]") | `alRaw16Pull` | naudio | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Its name |
| `0x8007B920` | [alLoadParam](../src/main/alLoadParam.c "[[alLoadParam]]") | `alLoadParam` | naudio | Sets a parameter on a sample loader, such as the wavetable or its loop. | Its name |
| `0x8007BACC` | [\_decodeChunk](../src/main/_decodeChunk.c "[[_decodeChunk]]") | `_decodeChunk` | naudio | ADPCM decoder helper: emits the audio commands that DMA and decode one chunk of compressed samples. | Its name |
| `0x8007BC50` | `alAuxBusPull` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x8007BD60` | [alEnvmixerPull](../src/audio/alEnvmixerPull.c "[[alEnvmixerPull]]") | `alEnvmixerPull` | naudio | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Its name |
| `0x8007C2AC` | [alEnvmixerParam](../src/main/alEnvmixerParam.c "[[alEnvmixerParam]]") | `alEnvmixerParam` | naudio | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Its name |
| `0x8007C680` | [\_frexpf](../src/main/_frexpf.c "[[_frexpf]]") | `_frexpf` | libc | Splits a float into a normalised fraction and a power-of-two exponent (frexp for float). | Its name |
| `0x8007C760` | `_ldexpf` | `_ldexpf` | libultra C library | Multiplies a float by a power of two (ldexp for float). | Exact bytes |
| `0x8007C784` | [\_getRate](../src/main/_getRate.c "[[_getRate]]") | `_getRate` | naudio | Envelope mixer helper: computes the per-sample rate to ramp volume between two levels over a time. | Its name |
| `0x8007CA04` | [\_getVol](../src/main/_getVol.c "[[_getVol]]") | `_getVol` | naudio | Envelope mixer helper: computes the volume reached after ramping for a number of samples. | Its name |
| `0x8007CAB0` | `alMainBusPull` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x8007CC20` | [alResamplePull](../src/main/alResamplePull.c "[[alResamplePull]]") | `alResamplePull` | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x8007CE0C` | [alResampleParam](../src/main/alResampleParam.c "[[alResampleParam]]") | `alResampleParam` | naudio | Sets a parameter on a resampler, such as its pitch ratio. | Its name |
| `0x8007CED0` | [alFxPull](../src/audio/alFxPull.c "[[alFxPull]]") | `alFxPull` | naudio | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Its name |
| `0x8007D294` | [alFxParamHdl](../src/main/alFxParamHdl.c "[[alFxParamHdl]]") | `alFxParamHdl` | naudio | Sets a parameter of one section of an effects unit, such as a delay or gain. | Its name |
| `0x8007D484` | [\_loadOutputBuffer](../src/main/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | `_loadOutputBuffer` | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x8007D69C` | [\_loadBuffer](../src/main/_loadBuffer.c "[[_loadBuffer]]") | `_loadBuffer` | naudio | Effect helper: emits commands that load a section of a delay line from RDRAM into DMEM, handling wraparound. | Its name |
| `0x8007D80C` | [\_saveBuffer](../src/main/_saveBuffer.c "[[_saveBuffer]]") | `_saveBuffer` | naudio | Effect helper: emits commands that store DMEM samples back into a delay line, handling wraparound. | Its name |
| `0x8007D97C` | [\_filterBuffer](../src/main/_filterBuffer.c "[[_filterBuffer]]") | `_filterBuffer` | naudio | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Its name |
| `0x8007DAB0` | [alSavePull](../src/main/alSavePull.c "[[alSavePull]]") | `alSavePull` | naudio | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Its name |
| `0x8007DBB0` | [alSaveParam](../src/main/alSaveParam.c "[[alSaveParam]]") | `alSaveParam` | naudio | Sets a parameter on the save stage, such as its source or output address. | Its name |
| `0x8007DBE0` | `alCopy` | `alCopy` | libultra C library | Copies a number of bytes from one buffer to another; a simple audio library helper. | Exact bytes |
| `0x8007DC40` | `osDpSetNextBuffer` | `osDpSetNextBuffer` | libultra | Points the RDP at a new command buffer by setting its start and end registers; returns -1 if the RDP is busy. | Its name |
| `0x8007DCE0` | [osSpTaskLoad](../src/main/osSpTaskLoad.c "[[osSpTaskLoad]]") | `osSpTaskLoad` | libultra | Loads an RSP task's microcode and task structure into the RSP, ready to run. | Its name |
| `0x8007DEEC` | [osSpTaskStartGo](../src/main/osSpTaskStartGo.c "[[osSpTaskStartGo]]") | `osSpTaskStartGo` | libultra | Starts the RSP running the loaded task. | Its name |
| `0x8007DF40` | [osSpTaskYielded](../src/main/osSpTaskYielded.c "[[osSpTaskYielded]]") | `osSpTaskYielded` | libultra | Returns whether the RSP task yielded, marking the task so it can be resumed. | Its name |
| `0x8007DF90` | [\_\_osViInit](../src/main/__osViInit.c "[[__osViInit]]") | `__osViInit` | libultra | Initialises the video interface's contexts and default mode. | Its name |
| `0x8007E120` | [osCreateViManager](../src/main/osCreateViManager.c "[[osCreateViManager]]") | `osCreateViManager` | libultra | Creates and starts the VI manager thread that handles retrace interrupts, framebuffer swaps and VI events. | Its name |
| `0x8007E2B8` | [viMgrMain](../src/main/viMgrMain.c "[[viMgrMain]]") | `viMgrMain` | libultra | The VI manager thread's main loop: on each retrace it applies pending VI changes and sends retrace messages. | Its name |
| `0x8007E450` | [osViSetEvent](../src/main/osViSetEvent.c "[[osViSetEvent]]") | `osViSetEvent` | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x8007E4B0` | [osViSetMode](../src/main/osViSetMode.c "[[osViSetMode]]") | `osViSetMode` | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x8007E500` | [osViSwapBuffer](../src/main/osViSwapBuffer.c "[[osViSwapBuffer]]") | `osViSwapBuffer` | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x8007E550` | `__osViSwapContext` | `__osViSwapContext` | libultra | Programs the video interface's registers from the next context at retrace. | Its name |
| `0x8007E940` | [\_\_osSiRawStartDma](../src/main/__osSiRawStartDma.c "[[__osSiRawStartDma]]") | `__osSiRawStartDma` | libultra | Starts an SI DMA to or from PIF RAM without locking. | Its name |
| `0x8007EAF0` | `__osContAddressCrc` | `__osContAddressCrc` | libultra C library | Computes the 5-bit CRC of a Controller Pak address sent with a read or write. | Exact bytes |
| `0x8007EB38` | `__osContDataCrc` | `__osContDataCrc` | libultra C library | Computes the 8-bit CRC of a 32-byte Controller Pak data block. | Exact bytes |
| `0x8007EBA0` | `__osSumcalc` | `__osSumcalc` | libultra C library | Computes a simple byte sum over a buffer, used for Controller Pak checks. | Exact bytes |
| `0x8007EBD8` | `__osIdCheckSum` | `__osIdCheckSum` | libultra C library | Computes the two checksums of a Controller Pak ID block. | Exact bytes |
| `0x8007EC1C` | `__osRepairPackId` | `__osRepairPackId` | libultra | Rewrites a damaged Controller Pak ID block. | Its name |
| `0x8007EEFC` | `__osCheckPackId` | `__osCheckPackId` | libultra | Checks the Controller Pak ID block's backup copies and repairs bad ones. | Its name |
| `0x8007F060` | `__osGetId` | `__osGetId` | libultra | Reads and validates the Controller Pak's ID block, repairing it if needed. | Its name |
| `0x8007F240` | [\_\_osCheckId](../src/main/__osCheckId.c "[[__osCheckId]]") | `__osCheckId` | libultra | Verifies a Controller Pak's ID block and its backup copies. | Its name |
| `0x8007F304` | `__osPfsRWInode` | `__osPfsRWInode` | libultra | Reads or writes a Controller Pak inode table and its backup. | Its name |
| `0x8007F5DC` | [\_\_osPfsSelectBank](../src/main/__osPfsSelectBank.c "[[__osPfsSelectBank]]") | `__osPfsSelectBank` | libultra | Selects a Controller Pak memory bank. | Its name |
| `0x8007F630` | `osPfsChecker` | `osPfsChecker` | libultra | Checks and repairs the Controller Pak file system (inode table and directory) consistency. | Its name |
| `0x8007FD40` | [osPiRawReadIo](../src/main/osPiRawReadIo.c "[[osPiRawReadIo]]") | `osPiRawReadIo` | libultra | Reads a 32-bit word from the cartridge bus directly, without the PI manager. | Its name |
| `0x8007FEB0` | [osPiGetCmdQueue](../src/main/osPiGetCmdQueue.c "[[osPiGetCmdQueue]]") | `osPiGetCmdQueue` | libultra | Returns the PI manager's command queue, or NULL if the manager has not been created. | Its name |
| `0x8007FF70` | [osEPiRawWriteIo](../src/main/osEPiRawWriteIo.c "[[osEPiRawWriteIo]]") | `osEPiRawWriteIo` | libultra | Writes a 32-bit word to a PI device through the given handle directly, without the PI manager. | Its name |
| `0x8007FFC0` | [\_\_osLeoInterrupt](../src/disk/__osLeoInterrupt.c "[[__osLeoInterrupt]]") | `__osLeoInterrupt` | libultra | Handles a 64DD interrupt, moving sector data and signalling the driver. | Its name |
| `0x800804CC` | [\_\_osLeoAbnormalResume](../src/main/__osLeoAbnormalResume.c "[[__osLeoAbnormalResume]]") | `__osLeoAbnormalResume` | libultra | Recovers the 64DD drive after an abnormal interrupt. | Its name |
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
| `0x80081650` | [osDestroyThread](../src/main/osDestroyThread.c "[[osDestroyThread]]") | `osDestroyThread` | libultra | Removes a thread from all scheduler queues so it never runs again; destroying the current thread switches to another. | Its name |
| `0x80081780` | [\_\_osSpSetPc](../src/main/__osSpSetPc.c "[[__osSpSetPc]]") | `__osSpSetPc` | libultra | Sets the RSP's program counter when it is halted. | Its name |
| `0x800817B0` | [\_\_osSpRawStartDma](../src/main/__osSpRawStartDma.c "[[__osSpRawStartDma]]") | `__osSpRawStartDma` | libultra | Starts a DMA between RDRAM and RSP memory. | Its name |
| `0x800818E0` | `_Litob` | `_Litob` | libc | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Its name |
| `0x80081B30` | `_Ldtob` | `_Ldtob` | libc | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Its name |
| `0x80081F7C` | `_Ldunscale` | `_Ldunscale` | libc | Splits a double into a scaled fraction and a binary exponent, handling infinity and NaN for printf. | Its name |
| `0x80082014` | `_Genld` | `_Genld` | libc | Formats a long double (double) for printf's %e, %f and %g conversions from its digit string and exponent. | Its name |
| `0x800825C0` | `ldiv` | `ldiv` | libultra C library | Divides two longs, returning the quotient and remainder in an ldiv_t. | Exact bytes |
| `0x80082644` | `lldiv` | `lldiv` | libc | Divides two long longs, returning the quotient and remainder in an lldiv_t. | Its name |
| `0x80083720` | [strcpy](../src/main/strcpy.c "[[strcpy]]") | `strcpy` | libc | Copies a NUL-terminated string to a destination and returns the destination. | Its name |
| `0x80083898` | `func_80083898` | `__udivdi3_by_64` | KMC handwritten runtime |  | Exact bytes |
| `0x80083994` | `func_80083994` | `__udivdi3_by_32` | KMC handwritten runtime |  | Exact bytes |
| `0x80083BD0` | `func_80083BD0` | `__udivdi3` | KMC handwritten runtime |  | Exact bytes |
| `0x80083C30` | `func_80083C30` | `f64ToFixed60` | n64-runtime-assembly 1 |  | Its name |
| `0x80083D50` | `func_80083D50` | `fixed60ToF64` | n64-runtime-assembly 1 |  | Its name |
