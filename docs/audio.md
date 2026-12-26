# Audio

How the game makes sound: its audio libraries, the formats of its samples and music, and the functions that play them.

## Libraries

Code for sound and music that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| naudio |  | 34: [alInit](../src/main/alInit.c "[[alInit]]"), [alClose](../src/main/alClose.c "[[alClose]]"), [alHeapInit](../src/main/alHeapInit.c "[[alHeapInit]]"), [alAudioFrame](../src/main/alAudioFrame.c "[[alAudioFrame]]"), [\_collectPVoices](../src/main/_collectPVoices.c "[[_collectPVoices]]"), … | 11,992 bytes | Its functions |
| libultra |  | 11: [alSynNew](../src/main/alSynNew.c "[[alSynNew]]"), [alSynAddPlayer](../src/main/alSynAddPlayer.c "[[alSynAddPlayer]]"), [alSynAllocVoice](../src/main/alSynAllocVoice.c "[[alSynAllocVoice]]"), [alSynStopVoice](../src/main/alSynStopVoice.c "[[alSynStopVoice]]"), [alSynStartVoice](../src/main/alSynStartVoice.c "[[alSynStartVoice]]"), … | 2,424 bytes | Its functions |
| libultra C library | libultra 2.0J–2.0L | 6: `alLink`, `alUnlink`, `alHeapDBAlloc`, `alAuxBusPull`, `alMainBusPull`, … | 744 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by | How it was recognised |
| --- | --- | --- | --- | --- | --- | --- | --- |
| N64 VADPCM sample | audio | 227 | 4,919,274 bytes | validated | `0x000944A8` | 0 | Repeated RAM snapshots contain the same relocated libmus control graph and predictor books; all cartridge sample frames validate against the marked wave table. The preview rate is editable. |
| Runtime libmus sample bank | audio | 2 | 32 bytes | validated | `0x00094498` | 0 | Repeated RAM snapshots contain the same relocated libmus control graph and predictor books; all cartridge sample frames validate against the marked wave table. The preview rate is editable. |

## Samples

The recorded sounds in the banks above, by how they are encoded and the rate decompdecomp plays them at. Not every format stores its rate, so check it in the code before relying on it.

| Codec | Rate (Hz) | Samples | That loop | Size |
| --- | --- | --- | --- | --- |
| N64 VADPCM | 22,050 | 190 | 38 | 2,504,196 bytes |

## The game's functions

The game's own code for sound and music, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x8006F218` | [func\_8006F218](../src/main/func_8006F218.c "[[func_8006F218]]") |  | Calls alHeapDBAlloc, alHeapInit, alSynAddPlayer and 1 more | Matched C |
| `0x8006FCD8` | [MusBankStartSong](../src/main/MusBankStartSong.c "[[MusBankStartSong]]") |  | Its name | Matched C |
| `0x8006FF6C` | [func\_8006FF6C](../src/main/func_8006FF6C.c "[[func_8006FF6C]]") |  | Calls alSynStopVoice | Matched C |
| `0x800701D4` | [func\_800701D4](../src/main/func_800701D4.c "[[func_800701D4]]") |  | Calls alSynSetFXMix, alSynSetVol, alSynStopVoice | Matched C |
| `0x800706D8` | [voice\_slot\_restart](../src/main/voice_slot_restart.c "[[voice_slot_restart]]") |  | Its name | Matched C |
| `0x80070764` | [Seq\_UpdateVolPan](../src/main/Seq_UpdateVolPan.c "[[Seq_UpdateVolPan]]") |  | Calls alSynSetPan, alSynSetVol | Matched C |
| `0x800708C8` | [func\_800708C8](../src/main/func_800708C8.c "[[func_800708C8]]") |  | Calls alSynSetPitch | Matched C |
| `0x80070C54` | [voiceVolumeRampStep](../src/main/voiceVolumeRampStep.c "[[voiceVolumeRampStep]]") |  | Its name | Matched C |
| `0x80072180` | [func\_80072180](../src/main/func_80072180.c "[[func_80072180]]") |  | Calls alHeapDBAlloc, alInit, alLink and 1 more | Matched C |
| `0x800725A4` | [\_\_amMain](../src/main/__amMain.c "[[__amMain]]") |  | Calls alClose | Matched C |
| `0x800726E4` | [func\_800726E4](../src/main/func_800726E4.c "[[func_800726E4]]") |  | Calls alAudioFrame | Matched C |
| `0x800728A8` | [handleAudioUnderrun](../src/main/handleAudioUnderrun.c "[[handleAudioUnderrun]]") |  | Its name | Matched C |
| `0x800728E8` | [func\_800728E8](../src/main/func_800728E8.c "[[func_800728E8]]") |  | Calls alLink, alUnlink | Matched C |
| `0x80072AB0` | [initAudioDriveAndGetLoader](../src/main/initAudioDriveAndGetLoader.c "[[initAudioDriveAndGetLoader]]") |  | Its name | Matched C |
| `0x80072AF0` | [\_\_clearAudioDMA](../src/main/__clearAudioDMA.c "[[__clearAudioDMA]]") |  | Its name | Matched C |
| `0x8007C380` | [\_pullSubFrame](../src/main/_pullSubFrame.c "[[_pullSubFrame]]") |  | Calls _getRate | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x80072BF0` | [alInit](../src/main/alInit.c "[[alInit]]") | naudio | Initialises the audio library and its synthesizer from a configuration. | Its name |
| `0x80072C1C` | [alClose](../src/main/alClose.c "[[alClose]]") | naudio | Shuts down the audio library and its synthesizer. | Its name |
| `0x80072C4C` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x80072C6C` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x80072CA0` | [alHeapInit](../src/main/alHeapInit.c "[[alHeapInit]]") | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x80072CE0` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x80072D30` | [alSynNew](../src/main/alSynNew.c "[[alSynNew]]") | libultra | Initialises the synthesizer driver: its voices, physical voice pool, buses and effects, from a configuration. | Its name |
| `0x80072FFC` | [alAudioFrame](../src/main/alAudioFrame.c "[[alAudioFrame]]") | naudio | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Its name |
| `0x800731F0` | [\_collectPVoices](../src/main/_collectPVoices.c "[[_collectPVoices]]") | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x80073244` | [\_freePVoice](../src/main/_freePVoice.c "[[_freePVoice]]") | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x80073284` | [\_timeToSamplesNoRound](../src/main/_timeToSamplesNoRound.c "[[_timeToSamplesNoRound]]") | naudio | Helper: converts microseconds to an output sample count without rounding. | Its name |
| `0x800732CC` | [\_timeToSamples](../src/main/_timeToSamples.c "[[_timeToSamples]]") | naudio | Helper: converts microseconds to an output sample count, rounded to the frame granularity. | Its name |
| `0x800733D0` | [alSynAddPlayer](../src/main/alSynAddPlayer.c "[[alSynAddPlayer]]") | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x80073420` | [alSynAllocVoice](../src/main/alSynAllocVoice.c "[[alSynAllocVoice]]") | libultra | Allocates a physical voice for a player, stealing a lower-priority one if needed; returns true on success. | Its name |
| `0x80073548` | [\_allocatePVoice](../src/main/_allocatePVoice.c "[[_allocatePVoice]]") | naudio | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Its name |
| `0x80073600` | [alSynStopVoice](../src/main/alSynStopVoice.c "[[alSynStopVoice]]") | libultra | Stops a synthesizer voice. | Its name |
| `0x80073680` | [alSynStartVoice](../src/main/alSynStartVoice.c "[[alSynStartVoice]]") | libultra | Starts a synthesizer voice playing a wavetable. | Its name |
| `0x80073720` | [alSynSetPitch](../src/main/alSynSetPitch.c "[[alSynSetPitch]]") | libultra | Sets the pitch ratio of a synthesizer voice. | Its name |
| `0x800737B0` | [alSynSetVol](../src/main/alSynSetVol.c "[[alSynSetVol]]") | libultra | Ramps a synthesizer voice's volume to a target over a given time. | Its name |
| `0x80073870` | [alSynSetFXMix](../src/main/alSynSetFXMix.c "[[alSynSetFXMix]]") | libultra | Sets how much of a voice is sent to the effects bus. | Its name |
| `0x80073900` | [alSynSetPan](../src/main/alSynSetPan.c "[[alSynSetPan]]") | libultra | Sets the stereo pan of a synthesizer voice. | Its name |
| `0x80073990` | [alSynAllocFX](../src/main/alSynAllocFX.c "[[alSynAllocFX]]") | libultra | Allocates an effects (reverb) bus on the synthesizer with the given configuration. | Its name |
| `0x80074F00` | [osAiSetFrequency](../src/main/osAiSetFrequency.c "[[osAiSetFrequency]]") | libultra | Sets the audio DAC output frequency, returning the rate actually used. | Its name |
| `0x8007A9B4` | `alFxNew` | naudio | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Its name |
| `0x8007AE4C` | [alEnvmixerNew](../src/main/alEnvmixerNew.c "[[alEnvmixerNew]]") | naudio | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Its name |
| `0x8007AF04` | [alLoadNew](../src/main/alLoadNew.c "[[alLoadNew]]") | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x8007AFB4` | [alResampleNew](../src/main/alResampleNew.c "[[alResampleNew]]") | naudio | Initialises a resampler, which changes a voice's pitch. | Its name |
| `0x8007B040` | [alAuxBusNew](../src/main/alAuxBusNew.c "[[alAuxBusNew]]") | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x8007B09C` | [alMainBusNew](../src/main/alMainBusNew.c "[[alMainBusNew]]") | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x8007B0F8` | [alSaveNew](../src/main/alSaveNew.c "[[alSaveNew]]") | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x8007B140` | [alAdpcmPull](../src/main/alAdpcmPull.c "[[alAdpcmPull]]") | naudio | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Its name |
| `0x8007B584` | [alRaw16Pull](../src/main/alRaw16Pull.c "[[alRaw16Pull]]") | naudio | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Its name |
| `0x8007B920` | [alLoadParam](../src/main/alLoadParam.c "[[alLoadParam]]") | naudio | Sets a parameter on a sample loader, such as the wavetable or its loop. | Its name |
| `0x8007BACC` | [\_decodeChunk](../src/main/_decodeChunk.c "[[_decodeChunk]]") | naudio | ADPCM decoder helper: emits the audio commands that DMA and decode one chunk of compressed samples. | Its name |
| `0x8007BC50` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x8007BD60` | [alEnvmixerPull](../src/main/alEnvmixerPull.c "[[alEnvmixerPull]]") | naudio | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Its name |
| `0x8007C2AC` | [alEnvmixerParam](../src/main/alEnvmixerParam.c "[[alEnvmixerParam]]") | naudio | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Its name |
| `0x8007C784` | [\_getRate](../src/main/_getRate.c "[[_getRate]]") | naudio | Envelope mixer helper: computes the per-sample rate to ramp volume between two levels over a time. | Its name |
| `0x8007CA04` | [\_getVol](../src/main/_getVol.c "[[_getVol]]") | naudio | Envelope mixer helper: computes the volume reached after ramping for a number of samples. | Its name |
| `0x8007CAB0` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x8007CC20` | [alResamplePull](../src/main/alResamplePull.c "[[alResamplePull]]") | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x8007CE0C` | [alResampleParam](../src/main/alResampleParam.c "[[alResampleParam]]") | naudio | Sets a parameter on a resampler, such as its pitch ratio. | Its name |
| `0x8007CED0` | [alFxPull](../src/main/alFxPull.c "[[alFxPull]]") | naudio | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Its name |
| `0x8007D294` | [alFxParamHdl](../src/main/alFxParamHdl.c "[[alFxParamHdl]]") | naudio | Sets a parameter of one section of an effects unit, such as a delay or gain. | Its name |
| `0x8007D484` | [\_loadOutputBuffer](../src/main/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x8007D69C` | [\_loadBuffer](../src/main/_loadBuffer.c "[[_loadBuffer]]") | naudio | Effect helper: emits commands that load a section of a delay line from RDRAM into DMEM, handling wraparound. | Its name |
| `0x8007D80C` | [\_saveBuffer](../src/main/_saveBuffer.c "[[_saveBuffer]]") | naudio | Effect helper: emits commands that store DMEM samples back into a delay line, handling wraparound. | Its name |
| `0x8007D97C` | [\_filterBuffer](../src/main/_filterBuffer.c "[[_filterBuffer]]") | naudio | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Its name |
| `0x8007DAB0` | [alSavePull](../src/main/alSavePull.c "[[alSavePull]]") | naudio | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Its name |
| `0x8007DBB0` | [alSaveParam](../src/main/alSaveParam.c "[[alSaveParam]]") | naudio | Sets a parameter on the save stage, such as its source or output address. | Its name |
| `0x8007DBE0` | `alCopy` | libultra C library | Copies a number of bytes from one buffer to another; a simple audio library helper. | Exact bytes |
