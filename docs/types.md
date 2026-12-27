# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_func_8000382C_arg0` | 14 | 204 bytes | 0 | 95: [func\_8000382C](../src/main/func_8000382C.c "[[func_8000382C]]"), [func\_8005A12C](../src/main/func_8005A12C.c "[[func_8005A12C]]"), [func\_8005A168](../src/main/func_8005A168.c "[[func_8005A168]]"), [func\_8005C704](../src/main/func_8005C704.c "[[func_8005C704]]"), [func\_8005C77C](../src/main/func_8005C77C.c "[[func_8005C77C]]"), … |
| `S_func_800004F0_arg0` | 39 | 127 bytes | 0 | 81: [func\_800004F0](../src/main/func_800004F0.c "[[func_800004F0]]"), [func\_800007BC](../src/main/func_800007BC.c "[[func_800007BC]]"), [func\_800017E8](../src/main/func_800017E8.c "[[func_800017E8]]"), [func\_800020E8](../src/main/func_800020E8.c "[[func_800020E8]]"), [func\_80002600](../src/main/func_80002600.c "[[func_80002600]]"), … |
| `S_func_80005FCC_arg0` | 83 | 3,020 bytes | 10 | 66: [func\_800007BC](../src/main/func_800007BC.c "[[func_800007BC]]"), [func\_800017E8](../src/main/func_800017E8.c "[[func_800017E8]]"), [func\_8000189C](../src/main/func_8000189C.c "[[func_8000189C]]"), [func\_800020E8](../src/main/func_800020E8.c "[[func_800020E8]]"), [func\_80002750](../src/main/func_80002750.c "[[func_80002750]]"), … |
| `S_D_800BABA4` | 8 | 158 bytes | 0 | 42: [func\_8000EB74](../src/main/func_8000EB74.c "[[func_8000EB74]]"), [func\_8000EC2C](../src/main/func_8000EC2C.c "[[func_8000EC2C]]"), [func\_8000EC48](../src/main/func_8000EC48.c "[[func_8000EC48]]"), [func\_8000ECB0](../src/main/func_8000ECB0.c "[[func_8000ECB0]]"), [func\_8000ED7C](../src/main/func_8000ED7C.c "[[func_8000ED7C]]"), … |
| `S_D_800BAB5C` | 2 | 43 bytes | 0 | 33: [func\_8000EB20](../src/main/func_8000EB20.c "[[func_8000EB20]]"), [func\_8000EB2C](../src/main/func_8000EB2C.c "[[func_8000EB2C]]"), [func\_8000EB40](../src/main/func_8000EB40.c "[[func_8000EB40]]"), [func\_8000EB74](../src/main/func_8000EB74.c "[[func_8000EB74]]"), [func\_8000EE64](../src/main/func_8000EE64.c "[[func_8000EE64]]"), … |
| `S_func_800701D4_arg0` | 89 | 216 bytes | 0 | 32: [func\_8006F218](../src/main/func_8006F218.c "[[func_8006F218]]"), [func\_8006F594](../src/main/func_8006F594.c "[[func_8006F594]]"), [func\_8006F6F0](../src/main/func_8006F6F0.c "[[func_8006F6F0]]"), [func\_8006F79C](../src/main/func_8006F79C.c "[[func_8006F79C]]"), [func\_8006F8A4](../src/main/func_8006F8A4.c "[[func_8006F8A4]]"), … |
| `S_D_800BAB60` | 4 | 80 bytes | 0 | 23: [func\_8000EAD8](../src/main/func_8000EAD8.c "[[func_8000EAD8]]"), [func\_8000EE64](../src/main/func_8000EE64.c "[[func_8000EE64]]"), [func\_8000EF90](../src/main/func_8000EF90.c "[[func_8000EF90]]"), [func\_8000F598](../src/main/func_8000F598.c "[[func_8000F598]]"), [func\_8000F7A0](../src/main/func_8000F7A0.c "[[func_8000F7A0]]"), … |
| `S_D_800A94B8` | 19 | 76 bytes | 0 | 20: [alSynNew](../src/main/alSynNew.c "[[alSynNew]]"), [alAudioFrame](../src/main/alAudioFrame.c "[[alAudioFrame]]"), [\_\_allocParam](../src/main/__allocParam.c "[[__allocParam]]"), [func\_800731D8](../src/main/func_800731D8.c "[[func_800731D8]]"), [\_collectPVoices](../src/main/_collectPVoices.c "[[_collectPVoices]]"), … |
| `S_D_000BAA88` | 108 | 236 bytes | 13 | 18: [func\_8000189C](../src/main/func_8000189C.c "[[func_8000189C]]"), [func\_80001DD0](../src/main/func_80001DD0.c "[[func_80001DD0]]"), [func\_80001F70](../src/main/func_80001F70.c "[[func_80001F70]]"), [func\_8000375C](../src/main/func_8000375C.c "[[func_8000375C]]"), [func\_800060E8](../src/main/func_800060E8.c "[[func_800060E8]]"), … |
| `S_D_800A9238_0` | 2 | 2 bytes | 0 | 18: [func\_800007BC](../src/main/func_800007BC.c "[[func_800007BC]]"), [func\_80003A48](../src/main/func_80003A48.c "[[func_80003A48]]"), [func\_80004640](../src/main/func_80004640.c "[[func_80004640]]"), [func\_80006E30](../src/main/func_80006E30.c "[[func_80006E30]]"), [func\_80006E64](../src/main/func_80006E64.c "[[func_80006E64]]"), … |
| `S_func_8004518C_ret` | 165 | 704 bytes | 0 | 17: [func\_8000189C](../src/main/func_8000189C.c "[[func_8000189C]]"), [func\_80001DD0](../src/main/func_80001DD0.c "[[func_80001DD0]]"), [func\_80001F70](../src/main/func_80001F70.c "[[func_80001F70]]"), [func\_8001941C](../src/main/func_8001941C.c "[[func_8001941C]]"), [func\_8002AF68](../src/main/func_8002AF68.c "[[func_8002AF68]]"), … |
| `S_D_8008A4E8` | 8 | 23 bytes | 0 | 17: [func\_80047CF8](../src/main/func_80047CF8.c "[[func_80047CF8]]"), [func\_80048C28](../src/main/func_80048C28.c "[[func_80048C28]]"), [func\_80049274](../src/main/func_80049274.c "[[func_80049274]]"), [func\_80049960](../src/main/func_80049960.c "[[func_80049960]]"), [func\_80049E30](../src/main/func_80049E30.c "[[func_80049E30]]"), … |
| `S_D_800BABB0` | 5 | 200 bytes | 0 | 17: [func\_8000EE64](../src/main/func_8000EE64.c "[[func_8000EE64]]"), [func\_8000F0F0](../src/main/func_8000F0F0.c "[[func_8000F0F0]]"), [func\_80010418](../src/main/func_80010418.c "[[func_80010418]]"), [func\_80010AF0](../src/main/func_80010AF0.c "[[func_80010AF0]]"), [func\_80010DB8](../src/main/func_80010DB8.c "[[func_80010DB8]]"), … |
| `S_D_800BAB0C` | 8 | 168 bytes | 0 | 16: [func\_8000ECB0](../src/main/func_8000ECB0.c "[[func_8000ECB0]]"), [func\_8000ED7C](../src/main/func_8000ED7C.c "[[func_8000ED7C]]"), [func\_8000F0F0](../src/main/func_8000F0F0.c "[[func_8000F0F0]]"), [func\_80011810](../src/main/func_80011810.c "[[func_80011810]]"), [func\_80012D2C](../src/main/func_80012D2C.c "[[func_80012D2C]]"), … |
| `S_func_8000E380_arg0` | 3 | 12 bytes | 0 | 16: [func\_8000E380](../src/main/func_8000E380.c "[[func_8000E380]]"), [func\_8000E388](../src/main/func_8000E388.c "[[func_8000E388]]"), [func\_8000E498](../src/main/func_8000E498.c "[[func_8000E498]]"), [func\_8000E61C](../src/main/func_8000E61C.c "[[func_8000E61C]]"), [func\_8000E74C](../src/main/func_8000E74C.c "[[func_8000E74C]]"), … |
| `S_D_800A9210` | 4 | 16 bytes | 0 | 15: [func\_80006FB0](../src/main/func_80006FB0.c "[[func_80006FB0]]"), [func\_800071A4](../src/main/func_800071A4.c "[[func_800071A4]]"), [func\_80007418](../src/main/func_80007418.c "[[func_80007418]]"), [func\_800075C0](../src/main/func_800075C0.c "[[func_800075C0]]"), [func\_80008BE0](../src/main/func_80008BE0.c "[[func_80008BE0]]"), … |
| `S_func_80063520_ret` | 4 | 12 bytes | 0 | 15: [func\_80063324](../src/main/func_80063324.c "[[func_80063324]]"), [func\_800633E4](../src/main/func_800633E4.c "[[func_800633E4]]"), [func\_80063480](../src/main/func_80063480.c "[[func_80063480]]"), [func\_80063520](../src/main/func_80063520.c "[[func_80063520]]"), [func\_800635E0](../src/main/func_800635E0.c "[[func_800635E0]]"), … |
| `S_D_800BAB18` | 2 | 156 bytes | 0 | 15: [func\_8000EC70](../src/main/func_8000EC70.c "[[func_8000EC70]]"), [func\_80010DB8](../src/main/func_80010DB8.c "[[func_80010DB8]]"), [func\_80011338](../src/main/func_80011338.c "[[func_80011338]]"), [func\_80012334](../src/main/func_80012334.c "[[func_80012334]]"), [func\_8001259C](../src/main/func_8001259C.c "[[func_8001259C]]"), … |
| `S_D_000BA988` | 14 | 40 bytes | 6 | 14: [func\_8002913C](../src/main/func_8002913C.c "[[func_8002913C]]"), [func\_80029284](../src/main/func_80029284.c "[[func_80029284]]"), [func\_800340F0](../src/main/func_800340F0.c "[[func_800340F0]]"), [func\_8003423C](../src/main/func_8003423C.c "[[func_8003423C]]"), [func\_8003433C](../src/main/func_8003433C.c "[[func_8003433C]]"), … |
| `S_func_80010AF0_arg0` | 6 | 100 bytes | 0 | 14: [func\_80010AF0](../src/main/func_80010AF0.c "[[func_80010AF0]]"), [func\_80010FF0](../src/main/func_80010FF0.c "[[func_80010FF0]]"), [func\_800126B8](../src/main/func_800126B8.c "[[func_800126B8]]"), [func\_80012AE4](../src/main/func_80012AE4.c "[[func_80012AE4]]"), [func\_80013580](../src/main/func_80013580.c "[[func_80013580]]"), … |
| `S_D_800A2F58` | 13 | 102 bytes | 0 | 12: `osPfsInitPak`, `osMotorStop`, `osMotorStart`, `osMotorInit`, `__osRepairPackId`, … |
| `S_func_80061314_arg0` | 9 | 192 bytes | 0 | 12: [func\_80061314](../src/main/func_80061314.c "[[func_80061314]]"), [func\_800625DC](../src/main/func_800625DC.c "[[func_800625DC]]"), [func\_800625F0](../src/main/func_800625F0.c "[[func_800625F0]]"), [func\_800625F8](../src/main/func_800625F8.c "[[func_800625F8]]"), [func\_80062604](../src/main/func_80062604.c "[[func_80062604]]"), … |
| `S_func_80034748_arg0` | 7 | 16 bytes | 0 | 12: [func\_800334F8](../src/main/func_800334F8.c "[[func_800334F8]]"), [func\_80033864](../src/main/func_80033864.c "[[func_80033864]]"), [func\_80033A14](../src/main/func_80033A14.c "[[func_80033A14]]"), [func\_80033C6C](../src/main/func_80033C6C.c "[[func_80033C6C]]"), [func\_8003423C](../src/main/func_8003423C.c "[[func_8003423C]]"), … |
| `S_D_800BAB08` | 2 | 184 bytes | 0 | 12: [func\_8000EF90](../src/main/func_8000EF90.c "[[func_8000EF90]]"), [func\_8000F0F0](../src/main/func_8000F0F0.c "[[func_8000F0F0]]"), [func\_80010DB8](../src/main/func_80010DB8.c "[[func_80010DB8]]"), [func\_80010FF0](../src/main/func_80010FF0.c "[[func_80010FF0]]"), [func\_80011338](../src/main/func_80011338.c "[[func_80011338]]"), … |
| `S___osRunningThread_0` | 60 | 432 bytes | 0 | 11: [func\_80076CF0](../src/main/func_80076CF0.c "[[func_80076CF0]]"), [osJamMesg](../src/main/osJamMesg.c "[[osJamMesg]]"), [osRecvMesg](../src/main/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../src/main/osSendMesg.c "[[osSendMesg]]"), [osSetThreadPri](../src/main/osSetThreadPri.c "[[osSetThreadPri]]"), … |
| `S_D_8008F3B0` | 11 | 48 bytes | 0 | 10: [osViSetSpecialFeatures](../src/main/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [osViBlack](../src/main/osViBlack.c "[[osViBlack]]"), [\_\_osViInit](../src/main/__osViInit.c "[[__osViInit]]"), [func\_8007E0A0](../src/main/func_8007E0A0.c "[[func_8007E0A0]]"), [func\_8007E0E0](../src/main/func_8007E0E0.c "[[func_8007E0E0]]"), … |
| `S_func_800378B8_arg1` | 24 | 42 bytes | 0 | 9: [func\_800360B8](../progress/src/func_800360B8.c "[[func_800360B8]]"), `func_800378B8`, [func\_800392EC](../src/main/func_800392EC.c "[[func_800392EC]]"), [func\_80039374](../src/main/func_80039374.c "[[func_80039374]]"), [func\_80039688](../src/main/func_80039688.c "[[func_80039688]]"), … |
| `S_D_800BAB8B` | 10 | 183 bytes | 0 | 9: [func\_8000EE64](../src/main/func_8000EE64.c "[[func_8000EE64]]"), [func\_80013478](../src/main/func_80013478.c "[[func_80013478]]"), [func\_80014778](../src/main/func_80014778.c "[[func_80014778]]"), [func\_80015A1C](../src/main/func_80015A1C.c "[[func_80015A1C]]"), [func\_800166C4](../src/main/func_800166C4.c "[[func_800166C4]]"), … |
| `S_D_80093900` | 3 | 12 bytes | 0 | 9: [func\_8000C764](../src/main/func_8000C764.c "[[func_8000C764]]"), [func\_8000C860](../src/main/func_8000C860.c "[[func_8000C860]]"), [func\_8000CCD0](../src/main/func_8000CCD0.c "[[func_8000CCD0]]"), [func\_8000CDEC](../src/main/func_8000CDEC.c "[[func_8000CDEC]]"), [func\_8000D014](../src/main/func_8000D014.c "[[func_8000D014]]"), … |
| `S_D_800BABBC` | 3 | 12 bytes | 0 | 9: [func\_80011338](../src/main/func_80011338.c "[[func_80011338]]"), [func\_80011810](../src/main/func_80011810.c "[[func_80011810]]"), [func\_80012AE4](../src/main/func_80012AE4.c "[[func_80012AE4]]"), [func\_80014080](../src/main/func_80014080.c "[[func_80014080]]"), [func\_80015A1C](../src/main/func_80015A1C.c "[[func_80015A1C]]"), … |
| `S_func_8001DBA0_arg2` | 3 | 12 bytes | 0 | 9: [func\_8001DBA0](../src/main/func_8001DBA0.c "[[func_8001DBA0]]"), [func\_8001DF60](../src/main/func_8001DF60.c "[[func_8001DF60]]"), [func\_8001EFC0](../src/main/func_8001EFC0.c "[[func_8001EFC0]]"), [func\_8001F1CC](../src/main/func_8001F1CC.c "[[func_8001F1CC]]"), [func\_8001FC18](../src/main/func_8001FC18.c "[[func_8001FC18]]"), … |
| `S_D_80086280_0` | 16 | 46 bytes | 0 | 8: [func\_8000F0F0](../src/main/func_8000F0F0.c "[[func_8000F0F0]]"), [func\_80010DB8](../src/main/func_80010DB8.c "[[func_80010DB8]]"), [func\_800120D4](../src/main/func_800120D4.c "[[func_800120D4]]"), [func\_80012224](../src/main/func_80012224.c "[[func_80012224]]"), [func\_80012334](../src/main/func_80012334.c "[[func_80012334]]"), … |
| `S_func_8000C00C_arg1` | 14 | 40 bytes | 2 | 8: [func\_80009780](../src/main/func_80009780.c "[[func_80009780]]"), [func\_80009A88](../src/main/func_80009A88.c "[[func_80009A88]]"), [func\_80009DC8](../src/main/func_80009DC8.c "[[func_80009DC8]]"), [func\_8000A238](../src/main/func_8000A238.c "[[func_8000A238]]"), [func\_8000AC90](../src/main/func_8000AC90.c "[[func_8000AC90]]"), … |
| `S___scMain_arg0` | 9 | 644 bytes | 0 | 8: [\_\_scMain](../src/main/__scMain.c "[[__scMain]]"), [\_\_scHandleRetrace](../src/main/__scHandleRetrace.c "[[__scHandleRetrace]]"), [\_\_scHandleRSP](../src/main/__scHandleRSP.c "[[__scHandleRSP]]"), [\_\_scHandleRDP](../src/main/__scHandleRDP.c "[[__scHandleRDP]]"), [\_\_scAppendList](../src/main/__scAppendList.c "[[__scAppendList]]"), … |
| `S_func_80009780_arg0` | 6 | 72 bytes | 0 | 8: [func\_80009780](../src/main/func_80009780.c "[[func_80009780]]"), [func\_80009A88](../src/main/func_80009A88.c "[[func_80009A88]]"), [func\_80009DC8](../src/main/func_80009DC8.c "[[func_80009DC8]]"), [func\_8000A238](../src/main/func_8000A238.c "[[func_8000A238]]"), [func\_8000AC90](../src/main/func_8000AC90.c "[[func_8000AC90]]"), … |
| `S_func_8000F4A0_arg0` | 6 | 88 bytes | 0 | 8: [func\_8000F4A0](../src/main/func_8000F4A0.c "[[func_8000F4A0]]"), [func\_8000FEF0](../src/main/func_8000FEF0.c "[[func_8000FEF0]]"), [func\_80010710](../src/main/func_80010710.c "[[func_80010710]]"), [func\_800108F0](../src/main/func_800108F0.c "[[func_800108F0]]"), [func\_80011338](../src/main/func_80011338.c "[[func_80011338]]"), … |
| `S___osPfsPifRam` | 6 | 41 bytes | 2 | 8: `osMotorStop`, `osMotorStart`, `__osContRamRead`, `__osPackRamReadData`, `__osContRamWrite`, … |
| `S_func_80063520_ret_0` | 3 | 8 bytes | 0 | 8: [func\_800635E0](../src/main/func_800635E0.c "[[func_800635E0]]"), [func\_80063764](../src/main/func_80063764.c "[[func_80063764]]"), [func\_80063858](../src/main/func_80063858.c "[[func_80063858]]"), [func\_800638C8](../src/main/func_800638C8.c "[[func_800638C8]]"), [func\_8006395C](../src/main/func_8006395C.c "[[func_8006395C]]"), … |
| `S___scTaskComplete_arg1` | 9 | 88 bytes | 0 | 7: [\_\_scHandleRSP](../src/main/__scHandleRSP.c "[[__scHandleRSP]]"), [\_\_scHandleRDP](../src/main/__scHandleRDP.c "[[__scHandleRDP]]"), [\_\_scTaskComplete](../src/main/__scTaskComplete.c "[[__scTaskComplete]]"), [\_\_scAppendList](../src/main/__scAppendList.c "[[__scAppendList]]"), `__scExec`, … |
| `S_func_8005B14C_ret` | 8 | 16 bytes | 1 | 7: [func\_8005B14C](../src/main/func_8005B14C.c "[[func_8005B14C]]"), [func\_8005B2B4](../src/main/func_8005B2B4.c "[[func_8005B2B4]]"), [func\_80061314](../src/main/func_80061314.c "[[func_80061314]]"), [func\_8006261C](../src/main/func_8006261C.c "[[func_8006261C]]"), [func\_80062680](../src/main/func_80062680.c "[[func_80062680]]"), … |
| `S_D_800BAB98_0` | 6 | 24 bytes | 0 | 7: [func\_8000F598](../src/main/func_8000F598.c "[[func_8000F598]]"), [func\_8000F974](../src/main/func_8000F974.c "[[func_8000F974]]"), [func\_80010AF0](../src/main/func_80010AF0.c "[[func_80010AF0]]"), [func\_80010DB8](../src/main/func_80010DB8.c "[[func_80010DB8]]"), [func\_800136D4](../src/main/func_800136D4.c "[[func_800136D4]]"), … |
| `S_D_800BAB9C` | 6 | 166 bytes | 0 | 7: [func\_80013580](../src/main/func_80013580.c "[[func_80013580]]"), [func\_80014778](../src/main/func_80014778.c "[[func_80014778]]"), [func\_80015A1C](../src/main/func_80015A1C.c "[[func_80015A1C]]"), [func\_800166C4](../src/main/func_800166C4.c "[[func_800166C4]]"), [func\_800178D0](../src/main/func_800178D0.c "[[func_800178D0]]"), … |
| `S_alSynAllocVoice_arg1` | 6 | 28 bytes | 0 | 7: [alSynAllocVoice](../src/main/alSynAllocVoice.c "[[alSynAllocVoice]]"), [alSynStopVoice](../src/main/alSynStopVoice.c "[[alSynStopVoice]]"), [alSynStartVoice](../src/main/alSynStartVoice.c "[[alSynStartVoice]]"), [alSynSetPitch](../src/main/alSynSetPitch.c "[[alSynSetPitch]]"), [alSynSetVol](../src/main/alSynSetVol.c "[[alSynSetVol]]"), … |
| `S_D_800A8E90` | 4 | 14 bytes | 0 | 7: [func\_8003CA34](../src/main/func_8003CA34.c "[[func_8003CA34]]"), `func_8003EC10`, [func\_80041970](../src/main/func_80041970.c "[[func_80041970]]"), [func\_80041FD8](../src/main/func_80041FD8.c "[[func_80041FD8]]"), [func\_800420F0](../src/main/func_800420F0.c "[[func_800420F0]]"), … |
| `S_func_800240BC_arg1` | 35 | 144 bytes | 0 | 6: [func\_800240BC](../src/main/func_800240BC.c "[[func_800240BC]]"), [func\_800248E8](../src/main/func_800248E8.c "[[func_800248E8]]"), [func\_800249EC](../src/main/func_800249EC.c "[[func_800249EC]]"), [func\_80024FAC](../src/main/func_80024FAC.c "[[func_80024FAC]]"), [func\_80034748](../src/main/func_80034748.c "[[func_80034748]]"), … |
| `S_func_80041970_arg1` | 3 | 108 bytes | 0 | 6: [func\_80041970](../src/main/func_80041970.c "[[func_80041970]]"), [func\_80041FD8](../src/main/func_80041FD8.c "[[func_80041FD8]]"), [func\_800420F0](../src/main/func_800420F0.c "[[func_800420F0]]"), [func\_800421BC](../src/main/func_800421BC.c "[[func_800421BC]]"), [func\_80043568](../src/main/func_80043568.c "[[func_80043568]]"), … |
| `S_func_8000C00C_arg1_C` | 2 | 4 bytes | 0 | 6: [func\_80009780](../src/main/func_80009780.c "[[func_80009780]]"), [func\_80009A88](../src/main/func_80009A88.c "[[func_80009A88]]"), [func\_80009DC8](../src/main/func_80009DC8.c "[[func_80009DC8]]"), [func\_8000A238](../src/main/func_8000A238.c "[[func_8000A238]]"), [func\_8000AC90](../src/main/func_8000AC90.c "[[func_8000AC90]]"), … |
| `S_func_8000189C_arg1` | 39 | 200 bytes | 0 | 5: [func\_8000189C](../src/main/func_8000189C.c "[[func_8000189C]]"), [func\_8002A8A8](../src/main/func_8002A8A8.c "[[func_8002A8A8]]"), [func\_8002AF68](../src/main/func_8002AF68.c "[[func_8002AF68]]"), [func\_80062AD8](../src/main/func_80062AD8.c "[[func_80062AD8]]"), [func\_80062E84](../src/main/func_80062E84.c "[[func_80062E84]]") |
| `S_func_8006E35C_arg0` | 8 | 16 bytes | 0 | 5: [func\_8006CA34](../src/main/func_8006CA34.c "[[func_8006CA34]]"), [func\_8006CCB8](../src/main/func_8006CCB8.c "[[func_8006CCB8]]"), [func\_8006CFA8](../src/main/func_8006CFA8.c "[[func_8006CFA8]]"), [func\_8006DB84](../src/main/func_8006DB84.c "[[func_8006DB84]]"), [func\_8006E35C](../src/main/func_8006E35C.c "[[func_8006E35C]]") |
| `S_func_8001EFC0_arg1` | 7 | 14 bytes | 0 | 5: [func\_8001DF60](../src/main/func_8001DF60.c "[[func_8001DF60]]"), [func\_8001EFC0](../src/main/func_8001EFC0.c "[[func_8001EFC0]]"), [func\_8001F050](../src/main/func_8001F050.c "[[func_8001F050]]"), [func\_800240BC](../src/main/func_800240BC.c "[[func_800240BC]]"), [func\_800249EC](../src/main/func_800249EC.c "[[func_800249EC]]") |
| `S_func_80028914_ret` | 6 | 12 bytes | 0 | 5: [func\_80028840](../src/main/func_80028840.c "[[func_80028840]]"), [func\_80028934](../src/main/func_80028934.c "[[func_80028934]]"), [func\_80028B98](../src/main/func_80028B98.c "[[func_80028B98]]"), [func\_80029284](../src/main/func_80029284.c "[[func_80029284]]"), [func\_800294F4](../src/main/func_800294F4.c "[[func_800294F4]]") |
| `S_D_800A9658` | 2 | 8 bytes | 0 | 5: [func\_80056F1C](../src/main/func_80056F1C.c "[[func_80056F1C]]"), [func\_80056F28](../src/main/func_80056F28.c "[[func_80056F28]]"), [func\_80056F60](../src/main/func_80056F60.c "[[func_80056F60]]"), [func\_80056FAC](../src/main/func_80056FAC.c "[[func_80056FAC]]"), [func\_80056FC0](../src/main/func_80056FC0.c "[[func_80056FC0]]") |
| `S__Putfld_arg0` | 15 | 53 bytes | 1 | 4: `_Putfld`, `_Litob`, `_Ldtob`, `_Genld` |
| `S_osViModeTable` | 13 | 60 bytes | 0 | 4: [osViSetSpecialFeatures](../src/main/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [\_\_osViInit](../src/main/__osViInit.c "[[__osViInit]]"), [osViSetMode](../src/main/osViSetMode.c "[[osViSetMode]]"), `__osViSwapContext` |
| `S_func_80020B5C_arg1` | 11 | 172 bytes | 0 | 4: [func\_8001F738](../src/main/func_8001F738.c "[[func_8001F738]]"), [func\_8001F91C](../src/main/func_8001F91C.c "[[func_8001F91C]]"), [func\_80020B5C](../src/main/func_80020B5C.c "[[func_80020B5C]]"), [func\_80021504](../src/main/func_80021504.c "[[func_80021504]]") |
| `S_func_80007B88_arg0` | 10 | 28 bytes | 0 | 4: [func\_80007B88](../src/main/func_80007B88.c "[[func_80007B88]]"), [func\_80008A88](../src/main/func_80008A88.c "[[func_80008A88]]"), [func\_80008F2C](../src/main/func_80008F2C.c "[[func_80008F2C]]"), [func\_80009200](../src/main/func_80009200.c "[[func_80009200]]") |
| `S_func_800731D8_arg0` | 10 | 28 bytes | 0 | 4: [alSynNew](../src/main/alSynNew.c "[[alSynNew]]"), [\_\_allocParam](../src/main/__allocParam.c "[[__allocParam]]"), [func\_800731D8](../src/main/func_800731D8.c "[[func_800731D8]]"), [alEnvmixerPull](../src/main/alEnvmixerPull.c "[[alEnvmixerPull]]") |
| `S_D_800BADA8` | 8 | 32 bytes | 0 | 4: [osSetTimer](../src/main/osSetTimer.c "[[osSetTimer]]"), `__osTimerServicesInit`, [\_\_osTimerInterrupt](../src/main/__osTimerInterrupt.c "[[__osTimerInterrupt]]"), [\_\_osInsertTimer](../src/main/__osInsertTimer.c "[[__osInsertTimer]]") |
| `S_func_800033D0_arg0` | 7 | 72 bytes | 0 | 4: [func\_800033D0](../src/main/func_800033D0.c "[[func_800033D0]]"), [func\_80003618](../src/main/func_80003618.c "[[func_80003618]]"), [func\_8005891C](../src/main/func_8005891C.c "[[func_8005891C]]"), [func\_8005D75C](../src/main/func_8005D75C.c "[[func_8005D75C]]") |
| `S_func_80019B34_arg1` | 7 | 14 bytes | 0 | 4: [func\_80019B34](../src/main/func_80019B34.c "[[func_80019B34]]"), [func\_8001A038](../src/main/func_8001A038.c "[[func_8001A038]]"), [func\_8001A71C](../src/main/func_8001A71C.c "[[func_8001A71C]]"), [func\_8001BCA0](../src/main/func_8001BCA0.c "[[func_8001BCA0]]") |
| `S_func_800294C0_arg0` | 7 | 16 bytes | 0 | 4: [func\_800294C0](../src/main/func_800294C0.c "[[func_800294C0]]"), [func\_8002CC74](../src/main/func_8002CC74.c "[[func_8002CC74]]"), [func\_8002CDF8](../src/main/func_8002CDF8.c "[[func_8002CDF8]]"), [func\_8002E4F8](../src/main/func_8002E4F8.c "[[func_8002E4F8]]") |
| `S_D_80095BC0` | 7 | 16 bytes | 0 | 4: [func\_80043914](../src/main/func_80043914.c "[[func_80043914]]"), [func\_80044D98](../src/main/func_80044D98.c "[[func_80044D98]]"), [func\_8004518C](../src/main/func_8004518C.c "[[func_8004518C]]"), [func\_80045434](../src/main/func_80045434.c "[[func_80045434]]") |
| `S_alFxPull_arg0` | 6 | 37 bytes | 0 | 4: [alFxPull](../src/main/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../src/main/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [\_loadBuffer](../src/main/_loadBuffer.c "[[_loadBuffer]]"), [\_saveBuffer](../src/main/_saveBuffer.c "[[_saveBuffer]]") |
| `S_func_8000F598_arg0` | 5 | 36 bytes | 0 | 4: [func\_8000F598](../src/main/func_8000F598.c "[[func_8000F598]]"), [func\_8000F7A0](../src/main/func_8000F7A0.c "[[func_8000F7A0]]"), [func\_800166C4](../src/main/func_800166C4.c "[[func_800166C4]]"), [func\_800178D0](../src/main/func_800178D0.c "[[func_800178D0]]") |
| `S_func_8002CC74_arg0` | 5 | 36 bytes | 0 | 4: [func\_8002CC74](../src/main/func_8002CC74.c "[[func_8002CC74]]"), [func\_8002CDF8](../src/main/func_8002CDF8.c "[[func_8002CDF8]]"), [func\_8002E4F8](../src/main/func_8002E4F8.c "[[func_8002E4F8]]"), [func\_800301C0](../src/main/func_800301C0.c "[[func_800301C0]]") |
| `S_func_8006FCBC_arg0` | 5 | 48 bytes | 0 | 4: [MusBankStartSong](../src/main/MusBankStartSong.c "[[MusBankStartSong]]"), [func\_8006FD1C](../src/main/func_8006FD1C.c "[[func_8006FD1C]]"), [func\_8006FDF0](../src/main/func_8006FDF0.c "[[func_8006FDF0]]"), [func\_8007112C](../src/main/func_8007112C.c "[[func_8007112C]]") |
| `S_func_8000FD40_arg1` | 4 | 72 bytes | 0 | 4: [func\_80015834](../src/main/func_80015834.c "[[func_80015834]]"), [func\_8003D4F8](../src/main/func_8003D4F8.c "[[func_8003D4F8]]"), [func\_8003D7C8](../src/main/func_8003D7C8.c "[[func_8003D7C8]]"), [func\_8003DEE4](../src/main/func_8003DEE4.c "[[func_8003DEE4]]") |
| `S_D_80093D70` | 3 | 12 bytes | 0 | 4: [func\_800007BC](../src/main/func_800007BC.c "[[func_800007BC]]"), [func\_8003CF00](../src/main/func_8003CF00.c "[[func_8003CF00]]"), [func\_8003D100](../src/main/func_8003D100.c "[[func_8003D100]]"), `func_8003EC10` |
| `S_D_80093EBC` | 3 | 12 bytes | 0 | 4: [func\_8003CF00](../src/main/func_8003CF00.c "[[func_8003CF00]]"), [func\_8003D100](../src/main/func_8003D100.c "[[func_8003D100]]"), [func\_8003DE10](../src/main/func_8003DE10.c "[[func_8003DE10]]"), [func\_8003DEE4](../src/main/func_8003DEE4.c "[[func_8003DEE4]]") |
| `S_func_800551E0_ret` | 3 | 3 bytes | 0 | 4: [func\_800553B8](../src/main/func_800553B8.c "[[func_800553B8]]"), [func\_80055524](../src/main/func_80055524.c "[[func_80055524]]"), [func\_8005553C](../src/main/func_8005553C.c "[[func_8005553C]]"), [func\_80055904](../src/main/func_80055904.c "[[func_80055904]]") |
| `S_D_800BAD20` | 2 | 8 bytes | 0 | 4: [func\_8001108C](../src/main/func_8001108C.c "[[func_8001108C]]"), [func\_80012174](../src/main/func_80012174.c "[[func_80012174]]"), [func\_800166C4](../src/main/func_800166C4.c "[[func_800166C4]]"), [func\_800178D0](../src/main/func_800178D0.c "[[func_800178D0]]") |
| `S_func_80022230_arg1` | 18 | 130 bytes | 0 | 3: [func\_80022230](../src/main/func_80022230.c "[[func_80022230]]"), [func\_800224A8](../src/main/func_800224A8.c "[[func_800224A8]]"), [func\_800246F4](../src/main/func_800246F4.c "[[func_800246F4]]") |
| `S_osEPiRawStartDma_arg0` | 18 | 96 bytes | 0 | 3: [osEPiRawStartDma](../src/main/osEPiRawStartDma.c "[[osEPiRawStartDma]]"), [\_\_osLeoInterrupt](../src/main/__osLeoInterrupt.c "[[__osLeoInterrupt]]"), [\_\_osLeoAbnormalResume](../src/main/__osLeoAbnormalResume.c "[[__osLeoAbnormalResume]]") |
| `S__loadOutputBuffer_arg1` | 11 | 40 bytes | 0 | 3: [alFxPull](../src/main/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../src/main/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [\_doModFunc](../src/main/_doModFunc.c "[[_doModFunc]]") |
| `S_func_80072180_arg1` | 7 | 36 bytes | 0 | 3: [func\_80072180](../src/main/func_80072180.c "[[func_80072180]]"), [alSynNew](../src/main/alSynNew.c "[[alSynNew]]"), `alFxNew` |
| `S_func_8006B720_ret` | 6 | 28 bytes | 0 | 3: [func\_8006B720](../src/main/func_8006B720.c "[[func_8006B720]]"), [func\_8006B790](../src/main/func_8006B790.c "[[func_8006B790]]"), [func\_8006BD28](../src/main/func_8006BD28.c "[[func_8006BD28]]") |
| `S_func_800467E0_arg2` | 5 | 14 bytes | 0 | 3: [func\_800467E0](../src/main/func_800467E0.c "[[func_800467E0]]"), [func\_800567A4](../src/main/func_800567A4.c "[[func_800567A4]]"), [func\_80056AE0](../src/main/func_80056AE0.c "[[func_80056AE0]]") |
| `S_func_8006F594_arg0` | 5 | 20 bytes | 0 | 3: [func\_8006F594](../src/main/func_8006F594.c "[[func_8006F594]]"), [func\_800701D4](../src/main/func_800701D4.c "[[func_800701D4]]"), [func\_8007148C](../src/main/func_8007148C.c "[[func_8007148C]]") |
| `S_D_800A51CC_0` | 5 | 20 bytes | 0 | 3: [func\_80072180](../src/main/func_80072180.c "[[func_80072180]]"), [func\_800728E8](../src/main/func_800728E8.c "[[func_800728E8]]"), [\_\_clearAudioDMA](../src/main/__clearAudioDMA.c "[[__clearAudioDMA]]") |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: [alAudioFrame](../src/main/alAudioFrame.c "[[alAudioFrame]]"), [alSaveNew](../src/main/alSaveNew.c "[[alSaveNew]]"), [alSaveParam](../src/main/alSaveParam.c "[[alSaveParam]]") |
| `S_func_800108F0_arg2` | 4 | 72 bytes | 0 | 3: [func\_80010418](../src/main/func_80010418.c "[[func_80010418]]"), [func\_80011338](../src/main/func_80011338.c "[[func_80011338]]"), [func\_80011810](../src/main/func_80011810.c "[[func_80011810]]") |
| `S_func_8003D7C8_arg0` | 4 | 72 bytes | 0 | 3: [func\_8003D4F8](../src/main/func_8003D4F8.c "[[func_8003D4F8]]"), [func\_8003D7C8](../src/main/func_8003D7C8.c "[[func_8003D7C8]]"), [func\_8003DEE4](../src/main/func_8003DEE4.c "[[func_8003DEE4]]") |
| `S___osEepPifRam` | 3 | 60 bytes | 0 | 3: `__osPackEepReadData`, `__osPackEepWriteData`, `__osEepStatus` |
| `S_func_80019B34_arg2` | 2 | 12 bytes | 0 | 3: [func\_80019B34](../src/main/func_80019B34.c "[[func_80019B34]]"), [func\_8001A71C](../src/main/func_8001A71C.c "[[func_8001A71C]]"), [func\_8001BCA0](../src/main/func_8001BCA0.c "[[func_8001BCA0]]") |
| `S_D_80093EE2` | 2 | 6 bytes | 0 | 3: [func\_8003C3C8](../src/main/func_8003C3C8.c "[[func_8003C3C8]]"), [func\_8003D100](../src/main/func_8003D100.c "[[func_8003D100]]"), `func_8003EC10` |
| `S_D_80093DA0` | 2 | 4 bytes | 0 | 3: [func\_800007BC](../src/main/func_800007BC.c "[[func_800007BC]]"), [func\_8003D844](../src/main/func_8003D844.c "[[func_8003D844]]"), [func\_8003DEE4](../src/main/func_8003DEE4.c "[[func_8003DEE4]]") |
| `S_D_800898F0` | 2 | 2 bytes | 0 | 3: [func\_80046AF0](../src/main/func_80046AF0.c "[[func_80046AF0]]"), [func\_80047B04](../src/main/func_80047B04.c "[[func_80047B04]]"), [func\_80047CF8](../src/main/func_80047CF8.c "[[func_80047CF8]]") |
| `S_func_800628C4_arg0` | 2 | 156 bytes | 0 | 3: [func\_800628C4](../src/main/func_800628C4.c "[[func_800628C4]]"), [func\_80062924](../src/main/func_80062924.c "[[func_80062924]]"), [func\_80062980](../src/main/func_80062980.c "[[func_80062980]]") |
| `S_D_800A5194` | 2 | 8 bytes | 0 | 3: [func\_800728E8](../src/main/func_800728E8.c "[[func_800728E8]]"), [initAudioDriveAndGetLoader](../src/main/initAudioDriveAndGetLoader.c "[[initAudioDriveAndGetLoader]]"), [\_\_clearAudioDMA](../src/main/__clearAudioDMA.c "[[__clearAudioDMA]]") |
| `S_D_800A3130` | 2 | 20 bytes | 0 | 3: [func\_8006F218](../src/main/func_8006F218.c "[[func_8006F218]]"), [\_\_nextSampleTime](../src/main/__nextSampleTime.c "[[__nextSampleTime]]"), [alSynAddPlayer](../src/main/alSynAddPlayer.c "[[alSynAddPlayer]]") |
| `S_D_800862F0_0` | 33 | 200 bytes | 0 | 2: [func\_80029B64](../src/main/func_80029B64.c "[[func_80029B64]]"), [func\_8002BE60](../src/main/func_8002BE60.c "[[func_8002BE60]]") |
| `S_alEnvmixerPull_arg0` | 21 | 76 bytes | 0 | 2: [alEnvmixerPull](../src/main/alEnvmixerPull.c "[[alEnvmixerPull]]"), [\_pullSubFrame](../src/main/_pullSubFrame.c "[[_pullSubFrame]]") |
| `S_func_80030978_arg1` | 20 | 184 bytes | 0 | 2: [func\_80030978](../src/main/func_80030978.c "[[func_80030978]]"), [func\_80031B48](../src/main/func_80031B48.c "[[func_80031B48]]") |
| `S_func_80030490_ret` | 19 | 184 bytes | 0 | 2: [func\_80030490](../src/main/func_80030490.c "[[func_80030490]]"), [func\_800306A4](../src/main/func_800306A4.c "[[func_800306A4]]") |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: [osCreateThread](../src/main/osCreateThread.c "[[osCreateThread]]"), [osDestroyThread](../src/main/osDestroyThread.c "[[osDestroyThread]]") |
| `S_D_80093888` | 16 | 64 bytes | 0 | 2: [func\_8000DAA0](../src/main/func_8000DAA0.c "[[func_8000DAA0]]"), [func\_8006F218](../src/main/func_8006F218.c "[[func_8006F218]]") |
| `S_func_8002626C_arg0` | 15 | 127 bytes | 0 | 2: [func\_8002626C](../src/main/func_8002626C.c "[[func_8002626C]]"), [func\_800301C0](../src/main/func_800301C0.c "[[func_800301C0]]") |
| `S_func_80004374_arg0` | 14 | 88 bytes | 0 | 2: [func\_80004374](../src/main/func_80004374.c "[[func_80004374]]"), [func\_80004640](../src/main/func_80004640.c "[[func_80004640]]") |
| `S_D_80093DA8` | 13 | 246 bytes | 0 | 2: [func\_8003D844](../src/main/func_8003D844.c "[[func_8003D844]]"), [func\_8003DAA0](../src/main/func_8003DAA0.c "[[func_8003DAA0]]") |
| `S_alAdpcmPull_arg0` | 13 | 72 bytes | 0 | 2: [alAdpcmPull](../src/main/alAdpcmPull.c "[[alAdpcmPull]]"), [\_decodeChunk](../src/main/_decodeChunk.c "[[_decodeChunk]]") |
| `S_D_8009FBB0` | 10 | 640 bytes | 0 | 2: [osCreateScheduler](../src/main/osCreateScheduler.c "[[osCreateScheduler]]"), [osScAddClient](../src/main/osScAddClient.c "[[osScAddClient]]") |
| `S__decodeChunk_arg0` | 10 | 40 bytes | 0 | 2: [alAdpcmPull](../src/main/alAdpcmPull.c "[[alAdpcmPull]]"), [\_decodeChunk](../src/main/_decodeChunk.c "[[_decodeChunk]]") |
| `S_func_80008EB0_ret` | 9 | 24 bytes | 0 | 2: [func\_80007B88](../src/main/func_80007B88.c "[[func_80007B88]]"), [func\_80008EB0](../src/main/func_80008EB0.c "[[func_80008EB0]]") |
| `S_D_80095F60` | 9 | 32 bytes | 0 | 2: [func\_80045958](../src/main/func_80045958.c "[[func_80045958]]"), [func\_80045C2C](../src/main/func_80045C2C.c "[[func_80045C2C]]") |
| `S_func_8002515C_arg2` | 7 | 140 bytes | 0 | 2: [func\_8002515C](../src/main/func_8002515C.c "[[func_8002515C]]"), [func\_8002549C](../src/main/func_8002549C.c "[[func_8002549C]]") |
| `S_func_80046C50_arg0` | 6 | 24 bytes | 0 | 2: [func\_80068820](../src/main/func_80068820.c "[[func_80068820]]"), [func\_80068990](../src/main/func_80068990.c "[[func_80068990]]") |
| `S_func_80020898_arg0` | 4 | 36 bytes | 0 | 2: [func\_80020898](../src/main/func_80020898.c "[[func_80020898]]"), [func\_800592E8](../src/main/func_800592E8.c "[[func_800592E8]]") |
| `S_D_80093BC0` | 4 | 16 bytes | 0 | 2: [func\_8002A904](../src/main/func_8002A904.c "[[func_8002A904]]"), [func\_8002AF68](../src/main/func_8002AF68.c "[[func_8002AF68]]") |
| `S_D_80096018` | 4 | 60 bytes | 0 | 2: [func\_80047B04](../src/main/func_80047B04.c "[[func_80047B04]]"), [func\_80068358](../src/main/func_80068358.c "[[func_80068358]]") |
| `S_D_800A3148` | 4 | 16 bytes | 0 | 2: [func\_8006F218](../src/main/func_8006F218.c "[[func_8006F218]]"), [alHeapInit](../src/main/alHeapInit.c "[[alHeapInit]]") |
| `S_func_80005B7C_arg1` | 3 | 12 bytes | 0 | 2: [func\_80005B7C](../src/main/func_80005B7C.c "[[func_80005B7C]]"), [func\_80005FCC](../src/main/func_80005FCC.c "[[func_80005FCC]]") |
| `S_D_80093960` | 3 | 12 bytes | 0 | 2: [func\_8000C764](../src/main/func_8000C764.c "[[func_8000C764]]"), [func\_8000C860](../src/main/func_8000C860.c "[[func_8000C860]]") |
| `S_func_8001DE74_arg0` | 3 | 6 bytes | 0 | 2: [func\_8001DE74](../src/main/func_8001DE74.c "[[func_8001DE74]]"), [func\_8001F43C](../src/main/func_8001F43C.c "[[func_8001F43C]]") |
| `S_D_8008AC38` | 3 | 4 bytes | 0 | 2: [func\_8004B844](../src/main/func_8004B844.c "[[func_8004B844]]"), [func\_80050EC4](../src/main/func_80050EC4.c "[[func_80050EC4]]") |
| `S_alAuxBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alAuxBusNew](../src/main/alAuxBusNew.c "[[alAuxBusNew]]"), [func\_8007BD2C](../src/main/func_8007BD2C.c "[[func_8007BD2C]]") |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alMainBusNew](../src/main/alMainBusNew.c "[[alMainBusNew]]"), [func\_8007CBF0](../src/main/func_8007CBF0.c "[[func_8007CBF0]]") |
| `S__Putfld_ret` | 3 | 3 bytes | 0 | 2: `_Putfld`, `_Ldtob` |
| `S_func_80020890_arg0` | 2 | 96 bytes | 0 | 2: [func\_80020890](../src/main/func_80020890.c "[[func_80020890]]"), [func\_80058B18](../src/main/func_80058B18.c "[[func_80058B18]]") |
| `S_func_80005FCC_ret` | 2 | 8 bytes | 0 | 2: [func\_80035F1C](../src/main/func_80035F1C.c "[[func_80035F1C]]"), [func\_80035F48](../src/main/func_80035F48.c "[[func_80035F48]]") |
| `S_D_8008A078` | 2 | 6 bytes | 0 | 2: [func\_8004C3FC](../src/main/func_8004C3FC.c "[[func_8004C3FC]]"), [func\_8004E738](../src/main/func_8004E738.c "[[func_8004E738]]") |
| `S_D_8008ABC4` | 2 | 4 bytes | 0 | 2: [func\_80050950](../src/main/func_80050950.c "[[func_80050950]]"), [func\_80050A0C](../src/main/func_80050A0C.c "[[func_80050A0C]]") |
| `S_D_800A7BC0` | 2 | 6 bytes | 0 | 2: [func\_80055B60](../src/main/func_80055B60.c "[[func_80055B60]]"), [func\_80055E40](../src/main/func_80055E40.c "[[func_80055E40]]") |
| `S_func_80004080_arg0` | 2 | 19 bytes | 0 | 2: [func\_80004080](../src/main/func_80004080.c "[[func_80004080]]"), [func\_8005F118](../src/main/func_8005F118.c "[[func_8005F118]]") |
| `S_func_800294B8_arg0` | 2 | 36 bytes | 0 | 2: [func\_800294B8](../src/main/func_800294B8.c "[[func_800294B8]]"), [func\_8005F118](../src/main/func_8005F118.c "[[func_8005F118]]") |
| `S_D_8009C780` | 2 | 10 bytes | 0 | 2: [func\_80062AD8](../src/main/func_80062AD8.c "[[func_80062AD8]]"), [func\_80062E84](../src/main/func_80062E84.c "[[func_80062E84]]") |
| `S_D_800902E0` | 2 | 8 bytes | 0 | 2: [func\_80082780](../src/main/func_80082780.c "[[func_80082780]]"), [func\_80082ED0](../src/main/func_80082ED0.c "[[func_80082ED0]]") |
| `S_func_80053764_arg0` | 40 | 3,020 bytes | 0 | 1: [func\_80053764](../src/main/func_80053764.c "[[func_80053764]]") |
| `S_func_80071670_arg0` | 34 | 204 bytes | 0 | 1: [func\_80071670](../src/main/func_80071670.c "[[func_80071670]]") |
| `S_func_80071358_arg0` | 30 | 204 bytes | 0 | 1: [func\_80071358](../src/main/func_80071358.c "[[func_80071358]]") |
| `S_func_8002B5CC_arg1` | 23 | 196 bytes | 0 | 1: [func\_8002B5CC](../src/main/func_8002B5CC.c "[[func_8002B5CC]]") |
| `S_D_800A1E48` | 22 | 224 bytes | 0 | 1: [func\_8006C0D8](../src/main/func_8006C0D8.c "[[func_8006C0D8]]") |
| `S_func_800726E4_arg0` | 21 | 96 bytes | 0 | 1: [func\_800726E4](../src/main/func_800726E4.c "[[func_800726E4]]") |
| `S_type2462` | 20 | 80 bytes | 0 | 1: [func\_80047CF8](../src/main/func_80047CF8.c "[[func_80047CF8]]") |
| `S_alEnvmixerNew_arg0` | 18 | 76 bytes | 0 | 1: [alEnvmixerNew](../src/main/alEnvmixerNew.c "[[alEnvmixerNew]]") |
| `S_D_80089FF6` | 17 | 36 bytes | 0 | 1: [func\_8004E000](../src/main/func_8004E000.c "[[func_8004E000]]") |
| `S_func_800536B0_arg0` | 17 | 3,020 bytes | 0 | 1: [func\_800536B0](../src/main/func_800536B0.c "[[func_800536B0]]") |
| `S_func_80071D78_arg0` | 17 | 289 bytes | 0 | 1: [func\_80071D78](../src/main/func_80071D78.c "[[func_80071D78]]") |
| `S_func_8002575C_arg0` | 16 | 144 bytes | 0 | 1: [func\_8002575C](../src/main/func_8002575C.c "[[func_8002575C]]") |
| `S_func_8002A904_arg0` | 16 | 64 bytes | 0 | 1: [func\_8002A904](../src/main/func_8002A904.c "[[func_8002A904]]") |
| `S_func_80067D7C_arg0` | 16 | 64 bytes | 0 | 1: [func\_80067D7C](../src/main/func_80067D7C.c "[[func_80067D7C]]") |
| `S_func_80068020_arg0` | 16 | 64 bytes | 0 | 1: [func\_80068020](../src/main/func_80068020.c "[[func_80068020]]") |
| `S_func_800682D0_arg0` | 16 | 64 bytes | 0 | 1: [func\_800682D0](../src/main/func_800682D0.c "[[func_800682D0]]") |
| `S_D_80093BF8` | 16 | 64 bytes | 0 | 1: [guLookAtF](../src/main/guLookAtF.c "[[guLookAtF]]") |
| `S_func_80071CC4_arg0` | 15 | 289 bytes | 0 | 1: [func\_80071CC4](../src/main/func_80071CC4.c "[[func_80071CC4]]") |
| `S_func_80004D64_arg0` | 12 | 116 bytes | 0 | 1: [func\_80004D64](../src/main/func_80004D64.c "[[func_80004D64]]") |
| `S_func_80005E94_arg0` | 12 | 3,020 bytes | 0 | 1: [func\_80005E94](../src/main/func_80005E94.c "[[func_80005E94]]") |
| `S_D_800B99B0` | 12 | 54 bytes | 0 | 1: [func\_80056C24](../src/main/func_80056C24.c "[[func_80056C24]]") |
| `S_func_8006F0A0_arg0` | 12 | 193 bytes | 0 | 1: [func\_8006F0A0](../src/main/func_8006F0A0.c "[[func_8006F0A0]]") |
| `S_guMtxXFMF_arg0` | 12 | 60 bytes | 0 | 1: `guMtxXFMF` |
| `S_func_80003E4C_arg0` | 11 | 64 bytes | 0 | 1: [func\_80003E4C](../src/main/func_80003E4C.c "[[func_80003E4C]]") |
| `S_type2622` | 11 | 18 bytes | 0 | 1: [func\_8004F5B4](../src/main/func_8004F5B4.c "[[func_8004F5B4]]") |
| `S_func_8007186C_arg0` | 11 | 193 bytes | 0 | 1: [func\_8007186C](../src/main/func_8007186C.c "[[func_8007186C]]") |
| `S_alFxNew_arg0_20` | 11 | 40 bytes | 0 | 1: `alFxNew` |
| `S___osRepairPackId_arg2` | 11 | 32 bytes | 0 | 1: `__osRepairPackId` |
| `S_func_80044D98_arg1` | 10 | 30 bytes | 0 | 1: [func\_80044D98](../src/main/func_80044D98.c "[[func_80044D98]]") |
| `S_func_800450E8_arg1` | 10 | 30 bytes | 0 | 1: [func\_800450E8](../src/main/func_800450E8.c "[[func_800450E8]]") |
| `S_type2548` | 10 | 40 bytes | 0 | 1: [func\_8004B844](../src/main/func_8004B844.c "[[func_8004B844]]") |
| `S_func_80056FD0_arg0` | 10 | 28 bytes | 0 | 1: [func\_80056FD0](../src/main/func_80056FD0.c "[[func_80056FD0]]") |
| `S_func_800230C4_arg2` | 9 | 140 bytes | 0 | 1: [func\_800230C4](../src/main/func_800230C4.c "[[func_800230C4]]") |
| `S_func_80026180_arg1` | 9 | 64 bytes | 0 | 1: [func\_80026180](../src/main/func_80026180.c "[[func_80026180]]") |
| `S_func_800296A0_arg0` | 9 | 44 bytes | 0 | 1: [func\_800296A0](../src/main/func_800296A0.c "[[func_800296A0]]") |
| `S_func_80029794_arg0` | 9 | 44 bytes | 0 | 1: [func\_80029794](../src/main/func_80029794.c "[[func_80029794]]") |
| `S_func_80029834_arg0` | 9 | 44 bytes | 0 | 1: [func\_80029834](../src/main/func_80029834.c "[[func_80029834]]") |
| `S_func_800298D8_arg0` | 9 | 44 bytes | 0 | 1: [func\_800298D8](../src/main/func_800298D8.c "[[func_800298D8]]") |
| `S_func_8002BACC_arg1` | 9 | 195 bytes | 0 | 1: [func\_8002BACC](../src/main/func_8002BACC.c "[[func_8002BACC]]") |
| `S_type3402` | 9 | 100 bytes | 0 | 1: [func\_8005EAF0](../src/main/func_8005EAF0.c "[[func_8005EAF0]]") |
| `S_alLoadParam_arg0` | 9 | 72 bytes | 0 | 1: [alLoadParam](../src/main/alLoadParam.c "[[alLoadParam]]") |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_func_8001F1CC_arg0` | 8 | 60 bytes | 0 | 1: [func\_8001F1CC](../src/main/func_8001F1CC.c "[[func_8001F1CC]]") |
| `S_func_80021B54_arg0` | 8 | 172 bytes | 0 | 1: [func\_80021B54](../src/main/func_80021B54.c "[[func_80021B54]]") |
| `S_func_80028934_arg0` | 8 | 172 bytes | 0 | 1: [func\_80028934](../src/main/func_80028934.c "[[func_80028934]]") |
| `S_func_80043914_arg2` | 8 | 140 bytes | 0 | 1: [func\_80043914](../src/main/func_80043914.c "[[func_80043914]]") |
| `S_type2617` | 8 | 32 bytes | 0 | 1: [func\_8004EAD0](../src/main/func_8004EAD0.c "[[func_8004EAD0]]") |
| `S_type2618` | 8 | 32 bytes | 0 | 1: [func\_8004EAD0](../src/main/func_8004EAD0.c "[[func_8004EAD0]]") |
| `S_alResampleNew_arg0` | 8 | 52 bytes | 0 | 1: [alResampleNew](../src/main/alResampleNew.c "[[alResampleNew]]") |
| `S_alRaw16Pull_arg0` | 8 | 72 bytes | 0 | 1: [alRaw16Pull](../src/main/alRaw16Pull.c "[[alRaw16Pull]]") |
| `S_func_80003C28_arg0` | 7 | 76 bytes | 0 | 1: [func\_80003C28](../src/main/func_80003C28.c "[[func_80003C28]]") |
| `S_func_80006AC0_arg0` | 7 | 22 bytes | 0 | 1: [func\_80006AC0](../src/main/func_80006AC0.c "[[func_80006AC0]]") |
| `S_func_80039688_arg0` | 7 | 14 bytes | 0 | 1: [func\_80039688](../src/main/func_80039688.c "[[func_80039688]]") |
| `S_func_800449A8_arg2` | 7 | 20 bytes | 0 | 1: [func\_800449A8](../src/main/func_800449A8.c "[[func_800449A8]]") |
| `S_type2623` | 7 | 18 bytes | 0 | 1: [func\_8004F794](../src/main/func_8004F794.c "[[func_8004F794]]") |
| `S_func_8005A8C4_arg0` | 7 | 32 bytes | 0 | 1: [func\_8005A8C4](../src/main/func_8005A8C4.c "[[func_8005A8C4]]") |
| `S_func_8007186C_arg1` | 7 | 7 bytes | 0 | 1: [func\_8007186C](../src/main/func_8007186C.c "[[func_8007186C]]") |
| `S_decodePosStream_arg0` | 7 | 158 bytes | 0 | 1: [decodePosStream](../src/main/decodePosStream.c "[[decodePosStream]]") |
| `S_D_800A9528` | 7 | 64 bytes | 0 | 1: `osMotorInit` |
| `S_D_800BADE0` | 7 | 64 bytes | 0 | 1: `osMotorInit` |
| `S_osPiStartDma_arg0` | 7 | 24 bytes | 0 | 1: [osPiStartDma](../src/main/osPiStartDma.c "[[osPiStartDma]]") |
| `S_alFxNew_arg0` | 7 | 44 bytes | 0 | 1: `alFxNew` |
| `S_type5240` | 7 | 48 bytes | 0 | 1: `alFxNew` |
| `S_alResamplePull_arg0` | 7 | 40 bytes | 0 | 1: [alResamplePull](../src/main/alResamplePull.c "[[alResamplePull]]") |
| `S_func_80001F70_arg1` | 6 | 72 bytes | 0 | 1: [func\_80001F70](../src/main/func_80001F70.c "[[func_80001F70]]") |
| `S_func_80004640_arg1` | 6 | 88 bytes | 0 | 1: [func\_80004640](../src/main/func_80004640.c "[[func_80004640]]") |
| `S_func_8000E6B8_ret` | 6 | 16 bytes | 0 | 1: [func\_8000E6B8](../src/main/func_8000E6B8.c "[[func_8000E6B8]]") |
| `S_func_80024FAC_arg1` | 6 | 14 bytes | 0 | 1: [func\_80024FAC](../src/main/func_80024FAC.c "[[func_80024FAC]]") |
| `S_func_80037708_arg1` | 6 | 12 bytes | 0 | 1: [func\_80037708](../src/main/func_80037708.c "[[func_80037708]]") |
| `S_func_80039374_arg0` | 6 | 14 bytes | 0 | 1: [func\_80039374](../src/main/func_80039374.c "[[func_80039374]]") |
| `S_func_80043914_arg1` | 6 | 15 bytes | 0 | 1: [func\_80043914](../src/main/func_80043914.c "[[func_80043914]]") |
| `S_func_80044CC4_arg0` | 6 | 30 bytes | 0 | 1: [func\_80044CC4](../src/main/func_80044CC4.c "[[func_80044CC4]]") |
| `S_func_80046830_arg1` | 6 | 14 bytes | 0 | 1: [func\_80046830](../src/main/func_80046830.c "[[func_80046830]]") |
| `S_type2681` | 6 | 24 bytes | 0 | 1: [func\_80051294](../src/main/func_80051294.c "[[func_80051294]]") |
| `S_func_80057018_arg0` | 6 | 28 bytes | 0 | 1: [func\_80057018](../src/main/func_80057018.c "[[func_80057018]]") |
| `S_type3063` | 6 | 176 bytes | 0 | 1: [func\_80058260](../src/main/func_80058260.c "[[func_80058260]]") |
| `S_type3069` | 6 | 176 bytes | 0 | 1: [func\_80058598](../src/main/func_80058598.c "[[func_80058598]]") |
| `S_decodePosStream_arg1` | 6 | 6 bytes | 0 | 1: [decodePosStream](../src/main/decodePosStream.c "[[decodePosStream]]") |
| `S_guPerspectiveF_arg0` | 6 | 64 bytes | 0 | 1: [guPerspectiveF](../src/main/guPerspectiveF.c "[[guPerspectiveF]]") |
| `S_osCreateMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: [osCreateMesgQueue](../src/main/osCreateMesgQueue.c "[[osCreateMesgQueue]]") |
| `S_D_800A8CD8` | 6 | 288 bytes | 0 | 1: `func_80079CB0` |
| `S_func_8007A910_arg0` | 6 | 48 bytes | 0 | 1: [func\_8007A910](../src/main/func_8007A910.c "[[func_8007A910]]") |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: [alLoadNew](../src/main/alLoadNew.c "[[alLoadNew]]") |
| `S_alEnvmixerParam_arg0` | 6 | 76 bytes | 0 | 1: [alEnvmixerParam](../src/main/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S_func_8007CA90_arg0` | 6 | 20 bytes | 0 | 1: [func\_8007CA90](../src/main/func_8007CA90.c "[[func_8007CA90]]") |
| `S_alResampleParam_arg0` | 6 | 52 bytes | 0 | 1: [alResampleParam](../src/main/alResampleParam.c "[[alResampleParam]]") |
| `S__filterBuffer_arg3` | 6 | 24 bytes | 0 | 1: [\_filterBuffer](../src/main/_filterBuffer.c "[[_filterBuffer]]") |
| `S___osRepairPackId_arg1` | 6 | 28 bytes | 0 | 1: `__osRepairPackId` |
| `S_func_80000450_arg0` | 5 | 80 bytes | 0 | 1: [func\_80000450](../src/main/func_80000450.c "[[func_80000450]]") |
| `S_func_80000724_arg0` | 5 | 100 bytes | 0 | 1: [func\_80000724](../src/main/func_80000724.c "[[func_80000724]]") |
| `S_func_80001DD0_arg1` | 5 | 72 bytes | 0 | 1: [func\_80001DD0](../src/main/func_80001DD0.c "[[func_80001DD0]]") |
| `S_func_80003A48_arg0` | 5 | 36 bytes | 0 | 1: [func\_80003A48](../src/main/func_80003A48.c "[[func_80003A48]]") |
| `S_func_80003F98_arg0` | 5 | 64 bytes | 0 | 1: [func\_80003F98](../src/main/func_80003F98.c "[[func_80003F98]]") |
| `S_func_80005B7C_arg0` | 5 | 24 bytes | 0 | 1: [func\_80005B7C](../src/main/func_80005B7C.c "[[func_80005B7C]]") |
| `S_func_80008D5C_arg0` | 5 | 20 bytes | 0 | 1: [func\_80008D5C](../src/main/func_80008D5C.c "[[func_80008D5C]]") |
| `S_func_8001EE44_arg0` | 5 | 36 bytes | 0 | 1: [func\_8001EE44](../src/main/func_8001EE44.c "[[func_8001EE44]]") |
| `S_func_8001EE44_arg1` | 5 | 14 bytes | 0 | 1: [func\_8001EE44](../src/main/func_8001EE44.c "[[func_8001EE44]]") |
| `S_func_8001F050_arg0` | 5 | 32 bytes | 0 | 1: [func\_8001F050](../src/main/func_8001F050.c "[[func_8001F050]]") |
| `S_func_80020898_ret` | 5 | 36 bytes | 0 | 1: [func\_80020898](../src/main/func_80020898.c "[[func_80020898]]") |
| `S_type2102` | 5 | 127 bytes | 0 | 1: [func\_8003E788](../src/main/func_8003E788.c "[[func_8003E788]]") |
| `S_func_80046778_arg0` | 5 | 32 bytes | 0 | 1: [func\_80046778](../src/main/func_80046778.c "[[func_80046778]]") |
| `S_D_800920C8` | 5 | 15 bytes | 0 | 1: [func\_8004B844](../src/main/func_8004B844.c "[[func_8004B844]]") |
| `S_D_80089DD4` | 5 | 26 bytes | 0 | 1: [func\_80051294](../src/main/func_80051294.c "[[func_80051294]]") |
| `S_D_80089E00` | 5 | 26 bytes | 0 | 1: [func\_8005186C](../src/main/func_8005186C.c "[[func_8005186C]]") |
| `S_func_80053A94_arg0` | 5 | 180 bytes | 0 | 1: [func\_80053A94](../src/main/func_80053A94.c "[[func_80053A94]]") |
| `S_type3093` | 5 | 127 bytes | 0 | 1: [func\_80058C5C](../src/main/func_80058C5C.c "[[func_80058C5C]]") |
| `S_type3228` | 5 | 36 bytes | 0 | 1: [func\_8005C77C](../src/main/func_8005C77C.c "[[func_8005C77C]]") |
| `S_type3231` | 5 | 36 bytes | 0 | 1: [func\_8005C8C8](../src/main/func_8005C8C8.c "[[func_8005C8C8]]") |
| `S_type3557` | 5 | 36 bytes | 0 | 1: [func\_800601F8](../src/main/func_800601F8.c "[[func_800601F8]]") |
| `S_func_80068AFC_arg2` | 5 | 20 bytes | 0 | 1: [func\_80068AFC](../src/main/func_80068AFC.c "[[func_80068AFC]]") |
| `S_func_800717F4_arg0` | 5 | 160 bytes | 0 | 1: [func\_800717F4](../src/main/func_800717F4.c "[[func_800717F4]]") |
| `S_func_80072060_arg0` | 5 | 182 bytes | 0 | 1: [func\_80072060](../src/main/func_80072060.c "[[func_80072060]]") |
| `S_type4786` | 5 | 16 bytes | 0 | 1: [alSynStartVoice](../src/main/alSynStartVoice.c "[[alSynStartVoice]]") |
| `S_type4798` | 5 | 20 bytes | 0 | 1: [alSynSetVol](../src/main/alSynSetVol.c "[[alSynSetVol]]") |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: [\_\_osDevMgrMain](../src/main/__osDevMgrMain.c "[[__osDevMgrMain]]") |
| `S_osJamMesg_arg0` | 5 | 24 bytes | 0 | 1: [osJamMesg](../src/main/osJamMesg.c "[[osJamMesg]]") |
| `S_osRecvMesg_arg0` | 5 | 24 bytes | 0 | 1: [osRecvMesg](../src/main/osRecvMesg.c "[[osRecvMesg]]") |
| `S_osSendMesg_arg0` | 5 | 24 bytes | 0 | 1: [osSendMesg](../src/main/osSendMesg.c "[[osSendMesg]]") |
| `S_alLoadParam_arg2` | 5 | 20 bytes | 0 | 1: [alLoadParam](../src/main/alLoadParam.c "[[alLoadParam]]") |
| `S_func_80005804_arg2` | 4 | 16 bytes | 0 | 1: [func\_80005804](../src/main/func_80005804.c "[[func_80005804]]") |
| `S_type305` | 4 | 16 bytes | 0 | 1: [func\_80006FB0](../src/main/func_80006FB0.c "[[func_80006FB0]]") |
| `S_func_80007768_arg0` | 4 | 8 bytes | 0 | 1: [func\_80007768](../src/main/func_80007768.c "[[func_80007768]]") |
| `S_func_8001EFC0_arg0` | 4 | 36 bytes | 0 | 1: [func\_8001EFC0](../src/main/func_8001EFC0.c "[[func_8001EFC0]]") |
| `S_func_8001F1CC_arg1` | 4 | 8 bytes | 0 | 1: [func\_8001F1CC](../src/main/func_8001F1CC.c "[[func_8001F1CC]]") |
| `S_func_80021504_arg0` | 4 | 100 bytes | 0 | 1: [func\_80021504](../src/main/func_80021504.c "[[func_80021504]]") |
| `S_func_80028840_arg0` | 4 | 28 bytes | 0 | 1: [func\_80028840](../src/main/func_80028840.c "[[func_80028840]]") |
| `S_type1525` | 4 | 12 bytes | 0 | 1: [func\_80029974](../src/main/func_80029974.c "[[func_80029974]]") |
| `S_D_80093C78` | 4 | 16 bytes | 0 | 1: [func\_80030978](../src/main/func_80030978.c "[[func_80030978]]") |
| `S_D_80093CD0_0` | 4 | 20 bytes | 0 | 1: [func\_80033430](../src/main/func_80033430.c "[[func_80033430]]") |
| `S_func_800450E8_arg0` | 4 | 15 bytes | 0 | 1: [func\_800450E8](../src/main/func_800450E8.c "[[func_800450E8]]") |
| `S_type2516` | 4 | 9 bytes | 0 | 1: [func\_80049E30](../src/main/func_80049E30.c "[[func_80049E30]]") |
| `S_type2524` | 4 | 9 bytes | 0 | 1: [func\_8004A740](../src/main/func_8004A740.c "[[func_8004A740]]") |
| `S_type2684` | 4 | 16 bytes | 0 | 1: [func\_8005186C](../src/main/func_8005186C.c "[[func_8005186C]]") |
| `S_type2709` | 4 | 9 bytes | 0 | 1: [func\_800529C8](../src/main/func_800529C8.c "[[func_800529C8]]") |
| `S_type3056` | 4 | 176 bytes | 0 | 1: [func\_80057DB8](../src/main/func_80057DB8.c "[[func_80057DB8]]") |
| `S_type3067` | 4 | 72 bytes | 0 | 1: [func\_80058260](../src/main/func_80058260.c "[[func_80058260]]") |
| `S_type3073` | 4 | 72 bytes | 0 | 1: [func\_80058598](../src/main/func_80058598.c "[[func_80058598]]") |
| `S_type3229` | 4 | 12 bytes | 0 | 1: [func\_8005C77C](../src/main/func_8005C77C.c "[[func_8005C77C]]") |
| `S_type3635` | 4 | 36 bytes | 0 | 1: [func\_80060E2C](../src/main/func_80060E2C.c "[[func_80060E2C]]") |
| `S_type3652` | 4 | 64 bytes | 0 | 1: [func\_80061080](../src/main/func_80061080.c "[[func_80061080]]") |
| `S_func_8006B9E8_arg0` | 4 | 16 bytes | 0 | 1: [func\_8006B9E8](../src/main/func_8006B9E8.c "[[func_8006B9E8]]") |
| `S_D_800A1F24_0` | 4 | 16 bytes | 0 | 1: [func\_8006C058](../src/main/func_8006C058.c "[[func_8006C058]]") |
| `S_func_8006C0D8_arg0` | 4 | 16 bytes | 0 | 1: [func\_8006C0D8](../src/main/func_8006C0D8.c "[[func_8006C0D8]]") |
| `S_func_800719B4_arg0` | 4 | 160 bytes | 0 | 1: [func\_800719B4](../src/main/func_800719B4.c "[[func_800719B4]]") |
| `S_func_80071AD0_arg0` | 4 | 216 bytes | 0 | 1: [func\_80071AD0](../src/main/func_80071AD0.c "[[func_80071AD0]]") |
| `S_func_80071B40_arg0` | 4 | 216 bytes | 0 | 1: [func\_80071B40](../src/main/func_80071B40.c "[[func_80071B40]]") |
| `S_type4767` | 4 | 20 bytes | 0 | 1: [alSynAllocVoice](../src/main/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type4793` | 4 | 16 bytes | 0 | 1: [alSynSetPitch](../src/main/alSynSetPitch.c "[[alSynSetPitch]]") |
| `S_type4805` | 4 | 16 bytes | 0 | 1: [alSynSetFXMix](../src/main/alSynSetFXMix.c "[[alSynSetFXMix]]") |
| `S_type4810` | 4 | 16 bytes | 0 | 1: [alSynSetPan](../src/main/alSynSetPan.c "[[alSynSetPan]]") |
| `S_guScaleF_arg0` | 4 | 64 bytes | 0 | 1: [guScaleF](../src/main/guScaleF.c "[[guScaleF]]") |
| `S_osContGetReadData_arg0` | 4 | 5 bytes | 0 | 1: [osContGetReadData](../src/main/osContGetReadData.c "[[osContGetReadData]]") |
| `S_D_80093390` | 4 | 16 bytes | 0 | 1: [\_getRate](../src/main/_getRate.c "[[_getRate]]") |
| `S_type5410` | 4 | 16 bytes | 0 | 1: [\_loadOutputBuffer](../src/main/_loadOutputBuffer.c "[[_loadOutputBuffer]]") |
| `S__filterBuffer_arg0` | 4 | 48 bytes | 0 | 1: [\_filterBuffer](../src/main/_filterBuffer.c "[[_filterBuffer]]") |
| `S_bzero_arg0` | 4 | 16 bytes | 0 | 1: `bzero` |
| `S__Ldunscale_arg1` | 4 | 8 bytes | 0 | 1: `_Ldunscale` |
| `S_lldiv_arg0` | 4 | 16 bytes | 0 | 1: `lldiv` |
| `S_func_80082C80_arg0` | 4 | 7 bytes | 0 | 1: [func\_80082C80](../src/main/func_80082C80.c "[[func_80082C80]]") |
| `S_func_80082C80_arg1` | 4 | 7 bytes | 0 | 1: [func\_80082C80](../src/main/func_80082C80.c "[[func_80082C80]]") |
| `S_func_80082DC0_arg0` | 4 | 7 bytes | 0 | 1: [func\_80082DC0](../src/main/func_80082DC0.c "[[func_80082DC0]]") |
| `S_func_80003A2C_arg0` | 3 | 36 bytes | 0 | 1: [func\_80003A2C](../src/main/func_80003A2C.c "[[func_80003A2C]]") |
| `S_func_80003A2C_arg1` | 3 | 12 bytes | 0 | 1: [func\_80003A2C](../src/main/func_80003A2C.c "[[func_80003A2C]]") |
| `S_func_80003A48_arg1` | 3 | 12 bytes | 0 | 1: [func\_80003A48](../src/main/func_80003A48.c "[[func_80003A48]]") |
| `S_func_80003B8C_arg0` | 3 | 72 bytes | 0 | 1: [func\_80003B8C](../src/main/func_80003B8C.c "[[func_80003B8C]]") |
| `S_func_80003E4C_arg1` | 3 | 6 bytes | 0 | 1: [func\_80003E4C](../src/main/func_80003E4C.c "[[func_80003E4C]]") |
| `S_func_80004374_arg1` | 3 | 6 bytes | 0 | 1: [func\_80004374](../src/main/func_80004374.c "[[func_80004374]]") |
| `S_func_80004D64_arg1` | 3 | 6 bytes | 0 | 1: [func\_80004D64](../src/main/func_80004D64.c "[[func_80004D64]]") |
| `S_func_80004E40_arg2` | 3 | 12 bytes | 0 | 1: [func\_80004E40](../src/main/func_80004E40.c "[[func_80004E40]]") |
| `S_func_800060E8_arg2` | 3 | 12 bytes | 0 | 1: [func\_800060E8](../src/main/func_800060E8.c "[[func_800060E8]]") |
| `S_func_8000817C_arg0` | 3 | 20 bytes | 0 | 1: [func\_8000817C](../src/main/func_8000817C.c "[[func_8000817C]]") |
| `S_func_80009780_arg1` | 3 | 12 bytes | 0 | 1: [func\_80009780](../src/main/func_80009780.c "[[func_80009780]]") |
| `S_func_8000C55C_arg0` | 3 | 12 bytes | 0 | 1: [func\_8000C55C](../src/main/func_8000C55C.c "[[func_8000C55C]]") |
| `S_func_8000CA04_arg0` | 3 | 36 bytes | 0 | 1: [func\_8000CA04](../src/main/func_8000CA04.c "[[func_8000CA04]]") |
| `S_type662` | 3 | 12 bytes | 0 | 1: [func\_8000E8F4](../src/main/func_8000E8F4.c "[[func_8000E8F4]]") |
| `S_func_8000EC70_arg0` | 3 | 12 bytes | 0 | 1: [func\_8000EC70](../src/main/func_8000EC70.c "[[func_8000EC70]]") |
| `S_func_80012E74_arg1` | 3 | 12 bytes | 0 | 1: [func\_80012E74](../src/main/func_80012E74.c "[[func_80012E74]]") |
| `S_func_80012E74_arg3` | 3 | 12 bytes | 0 | 1: [func\_80012E74](../src/main/func_80012E74.c "[[func_80012E74]]") |
| `S_func_80012E74_arg2` | 3 | 12 bytes | 0 | 1: [func\_80012E74](../src/main/func_80012E74.c "[[func_80012E74]]") |
| `S_D_800B9934_0` | 3 | 16 bytes | 0 | 1: [func\_8001DA88](../src/main/func_8001DA88.c "[[func_8001DA88]]") |
| `S_func_8001EBBC_arg1` | 3 | 12 bytes | 0 | 1: [func\_8001EBBC](../src/main/func_8001EBBC.c "[[func_8001EBBC]]") |
| `S_func_8001F594_arg0` | 3 | 122 bytes | 0 | 1: [func\_8001F594](../src/main/func_8001F594.c "[[func_8001F594]]") |
| `S_func_800224A8_arg0` | 3 | 12 bytes | 0 | 1: [func\_800224A8](../src/main/func_800224A8.c "[[func_800224A8]]") |
| `S_func_800230C4_arg0` | 3 | 12 bytes | 0 | 1: [func\_800230C4](../src/main/func_800230C4.c "[[func_800230C4]]") |
| `S_func_800249EC_arg0` | 3 | 12 bytes | 0 | 1: [func\_800249EC](../src/main/func_800249EC.c "[[func_800249EC]]") |
| `S_func_80024FAC_arg0` | 3 | 12 bytes | 0 | 1: [func\_80024FAC](../src/main/func_80024FAC.c "[[func_80024FAC]]") |
| `S_func_8002575C_arg1` | 3 | 12 bytes | 0 | 1: [func\_8002575C](../src/main/func_8002575C.c "[[func_8002575C]]") |
| `S_func_8002575C_arg2` | 3 | 12 bytes | 0 | 1: [func\_8002575C](../src/main/func_8002575C.c "[[func_8002575C]]") |
| `S_func_800258E4_arg0` | 3 | 12 bytes | 0 | 1: [func\_800258E4](../src/main/func_800258E4.c "[[func_800258E4]]") |
| `S_func_800258E4_arg1` | 3 | 12 bytes | 0 | 1: [func\_800258E4](../src/main/func_800258E4.c "[[func_800258E4]]") |
| `S_func_80025BD4_arg1` | 3 | 12 bytes | 0 | 1: [func\_80025BD4](../src/main/func_80025BD4.c "[[func_80025BD4]]") |
| `S_func_80025BD4_arg2` | 3 | 12 bytes | 0 | 1: [func\_80025BD4](../src/main/func_80025BD4.c "[[func_80025BD4]]") |
| `S_func_80025BD4_arg3` | 3 | 12 bytes | 0 | 1: [func\_80025BD4](../src/main/func_80025BD4.c "[[func_80025BD4]]") |
| `S_func_80028B98_arg1` | 3 | 6 bytes | 0 | 1: [func\_80028B98](../src/main/func_80028B98.c "[[func_80028B98]]") |
| `S_func_80028B98_arg2` | 3 | 6 bytes | 0 | 1: [func\_80028B98](../src/main/func_80028B98.c "[[func_80028B98]]") |
| `S_D_80093AE8_0` | 3 | 15 bytes | 0 | 1: [func\_800299D8](../src/main/func_800299D8.c "[[func_800299D8]]") |
| `S_func_8002D100_arg0` | 3 | 6 bytes | 0 | 1: [func\_8002D100](../src/main/func_8002D100.c "[[func_8002D100]]") |
| `S_func_80030490_arg3` | 3 | 3 bytes | 0 | 1: [func\_80030490](../src/main/func_80030490.c "[[func_80030490]]") |
| `S_func_8003504C_arg0` | 3 | 12 bytes | 0 | 1: [func\_8003504C](../src/main/func_8003504C.c "[[func_8003504C]]") |
| `S_func_8003504C_arg1` | 3 | 12 bytes | 0 | 1: [func\_8003504C](../src/main/func_8003504C.c "[[func_8003504C]]") |
| `S_func_80039CC0_arg0` | 3 | 36 bytes | 0 | 1: [func\_80039CC0](../src/main/func_80039CC0.c "[[func_80039CC0]]") |
| `S_D_80091C20` | 3 | 3 bytes | 0 | 1: [func\_8003A4D8](../src/main/func_8003A4D8.c "[[func_8003A4D8]]") |
| `S_D_800892E8` | 3 | 14 bytes | 0 | 1: [func\_8003B390](../src/main/func_8003B390.c "[[func_8003B390]]") |
| `S_func_8003D844_arg0` | 3 | 6 bytes | 0 | 1: [func\_8003D844](../src/main/func_8003D844.c "[[func_8003D844]]") |
| `S_func_8003DE10_arg0` | 3 | 12 bytes | 0 | 1: [func\_8003DE10](../src/main/func_8003DE10.c "[[func_8003DE10]]") |
| `S_func_80046830_arg0` | 3 | 12 bytes | 0 | 1: [func\_80046830](../src/main/func_80046830.c "[[func_80046830]]") |
| `S_type2626` | 3 | 14 bytes | 0 | 1: [func\_8004FB9C](../src/main/func_8004FB9C.c "[[func_8004FB9C]]") |
| `S_type2628` | 3 | 11 bytes | 0 | 1: [func\_8004FCA8](../src/main/func_8004FCA8.c "[[func_8004FCA8]]") |
| `S_func_80052618_arg0` | 3 | 6 bytes | 0 | 1: [func\_80052618](../src/main/func_80052618.c "[[func_80052618]]") |
| `S_D_80089EF4` | 3 | 6 bytes | 0 | 1: [func\_80052D28](../src/main/func_80052D28.c "[[func_80052D28]]") |
| `S_func_80053AD0_arg0` | 3 | 176 bytes | 0 | 1: [func\_80053AD0](../src/main/func_80053AD0.c "[[func_80053AD0]]") |
| `S_func_80053BAC_arg0` | 3 | 134 bytes | 0 | 1: [func\_80053BAC](../src/main/func_80053BAC.c "[[func_80053BAC]]") |
| `S_func_80055C08_arg0` | 3 | 36 bytes | 0 | 1: [func\_80055E40](../src/main/func_80055E40.c "[[func_80055E40]]") |
| `S_type3048` | 3 | 176 bytes | 0 | 1: [func\_80057DB8](../src/main/func_80057DB8.c "[[func_80057DB8]]") |
| `S_type3053` | 3 | 176 bytes | 0 | 1: [func\_80057DB8](../src/main/func_80057DB8.c "[[func_80057DB8]]") |
| `S_type3057` | 3 | 36 bytes | 0 | 1: [func\_80057DB8](../src/main/func_80057DB8.c "[[func_80057DB8]]") |
| `S_type3058` | 3 | 8 bytes | 0 | 1: [func\_80057DB8](../src/main/func_80057DB8.c "[[func_80057DB8]]") |
| `S_type3059` | 3 | 36 bytes | 0 | 1: [func\_80057DB8](../src/main/func_80057DB8.c "[[func_80057DB8]]") |
| `S_type3062` | 3 | 36 bytes | 0 | 1: [func\_80058260](../src/main/func_80058260.c "[[func_80058260]]") |
| `S_type3066` | 3 | 8 bytes | 0 | 1: [func\_80058260](../src/main/func_80058260.c "[[func_80058260]]") |
| `S_type3070` | 3 | 36 bytes | 0 | 1: [func\_80058598](../src/main/func_80058598.c "[[func_80058598]]") |
| `S_type3074` | 3 | 8 bytes | 0 | 1: [func\_80058598](../src/main/func_80058598.c "[[func_80058598]]") |
| `S_type3115` | 3 | 36 bytes | 0 | 1: [func\_800596EC](../src/main/func_800596EC.c "[[func_800596EC]]") |
| `S_func_8005A510_arg0` | 3 | 18 bytes | 0 | 1: [func\_8005A510](../src/main/func_8005A510.c "[[func_8005A510]]") |
| `S_type3262` | 3 | 76 bytes | 0 | 1: [func\_8005CE38](../src/main/func_8005CE38.c "[[func_8005CE38]]") |
| `S_type3404` | 3 | 36 bytes | 0 | 1: [func\_8005EAF0](../src/main/func_8005EAF0.c "[[func_8005EAF0]]") |
| `S_type3461` | 3 | 8 bytes | 0 | 1: [func\_8005F35C](../src/main/func_8005F35C.c "[[func_8005F35C]]") |
| `S_type3563` | 3 | 36 bytes | 0 | 1: [func\_8006031C](../src/main/func_8006031C.c "[[func_8006031C]]") |
| `S_type3572` | 3 | 8 bytes | 0 | 1: [func\_80060450](../src/main/func_80060450.c "[[func_80060450]]") |
| `S_type3616` | 3 | 8 bytes | 0 | 1: [func\_80060BA4](../src/main/func_80060BA4.c "[[func_80060BA4]]") |
| `S_type3623` | 3 | 8 bytes | 0 | 1: [func\_80060C98](../src/main/func_80060C98.c "[[func_80060C98]]") |
| `S_offsetObjectPosition_arg0` | 3 | 60 bytes | 0 | 1: [offsetObjectPosition](../src/main/offsetObjectPosition.c "[[offsetObjectPosition]]") |
| `S_func_80068468_arg1` | 3 | 12 bytes | 0 | 1: [func\_80068468](../src/main/func_80068468.c "[[func_80068468]]") |
| `S_func_80068468_arg2` | 3 | 12 bytes | 0 | 1: [func\_80068468](../src/main/func_80068468.c "[[func_80068468]]") |
| `S_func_80068468_arg0` | 3 | 12 bytes | 0 | 1: [func\_80068468](../src/main/func_80068468.c "[[func_80068468]]") |
| `S_func_80068A10_arg0` | 3 | 12 bytes | 0 | 1: [func\_80068A10](../src/main/func_80068A10.c "[[func_80068A10]]") |
| `S_func_80068A50_arg0` | 3 | 12 bytes | 0 | 1: [func\_80068A50](../src/main/func_80068A50.c "[[func_80068A50]]") |
| `S_func_80068E98_arg0` | 3 | 12 bytes | 0 | 1: [func\_80068E98](../src/main/func_80068E98.c "[[func_80068E98]]") |
| `S_func_80068FA0_arg0` | 3 | 12 bytes | 0 | 1: [func\_80068FA0](../src/main/func_80068FA0.c "[[func_80068FA0]]") |
| `S_func_80069170_arg0` | 3 | 12 bytes | 0 | 1: [func\_80069170](../src/main/func_80069170.c "[[func_80069170]]") |
| `S_func_80071840_arg0` | 3 | 177 bytes | 0 | 1: [func\_80071840](../src/main/func_80071840.c "[[func_80071840]]") |
| `S_func_80071AD0_arg1` | 3 | 3 bytes | 0 | 1: [func\_80071AD0](../src/main/func_80071AD0.c "[[func_80071AD0]]") |
| `S_func_80071B40_arg1` | 3 | 3 bytes | 0 | 1: [func\_80071B40](../src/main/func_80071B40.c "[[func_80071B40]]") |
| `S_Fwobble_arg1` | 3 | 3 bytes | 0 | 1: [Fwobble](../src/main/Fwobble.c "[[Fwobble]]") |
| `S_Fwobble_arg0` | 3 | 209 bytes | 0 | 1: [Fwobble](../src/main/Fwobble.c "[[Fwobble]]") |
| `S_Fbendrange_arg0` | 3 | 112 bytes | 0 | 1: [Fbendrange](../src/main/Fbendrange.c "[[Fbendrange]]") |
| `S_func_80072180_arg3` | 3 | 12 bytes | 0 | 1: [func\_80072180](../src/main/func_80072180.c "[[func_80072180]]") |
| `S_D_800A9288_0` | 3 | 120 bytes | 0 | 1: [func\_80072180](../src/main/func_80072180.c "[[func_80072180]]") |
| `S_alHeapDBAlloc_arg2` | 3 | 12 bytes | 0 | 1: `alHeapDBAlloc` |
| `S_alSynAllocVoice_arg2` | 3 | 5 bytes | 0 | 1: [alSynAllocVoice](../src/main/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type4768` | 3 | 10 bytes | 0 | 1: [alSynAllocVoice](../src/main/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type4781` | 3 | 10 bytes | 0 | 1: [alSynStopVoice](../src/main/alSynStopVoice.c "[[alSynStopVoice]]") |
| `S_guMtxL2F_arg1` | 3 | 36 bytes | 0 | 1: `guMtxL2F` |
| `S_guTranslateF_arg0` | 3 | 60 bytes | 0 | 1: [guTranslateF](../src/main/guTranslateF.c "[[guTranslateF]]") |
| `S___osEepStatus_arg1` | 3 | 4 bytes | 0 | 1: `__osEepStatus` |
| `S_func_80079590_arg1` | 3 | 4 bytes | 0 | 1: [func\_80079590](../src/main/func_80079590.c "[[func_80079590]]") |
| `S___osPfsGetOneChannelData_arg1` | 3 | 4 bytes | 0 | 1: [\_\_osPfsGetOneChannelData](../src/main/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]") |
| `S_func_80079B10_arg1` | 3 | 4 bytes | 0 | 1: [func\_80079B10](../src/main/func_80079B10.c "[[func_80079B10]]") |
| `S___osEnqueueThread_arg1` | 3 | 12 bytes | 0 | 1: `__osEnqueueThread` |
| `S_type5239` | 3 | 40 bytes | 0 | 1: `alFxNew` |
| `S_alEnvmixerParam_arg2` | 3 | 76 bytes | 0 | 1: [alEnvmixerParam](../src/main/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S___osCheckPackId_arg1` | 3 | 32 bytes | 0 | 1: `__osCheckPackId` |
| `S___osPfsSelectBank_arg0` | 3 | 102 bytes | 0 | 1: [\_\_osPfsSelectBank](../src/main/__osPfsSelectBank.c "[[__osPfsSelectBank]]") |
| `S_corrupted_init_arg1` | 3 | 513 bytes | 0 | 1: [corrupted\_init](../src/main/corrupted_init.c "[[corrupted_init]]") |
| `S_corrupted_arg2` | 3 | 258 bytes | 0 | 1: [corrupted](../src/main/corrupted.c "[[corrupted]]") |
| `S_D_80093708` | 3 | 3 bytes | 0 | 1: `_Ldtob` |
| `S_strcpy_arg0` | 3 | 5 bytes | 0 | 1: [strcpy](../src/main/strcpy.c "[[strcpy]]") |
| `S_func_80001D68_arg0` | 2 | 80 bytes | 0 | 1: [func\_80001D68](../src/main/func_80001D68.c "[[func_80001D68]]") |
| `S_func_8000264C_arg0` | 2 | 36 bytes | 0 | 1: [func\_8000264C](../src/main/func_8000264C.c "[[func_8000264C]]") |
| `S_func_800026EC_arg0` | 2 | 36 bytes | 0 | 1: [func\_800026EC](../src/main/func_800026EC.c "[[func_800026EC]]") |
| `S_func_800040A0_arg0` | 2 | 22 bytes | 0 | 1: [func\_800040A0](../src/main/func_800040A0.c "[[func_800040A0]]") |
| `S_func_80004244_arg0` | 2 | 24 bytes | 0 | 1: [func\_80004244](../src/main/func_80004244.c "[[func_80004244]]") |
| `S_func_80004284_arg0` | 2 | 19 bytes | 0 | 1: [func\_80004284](../src/main/func_80004284.c "[[func_80004284]]") |

The 400 most used of 517 layouts.

```c
typedef struct S_func_8000382C_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_func_800004F0_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0x9C];
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ u16 unk_A6; /* 2 functions */
    /* 0xA8 */ s32 unk_A8; /* 2 functions */
    /* 0xAC */ struct S_func_8000382C_arg0 *unk_AC; /* 90 functions */
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ s16 unk_B2; /* 1 function */
    /* 0xB4 */ u8 unk_B4; /* 2 functions */
    /* 0xB5 */ u8 unk_B5[0x3];
    /* 0xB8 */ struct S_func_8000382C_arg0_B8 *unk_B8; /* 3 functions */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ struct S_func_8000382C_arg0_C4 *unk_C4; /* 3 functions */
    /* 0xC8 */ s32 unk_C8; /* 2 functions */
} S_func_8000382C_arg0; /* at least 0xCC bytes */
```

```c
typedef struct S_func_800004F0_arg0 {
    /* 0x00 */ struct S_func_8000382C_arg0 *unk_00; /* 4 functions; also u16 at 0x2 */
    /* 0x04 */ struct S_func_80005FCC_arg0 *unk_04; /* 40 functions */
    /* 0x08 */ struct S_D_000BAA88 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ u8 unk_12; /* 19 functions */
    /* 0x13 */ u8 unk_13; /* 8 functions */
    /* 0x14 */ u16 unk_14; /* 3 functions */
    /* 0x16 */ u16 unk_16; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 35 functions */
    /* 0x1C */ f32 unk_1C; /* 30 functions */
    /* 0x20 */ f32 unk_20; /* 35 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ u16 unk_30; /* 2 functions */
    /* 0x32 */ u16 unk_32; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ f32 unk_38; /* 3 functions */
    /* 0x3C */ f32 unk_3C; /* 3 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 23 functions */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 4 functions */
    /* 0x50 */ u8 unk_50[0x2];
    /* 0x52 */ u16 unk_52; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 5 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ struct S_func_800004F0_arg0 *unk_5C; /* 4 functions */
    /* 0x60 */ struct S_func_800004F0_arg0 *unk_60; /* 7 functions */
    /* 0x64 */ struct S_func_800004F0_arg0 *unk_64; /* 2 functions */
    /* 0x68 */ u16 unk_68; /* 4 functions */
    /* 0x6A */ u16 unk_6A; /* 3 functions */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 3 functions */
    /* 0x78 */ u16 unk_78; /* 1 function */
    /* 0x7A */ u16 unk_7A; /* 4 functions */
    /* 0x7C */ s16 unk_7C; /* 2 functions */
    /* 0x7E */ u8 unk_7E; /* 3 functions */
} S_func_800004F0_arg0; /* at least 0x7F bytes */
```

```c
typedef struct S_func_80005FCC_arg0 {
    /* 0x00 */ struct S_D_000BAA88 *unk_00; /* 7 functions; 1 read it as s16; also s16 at 0x2 */
    /* 0x04 */ s16 unk_04; /* 16 functions; 2 read it as s32 */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 6 functions; 4 read it as s32 */
    /* 0x0A */ s16 unk_0A; /* 6 functions */
    /* 0x0C */ u16 unk_0C; /* 18 functions */
    /* 0x0E */ s16 unk_0E; /* 6 functions */
    /* 0x10 */ f32 unk_10; /* 4 functions; 3 read it as s32 */
    /* 0x14 */ u16 unk_14; /* 4 functions; 1 read it as f32 */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 9 functions; 4 read it as f32 */
    /* 0x1A */ s16 unk_1A; /* 8 functions */
    /* 0x1C */ s16 unk_1C; /* 9 functions; also u8 at 0x1D */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 1 function; also s16 at 0x22 */
    /* 0x24 */ s16 unk_24; /* 4 functions */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ s16 unk_28; /* 4 functions */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 4 functions */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 5 functions */
    /* 0x38 */ s16 unk_38; /* 5 functions */
    /* 0x3A */ s16 unk_3A; /* 5 functions */
    /* 0x3C */ s16 unk_3C; /* 5 functions */
    /* 0x3E */ s16 unk_3E; /* 5 functions */
    /* 0x40 */ s16 unk_40; /* 5 functions */
    /* 0x42 */ s16 unk_42; /* 5 functions */
    /* 0x44 */ f32 unk_44; /* 6 functions */
    /* 0x48 */ f32 unk_48; /* 4 functions */
    /* 0x4C */ f32 unk_4C; /* 5 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C; /* 2 functions */
    /* 0x5D */ u8 unk_5D; /* 6 functions */
    /* 0x5E */ u8 unk_5E; /* 5 functions */
    /* 0x5F */ u8 unk_5F; /* 4 functions */
    /* 0x60 */ u16 unk_60; /* 4 functions */
    /* 0x62 */ u16 unk_62; /* 9 functions */
    /* 0x64 */ u16 unk_64; /* 4 functions */
    /* 0x66 */ u8 unk_66[0x2];
    /* 0x68 */ struct S_func_800004F0_arg0 *unk_68; /* 3 functions */
    /* 0x6C */ u16 unk_6C; /* 7 functions */
    /* 0x6E */ u8 unk_6E; /* 3 functions */
    /* 0x6F */ u8 unk_6F; /* 4 functions */
    /* 0x70 */ f32 unk_70; /* 6 functions */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u32 unk_7C; /* 1 function; also s16 at 0x7E */
    /* 0x80 */ s32 unk_80; /* 1 function; also s16 at 0x82 */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ struct S_func_800004F0_arg0 *unk_88; /* 3 functions; 3 read it as s16; also u16 at 0x8A */
    /* 0x8C */ u16 unk_8C; /* 8 functions */
    /* 0x8E */ u16 unk_8E; /* 3 functions; also u8 at 0x8F */
    /* 0x90 */ f32 unk_90; /* 4 functions; 3 read it as s16; also u16 at 0x92 */
    /* 0x94 */ f32 unk_94; /* 1 function; 1 read it as s16 */
    /* 0x98 */ s32 unk_98; /* 2 functions */
    /* 0x9C */ u32 unk_9C; /* 1 function; also s16 at 0x9E */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ struct S_func_800004F0_arg0 *unk_A8; /* 3 functions */
    /* 0xAC */ s32 unk_AC; /* 4 functions; 2 read it as s16; also s8 at 0xAF */
    /* 0xB0 */ f32 unk_B0; /* 4 functions */
    /* 0xB4 */ f32 unk_B4; /* 2 functions */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x42];
    /* 0x10A */ u16 unk_10A; /* 1 function */
    /* 0x10C */ u8 unk_10C[0xA4];
    /* 0x1B0 */ s16 unk_1B0; /* 1 function */
    /* 0x1B2 */ s16 unk_1B2; /* 1 function */
    /* 0x1B4 */ s16 unk_1B4; /* 1 function */
    /* 0x1B6 */ u8 unk_1B6[0xA12];
    /* 0xBC8 */ struct S_func_800004F0_arg0 *unk_BC8; /* 14 functions */
} S_func_80005FCC_arg0; /* at least 0xBCC bytes */
```

```c
typedef struct S_D_800BABA4 {
    /* 0x00 */ f32 unk_00; /* 42 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x60];
    /* 0x9C */ s16 unk_9C; /* 1 function */
} S_D_800BABA4; /* at least 0x9E bytes */
```

```c
typedef struct S_D_800BAB5C {
    /* 0x00 */ u16 unk_00; /* 33 functions */
    /* 0x02 */ u8 unk_02[0x28];
    /* 0x2A */ s8 unk_2A; /* 1 function */
} S_D_800BAB5C; /* at least 0x2B bytes */
```

```c
typedef struct S_func_800701D4_arg0 {
    /* 0x00 */ struct S_func_800701D4_arg0_78 *unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ struct S_func_800701D4_arg0_80 *unk_30; /* 3 functions */
    /* 0x34 */ struct S_func_800701D4_arg0_84 *unk_34; /* 3 functions */
    /* 0x38 */ s32 unk_38; /* 3 functions */
    /* 0x3C */ s32 unk_3C; /* 5 functions */
    /* 0x40 */ s32 unk_40; /* 11 functions */
    /* 0x44 */ s32 unk_44; /* 5 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ struct S_func_8006F594_arg0 *unk_70; /* 5 functions */
    /* 0x74 */ struct S_func_800701D4_arg0_74 *unk_74; /* 2 functions */
    /* 0x78 */ struct S_func_800701D4_arg0_78 *unk_78; /* 2 functions */
    /* 0x7C */ struct S_func_800701D4_arg0_7C *unk_7C; /* 1 function */
    /* 0x80 */ struct S_func_800701D4_arg0_80 *unk_80; /* 1 function */
    /* 0x84 */ struct S_func_800701D4_arg0_84 *unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 3 functions */
    /* 0x90 */ s16 unk_90; /* 1 function */
    /* 0x92 */ u16 unk_92; /* 3 functions */
    /* 0x94 */ u16 unk_94; /* 3 functions */
    /* 0x96 */ s16 unk_96; /* 2 functions */
    /* 0x98 */ u16 unk_98; /* 2 functions */
    /* 0x9A */ u16 unk_9A; /* 1 function */
    /* 0x9C */ u16 unk_9C; /* 1 function */
    /* 0x9E */ u16 unk_9E; /* 9 functions */
    /* 0xA0 */ u16 unk_A0; /* 2 functions */
    /* 0xA2 */ u16 unk_A2; /* 4 functions */
    /* 0xA4 */ u16 unk_A4; /* 1 function */
    /* 0xA6 */ u16 unk_A6; /* 1 function */
    /* 0xA8 */ s16 unk_A8; /* 2 functions */
    /* 0xAA */ u16 unk_AA; /* 1 function */
    /* 0xAC */ u16 unk_AC; /* 1 function */
    /* 0xAE */ u8 unk_AE; /* 1 function */
    /* 0xAF */ u8 unk_AF; /* 1 function */
    /* 0xB0 */ u8 unk_B0; /* 1 function */
    /* 0xB1 */ u8 unk_B1; /* 1 function */
    /* 0xB2 */ u8 unk_B2; /* 1 function */
    /* 0xB3 */ u8 unk_B3; /* 3 functions */
    /* 0xB4 */ u8 unk_B4; /* 2 functions */
    /* 0xB5 */ u8 unk_B5; /* 4 functions */
    /* 0xB6 */ u8 unk_B6; /* 2 functions */
    /* 0xB7 */ u8 unk_B7; /* 3 functions */
    /* 0xB8 */ u8 unk_B8; /* 3 functions */
    /* 0xB9 */ u8 unk_B9; /* 2 functions */
    /* 0xBA */ u8 unk_BA; /* 2 functions */
    /* 0xBB */ u8 unk_BB; /* 4 functions */
    /* 0xBC */ u8 unk_BC; /* 4 functions */
    /* 0xBD */ u8 unk_BD; /* 3 functions */
    /* 0xBE */ u8 unk_BE; /* 2 functions */
    /* 0xBF */ u8 unk_BF; /* 2 functions */
    /* 0xC0 */ u8 unk_C0; /* 2 functions */
    /* 0xC1 */ u8 unk_C1; /* 4 functions */
    /* 0xC2 */ u8 unk_C2; /* 1 function */
    /* 0xC3 */ u8 unk_C3; /* 2 functions */
    /* 0xC4 */ u8 unk_C4; /* 2 functions */
    /* 0xC5 */ u8 unk_C5; /* 2 functions */
    /* 0xC6 */ u8 unk_C6; /* 2 functions */
    /* 0xC7 */ u8 unk_C7; /* 2 functions */
    /* 0xC8 */ u8 unk_C8; /* 2 functions */
    /* 0xC9 */ s8 unk_C9; /* 2 functions */
    /* 0xCA */ u8 unk_CA; /* 1 function */
    /* 0xCB */ u8 unk_CB; /* 1 function */
    /* 0xCC */ u8 unk_CC; /* 3 functions */
    /* 0xCD */ u8 unk_CD; /* 1 function */
    /* 0xCE */ u8 unk_CE; /* 1 function */
    /* 0xCF */ u8 unk_CF; /* 1 function */
    /* 0xD0 */ u8 unk_D0; /* 1 function */
    /* 0xD1 */ u8 unk_D1; /* 2 functions */
    /* 0xD2 */ u8 unk_D2; /* 2 functions */
    /* 0xD3 */ u8 unk_D3[0x1];
    /* 0xD4 */ f32 unk_D4; /* 1 function */
} S_func_800701D4_arg0; /* at least 0xD8 bytes */
```

```c
typedef struct S_D_800BAB60 {
    /* 0x00 */ f32 unk_00; /* 23 functions */
    /* 0x04 */ u8 unk_04[0x40];
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 2 functions */
} S_D_800BAB60; /* at least 0x50 bytes */
```

```c
typedef struct S_D_800A94B8 {
    /* 0x00 */ struct S_D_800A3130 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_D_800A94B8_C *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 9 functions */
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_func_800731D8_arg0 *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_alAuxBusNew_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 4 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
} S_D_800A94B8; /* at least 0x4C bytes */
```

```c
typedef struct S_D_000BAA88 {
    /* 0x00 */ s16 unk_00; /* 7 functions; 6 read it as s32; 1 read it as s8; also s8 at 0x1 */
    /* 0x02 */ s16 unk_02; /* 7 functions; 1 read it as s8; also s8 at 0x3 */
    /* 0x04 */ s16 unk_04; /* 8 functions; 3 read it as s32; 1 read it as s8; also s8 at 0x5 */
    /* 0x06 */ u16 unk_06; /* 4 functions; 1 read it as s8; also s8 at 0x7 */
    /* 0x08 */ s16 unk_08; /* 6 functions; 4 read it as s32; 1 read it as s8; also s8 at 0x9 */
    /* 0x0A */ s16 unk_0A; /* 6 functions; 1 read it as s8 */
    /* 0x0C */ struct S_D_000BAA88 *unk_0C; /* 3 functions; 2 read it as s8; also s8 at 0xD; also s8 at 0xE */
    /* 0x10 */ s16 unk_10; /* 7 functions; 1 read it as s8; also s8 at 0x11 */
    /* 0x12 */ s16 unk_12; /* 7 functions; 1 read it as s8; also s8 at 0x13 */
    /* 0x14 */ s16 unk_14; /* 7 functions; 1 read it as s8; also s8 at 0x15 */
    /* 0x16 */ s16 unk_16; /* 3 functions; 1 read it as s8; also s8 at 0x17 */
    /* 0x18 */ s16 unk_18; /* 6 functions; 1 read it as s8; also s8 at 0x19 */
    /* 0x1A */ s16 unk_1A; /* 6 functions; 1 read it as s8 */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ u8 unk_1F[0x1];
    /* 0x20 */ s16 unk_20; /* 7 functions */
    /* 0x22 */ s16 unk_22; /* 7 functions */
    /* 0x24 */ s16 unk_24; /* 7 functions */
    /* 0x26 */ s16 unk_26; /* 3 functions */
    /* 0x28 */ s16 unk_28; /* 6 functions */
    /* 0x2A */ s16 unk_2A; /* 6 functions */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F[0x1];
    /* 0x30 */ s16 unk_30; /* 5 functions */
    /* 0x32 */ s16 unk_32; /* 5 functions */
    /* 0x34 */ s16 unk_34; /* 5 functions */
    /* 0x36 */ s16 unk_36; /* 3 functions */
    /* 0x38 */ s16 unk_38; /* 5 functions */
    /* 0x3A */ s16 unk_3A; /* 5 functions */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ s16 unk_40; /* 2 functions */
    /* 0x42 */ s16 unk_42; /* 2 functions */
    /* 0x44 */ s16 unk_44; /* 2 functions */
    /* 0x46 */ s16 unk_46; /* 2 functions */
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ s16 unk_4A; /* 2 functions */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s16 unk_50; /* 2 functions */
    /* 0x52 */ s16 unk_52; /* 2 functions */
    /* 0x54 */ s16 unk_54; /* 2 functions */
    /* 0x56 */ s16 unk_56; /* 2 functions */
    /* 0x58 */ s16 unk_58; /* 2 functions */
    /* 0x5A */ s16 unk_5A; /* 2 functions */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s16 unk_60; /* 2 functions */
    /* 0x62 */ s16 unk_62; /* 2 functions */
    /* 0x64 */ s16 unk_64; /* 2 functions */
    /* 0x66 */ s16 unk_66; /* 2 functions */
    /* 0x68 */ s16 unk_68; /* 2 functions */
    /* 0x6A */ s16 unk_6A; /* 2 functions */
    /* 0x6C */ u8 unk_6C[0x4];
    /* 0x70 */ s16 unk_70; /* 2 functions */
    /* 0x72 */ s16 unk_72; /* 2 functions */
    /* 0x74 */ s16 unk_74; /* 2 functions */
    /* 0x76 */ s16 unk_76; /* 2 functions */
    /* 0x78 */ s16 unk_78; /* 2 functions */
    /* 0x7A */ s16 unk_7A; /* 2 functions */
    /* 0x7C */ u8 unk_7C[0x4];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ s16 unk_86; /* 1 function */
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ s16 unk_8A; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x4];
    /* 0x90 */ s16 unk_90; /* 1 function */
    /* 0x92 */ s16 unk_92; /* 1 function */
    /* 0x94 */ s16 unk_94; /* 1 function */
    /* 0x96 */ s16 unk_96; /* 1 function */
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ s16 unk_9A; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x4];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ s16 unk_A8; /* 1 function */
    /* 0xAA */ u8 unk_AA[0x6];
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ s16 unk_B2; /* 1 function */
    /* 0xB4 */ s16 unk_B4; /* 1 function */
    /* 0xB6 */ s16 unk_B6; /* 1 function */
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ s16 unk_BA; /* 1 function */
    /* 0xBC */ u8 unk_BC[0x4];
    /* 0xC0 */ s16 unk_C0; /* 1 function */
    /* 0xC2 */ s16 unk_C2; /* 1 function */
    /* 0xC4 */ s16 unk_C4; /* 1 function */
    /* 0xC6 */ s16 unk_C6; /* 1 function */
    /* 0xC8 */ s16 unk_C8; /* 1 function */
    /* 0xCA */ s16 unk_CA; /* 1 function */
    /* 0xCC */ u8 unk_CC[0x4];
    /* 0xD0 */ s16 unk_D0; /* 1 function */
    /* 0xD2 */ s16 unk_D2; /* 1 function */
    /* 0xD4 */ s16 unk_D4; /* 1 function */
    /* 0xD6 */ s16 unk_D6; /* 1 function */
    /* 0xD8 */ s16 unk_D8; /* 1 function */
    /* 0xDA */ s16 unk_DA; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x4];
    /* 0xE0 */ s16 unk_E0; /* 1 function */
    /* 0xE2 */ s16 unk_E2; /* 1 function */
    /* 0xE4 */ s16 unk_E4; /* 1 function */
    /* 0xE6 */ s16 unk_E6; /* 1 function */
    /* 0xE8 */ s16 unk_E8; /* 1 function */
    /* 0xEA */ s16 unk_EA; /* 1 function */
} S_D_000BAA88; /* at least 0xEC bytes */
```

```c
typedef struct S_D_800A9238_0 {
    /* 0x00 */ u8 unk_00; /* 18 functions */
    /* 0x01 */ u8 unk_01; /* 4 functions */
} S_D_800A9238_0; /* at least 0x2 bytes */
```

```c
typedef struct S_func_8004518C_ret {
    /* 0x00 */ s32 unk_00; /* 17 functions */
    /* 0x04 */ struct S_D_000BAA88 *unk_04; /* 17 functions */
    /* 0x08 */ s32 unk_08; /* 10 functions */
    /* 0x0C */ struct S_D_000BAA88 *unk_0C; /* 10 functions */
    /* 0x10 */ s32 unk_10; /* 10 functions */
    /* 0x14 */ s32 unk_14; /* 10 functions */
    /* 0x18 */ s32 unk_18; /* 9 functions */
    /* 0x1C */ struct S_D_000BA988 *unk_1C; /* 9 functions */
    /* 0x20 */ s32 unk_20; /* 10 functions */
    /* 0x24 */ struct S_D_000BAA88 *unk_24; /* 10 functions */
    /* 0x28 */ s32 unk_28; /* 8 functions */
    /* 0x2C */ s32 unk_2C; /* 7 functions */
    /* 0x30 */ s32 unk_30; /* 6 functions */
    /* 0x34 */ s32 unk_34; /* 6 functions */
    /* 0x38 */ s32 unk_38; /* 6 functions */
    /* 0x3C */ struct S_D_000BAA88 *unk_3C; /* 6 functions */
    /* 0x40 */ s32 unk_40; /* 6 functions */
    /* 0x44 */ s32 unk_44; /* 6 functions */
    /* 0x48 */ s32 unk_48; /* 5 functions */
    /* 0x4C */ s32 unk_4C; /* 5 functions */
    /* 0x50 */ s32 unk_50; /* 5 functions */
    /* 0x54 */ struct S_D_000BAA88 *unk_54; /* 5 functions */
    /* 0x58 */ s32 unk_58; /* 4 functions */
    /* 0x5C */ s32 unk_5C; /* 4 functions */
    /* 0x60 */ s32 unk_60; /* 4 functions */
    /* 0x64 */ struct S_D_000BAA88 *unk_64; /* 4 functions */
    /* 0x68 */ s32 unk_68; /* 3 functions */
    /* 0x6C */ struct S_D_000BAA88 *unk_6C; /* 3 functions */
    /* 0x70 */ s32 unk_70; /* 3 functions */
    /* 0x74 */ struct S_D_000BAA88 *unk_74; /* 3 functions */
    /* 0x78 */ s32 unk_78; /* 4 functions */
    /* 0x7C */ s32 unk_7C; /* 4 functions */
    /* 0x80 */ s32 unk_80; /* 4 functions */
    /* 0x84 */ s32 unk_84; /* 4 functions */
    /* 0x88 */ s32 unk_88; /* 3 functions */
    /* 0x8C */ s32 unk_8C; /* 3 functions */
    /* 0x90 */ s32 unk_90; /* 3 functions */
    /* 0x94 */ s32 unk_94; /* 3 functions */
    /* 0x98 */ s32 unk_98; /* 2 functions */
    /* 0x9C */ s32 unk_9C; /* 2 functions */
    /* 0xA0 */ s32 unk_A0; /* 2 functions */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 2 functions */
    /* 0xAC */ s32 unk_AC; /* 2 functions */
    /* 0xB0 */ s32 unk_B0; /* 4 functions */
    /* 0xB4 */ s32 unk_B4; /* 4 functions */
    /* 0xB8 */ s32 unk_B8; /* 4 functions */
    /* 0xBC */ s32 unk_BC; /* 4 functions */
    /* 0xC0 */ s32 unk_C0; /* 3 functions */
    /* 0xC4 */ s32 unk_C4; /* 3 functions */
    /* 0xC8 */ s32 unk_C8; /* 3 functions */
    /* 0xCC */ s32 unk_CC; /* 3 functions */
    /* 0xD0 */ s32 unk_D0; /* 4 functions */
    /* 0xD4 */ struct S_D_000BAA88 *unk_D4; /* 4 functions */
    /* 0xD8 */ s32 unk_D8; /* 3 functions */
    /* 0xDC */ s32 unk_DC; /* 3 functions */
    /* 0xE0 */ s32 unk_E0; /* 3 functions */
    /* 0xE4 */ s32 unk_E4; /* 3 functions */
    /* 0xE8 */ s32 unk_E8; /* 3 functions */
    /* 0xEC */ struct S_D_000BAA88 *unk_EC; /* 3 functions */
    /* 0xF0 */ s32 unk_F0; /* 3 functions */
    /* 0xF4 */ struct S_D_000BAA88 *unk_F4; /* 3 functions */
    /* 0xF8 */ s32 unk_F8; /* 3 functions */
    /* 0xFC */ struct S_D_000BAA88 *unk_FC; /* 3 functions */
    /* 0x100 */ s32 unk_100; /* 3 functions */
    /* 0x104 */ s32 unk_104; /* 2 functions */
    /* 0x108 */ s32 unk_108; /* 2 functions */
    /* 0x10C */ s32 unk_10C; /* 2 functions */
    /* 0x110 */ s32 unk_110; /* 3 functions */
    /* 0x114 */ s32 unk_114; /* 3 functions */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x8];
    /* 0x138 */ s32 unk_138; /* 2 functions */
    /* 0x13C */ s32 unk_13C; /* 2 functions */
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ s32 unk_150; /* 2 functions */
    /* 0x154 */ s32 unk_154; /* 2 functions */
    /* 0x158 */ s32 unk_158; /* 2 functions */
    /* 0x15C */ s32 unk_15C; /* 2 functions */
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 2 functions */
    /* 0x16C */ s32 unk_16C; /* 2 functions */
    /* 0x170 */ s32 unk_170; /* 2 functions */
    /* 0x174 */ s32 unk_174; /* 2 functions */
    /* 0x178 */ s32 unk_178; /* 2 functions */
    /* 0x17C */ s32 unk_17C; /* 2 functions */
    /* 0x180 */ s32 unk_180; /* 2 functions */
    /* 0x184 */ s32 unk_184; /* 2 functions */
    /* 0x188 */ s32 unk_188; /* 2 functions */
    /* 0x18C */ s32 unk_18C; /* 2 functions */
    /* 0x190 */ s32 unk_190; /* 2 functions */
    /* 0x194 */ s32 unk_194; /* 2 functions */
    /* 0x198 */ s32 unk_198; /* 2 functions */
    /* 0x19C */ s32 unk_19C; /* 2 functions */
    /* 0x1A0 */ s32 unk_1A0; /* 2 functions */
    /* 0x1A4 */ s32 unk_1A4; /* 2 functions */
    /* 0x1A8 */ s32 unk_1A8; /* 2 functions */
    /* 0x1AC */ s32 unk_1AC; /* 2 functions */
    /* 0x1B0 */ s32 unk_1B0; /* 2 functions */
    /* 0x1B4 */ s32 unk_1B4; /* 2 functions */
    /* 0x1B8 */ s32 unk_1B8; /* 2 functions */
    /* 0x1BC */ s32 unk_1BC; /* 2 functions */
    /* 0x1C0 */ u8 unk_1C0[0x10];
    /* 0x1D0 */ s32 unk_1D0; /* 1 function */
    /* 0x1D4 */ s32 unk_1D4; /* 1 function */
    /* 0x1D8 */ s32 unk_1D8; /* 1 function */
    /* 0x1DC */ s32 unk_1DC; /* 1 function */
    /* 0x1E0 */ s32 unk_1E0; /* 1 function */
    /* 0x1E4 */ s32 unk_1E4; /* 1 function */
    /* 0x1E8 */ s32 unk_1E8; /* 1 function */
    /* 0x1EC */ s32 unk_1EC; /* 1 function */
    /* 0x1F0 */ s32 unk_1F0; /* 1 function */
    /* 0x1F4 */ s32 unk_1F4; /* 1 function */
    /* 0x1F8 */ s32 unk_1F8; /* 1 function */
    /* 0x1FC */ s32 unk_1FC; /* 1 function */
    /* 0x200 */ s32 unk_200; /* 1 function */
    /* 0x204 */ struct S_D_000BAA88 *unk_204; /* 1 function */
    /* 0x208 */ s32 unk_208; /* 1 function */
    /* 0x20C */ s32 unk_20C; /* 1 function */
    /* 0x210 */ s32 unk_210; /* 1 function */
    /* 0x214 */ s32 unk_214; /* 1 function */
    /* 0x218 */ s32 unk_218; /* 1 function */
    /* 0x21C */ s32 unk_21C; /* 1 function */
    /* 0x220 */ s32 unk_220; /* 1 function */
    /* 0x224 */ s32 unk_224; /* 1 function */
    /* 0x228 */ s32 unk_228; /* 1 function */
    /* 0x22C */ s32 unk_22C; /* 1 function */
    /* 0x230 */ s32 unk_230; /* 1 function */
    /* 0x234 */ s32 unk_234; /* 1 function */
    /* 0x238 */ s32 unk_238; /* 1 function */
    /* 0x23C */ s32 unk_23C; /* 1 function */
    /* 0x240 */ s32 unk_240; /* 1 function */
    /* 0x244 */ s32 unk_244; /* 1 function */
    /* 0x248 */ s32 unk_248; /* 1 function */
    /* 0x24C */ s32 unk_24C; /* 1 function */
    /* 0x250 */ s32 unk_250; /* 1 function */
    /* 0x254 */ struct S_D_000BAA88 *unk_254; /* 1 function */
    /* 0x258 */ s32 unk_258; /* 1 function */
    /* 0x25C */ s32 unk_25C; /* 1 function */
    /* 0x260 */ s32 unk_260; /* 1 function */
    /* 0x264 */ struct S_D_000BAA88 *unk_264; /* 1 function */
    /* 0x268 */ s32 unk_268; /* 1 function */
    /* 0x26C */ u8 unk_26C[0x14];
    /* 0x280 */ s32 unk_280; /* 1 function */
    /* 0x284 */ struct S_D_000BAA88 *unk_284; /* 1 function */
    /* 0x288 */ s32 unk_288; /* 1 function */
    /* 0x28C */ s32 unk_28C; /* 1 function */
    /* 0x290 */ s32 unk_290; /* 1 function */
    /* 0x294 */ s32 unk_294; /* 1 function */
    /* 0x298 */ s32 unk_298; /* 1 function */
    /* 0x29C */ s32 unk_29C; /* 1 function */
    /* 0x2A0 */ s32 unk_2A0; /* 1 function */
    /* 0x2A4 */ s32 unk_2A4; /* 1 function */
    /* 0x2A8 */ s32 unk_2A8; /* 1 function */
    /* 0x2AC */ s32 unk_2AC; /* 1 function */
    /* 0x2B0 */ s32 unk_2B0; /* 1 function */
    /* 0x2B4 */ s32 unk_2B4; /* 1 function */
    /* 0x2B8 */ s32 unk_2B8; /* 1 function */
    /* 0x2BC */ s32 unk_2BC; /* 1 function */
} S_func_8004518C_ret; /* at least 0x2C0 bytes */
```

```c
typedef struct S_D_8008A4E8 {
    /* 0x00 */ u16 unk_00; /* 14 functions */
    /* 0x02 */ u8 unk_02; /* 11 functions */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ struct S_D_8008A4E8 *unk_10; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16; /* 1 function */
} S_D_8008A4E8; /* at least 0x17 bytes */
```

```c
typedef struct S_D_800BABB0 {
    /* 0x00 */ f32 unk_00; /* 17 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0xB4];
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
} S_D_800BABB0; /* at least 0xC8 bytes */
```

```c
typedef struct S_D_800BAB0C {
    /* 0x00 */ f32 unk_00; /* 16 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x88];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
} S_D_800BAB0C; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_8000E380_arg0 {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_8000E380_arg0_8 *unk_08; /* 15 functions */
} S_func_8000E380_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_D_800A9210 {
    /* 0x00 */ f32 unk_00; /* 15 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800A9210; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80063520_ret {
    /* 0x00 */ struct S_func_80063520_ret_0 *unk_00; /* 12 functions */
    /* 0x04 */ s32 unk_04; /* 7 functions */
    /* 0x08 */ u16 unk_08; /* 4 functions */
    /* 0x0A */ u16 unk_0A; /* 4 functions */
} S_func_80063520_ret; /* at least 0xC bytes */
```

```c
typedef struct S_D_800BAB18 {
    /* 0x00 */ f32 unk_00; /* 15 functions */
    /* 0x04 */ u8 unk_04[0x94];
    /* 0x98 */ f32 unk_98; /* 1 function */
} S_D_800BAB18; /* at least 0x9C bytes */
```

```c
typedef struct S_D_000BA988 {
    /* 0x00 */ struct S_D_000BA988 *unk_00; /* 9 functions; 1 read it as s16; 1 read it as s8 */
    /* 0x04 */ struct S_D_000BA988 *unk_04; /* 11 functions; 1 read it as s16; also u16 at 0x6 */
    /* 0x08 */ s16 unk_08; /* 9 functions; 1 read it as s32; 1 read it as s8; also u8 at 0x9 */
    /* 0x0A */ s16 unk_0A; /* 3 functions; 1 read it as s8 */
    /* 0x0C */ struct S_D_000BA988 *unk_0C; /* 3 functions */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u16 unk_12; /* 4 functions */
    /* 0x14 */ f32 unk_14; /* 1 function; 1 read it as s16; also s16 at 0x16 */
    /* 0x18 */ f32 unk_18; /* 1 function; 1 read it as s16 */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ f32 unk_24; /* 1 function */
} S_D_000BA988; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80010AF0_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80010AF0_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 10 functions */
    /* 0x1C */ f32 unk_1C; /* 7 functions */
    /* 0x20 */ f32 unk_20; /* 10 functions */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 4 functions */
    /* 0x48 */ u8 unk_48[0x18];
    /* 0x60 */ struct S_func_80010AF0_arg0_60 *unk_60; /* 1 function */
} S_func_80010AF0_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_D_800A2F58 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 10 functions */
    /* 0x08 */ s32 unk_08; /* 10 functions */
    /* 0x0C */ u8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D[0x3F];
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 3 functions */
    /* 0x5C */ s32 unk_5C; /* 3 functions */
    /* 0x60 */ s32 unk_60; /* 6 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 5 functions */
    /* 0x65 */ u8 unk_65; /* 8 functions */
} S_D_800A2F58; /* at least 0x66 bytes */
```

```c
typedef struct S_func_80061314_arg0 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ u16 unk_A4; /* 4 functions */
    /* 0xA6 */ u16 unk_A6; /* 2 functions */
    /* 0xA8 */ s32 unk_A8; /* 3 functions */
    /* 0xAC */ struct S_func_80061314_arg0 *unk_AC; /* 1 function */
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ s16 unk_B2; /* 1 function */
    /* 0xB4 */ u8 unk_B4; /* 1 function */
    /* 0xB5 */ u8 unk_B5[0x3];
    /* 0xB8 */ struct S_func_8005B14C_ret *unk_B8; /* 6 functions */
    /* 0xBC */ struct S_func_80061314_arg0_BC *unk_BC; /* 4 functions */
} S_func_80061314_arg0; /* at least 0xC0 bytes */
```

```c
typedef struct S_func_80034748_arg0 {
    /* 0x00 */ s16 unk_00; /* 12 functions */
    /* 0x02 */ s16 unk_02; /* 6 functions */
    /* 0x04 */ s16 unk_04; /* 12 functions */
    /* 0x06 */ s16 unk_06; /* 12 functions */
    /* 0x08 */ s16 unk_08; /* 12 functions */
    /* 0x0A */ u8 unk_0A; /* 4 functions */
    /* 0x0B */ u8 unk_0B[0x1];
    /* 0x0C */ f32 unk_0C; /* 4 functions */
} S_func_80034748_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800BAB08 {
    /* 0x00 */ u16 unk_00; /* 12 functions */
    /* 0x02 */ u8 unk_02[0xB2];
    /* 0xB4 */ f32 unk_B4; /* 1 function */
} S_D_800BAB08; /* at least 0xB8 bytes */
```

```c
typedef struct S___osRunningThread_0 {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S___osDequeueThread_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 8 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S___osRunningThread_0; /* at least 0x1B0 bytes */
```

```c
typedef struct S_D_8008F3B0 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_osViModeTable *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_D_8008F3B0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_800378B8_arg1 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 5 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 5 functions */
    /* 0x0C */ u8 unk_0C; /* 4 functions */
    /* 0x0D */ u8 unk_0D; /* 4 functions */
    /* 0x0E */ u8 unk_0E; /* 4 functions */
    /* 0x0F */ u8 unk_0F[0x1];
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions; also s16 at 0x16 */
    /* 0x18 */ struct S_func_800378B8_arg1_18 *unk_18; /* 4 functions */
    /* 0x1C */ s8 unk_1C; /* 3 functions */
    /* 0x1D */ u8 unk_1D; /* 7 functions */
    /* 0x1E */ u8 unk_1E; /* 4 functions */
    /* 0x1F */ u8 unk_1F[0x1];
    /* 0x20 */ s16 unk_20; /* 3 functions */
    /* 0x22 */ s16 unk_22; /* 3 functions */
    /* 0x24 */ s16 unk_24; /* 6 functions; also u8 at 0x25 */
    /* 0x26 */ s8 unk_26; /* 3 functions */
    /* 0x27 */ s8 unk_27; /* 3 functions */
    /* 0x28 */ s8 unk_28; /* 3 functions */
    /* 0x29 */ s8 unk_29; /* 8 functions */
} S_func_800378B8_arg1; /* at least 0x2A bytes */
```

```c
typedef struct S_D_800BAB8B {
    /* 0x00 */ u8 unk_00; /* 9 functions */
    /* 0x01 */ u8 unk_01[0x30];
    /* 0x31 */ f32 unk_31; /* 1 function */
    /* 0x35 */ u8 unk_35[0x8];
    /* 0x3D */ f32 unk_3D; /* 1 function */
    /* 0x41 */ f32 unk_41; /* 1 function */
    /* 0x45 */ f32 unk_45; /* 1 function */
    /* 0x49 */ f32 unk_49; /* 1 function */
    /* 0x4D */ u8 unk_4D[0x4];
    /* 0x51 */ f32 unk_51; /* 1 function */
    /* 0x55 */ u8 unk_55[0x30];
    /* 0x85 */ f32 unk_85; /* 1 function */
    /* 0x89 */ u8 unk_89[0x4];
    /* 0x8D */ f32 unk_8D; /* 1 function */
    /* 0x91 */ u8 unk_91[0x24];
    /* 0xB5 */ s16 unk_B5; /* 1 function */
} S_D_800BAB8B; /* at least 0xB7 bytes */
```

```c
typedef struct S_D_80093900 {
    /* 0x00 */ s32 unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_80093900; /* at least 0xC bytes */
```

```c
typedef struct S_D_800BABBC {
    /* 0x00 */ f32 unk_00; /* 9 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_800BABBC; /* at least 0xC bytes */
```

```c
typedef struct S_func_8001DBA0_arg2 {
    /* 0x00 */ f32 unk_00; /* 9 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 9 functions */
} S_func_8001DBA0_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_D_80086280_0 {
    /* 0x00 */ struct S_type751 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_type752 *unk_04; /* 3 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ s16 unk_0E; /* 3 functions */
    /* 0x10 */ s16 unk_10; /* 4 functions */
    /* 0x12 */ s16 unk_12; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 4 functions */
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 4 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ u8 unk_2C; /* 3 functions */
    /* 0x2D */ u8 unk_2D; /* 2 functions */
} S_D_80086280_0; /* at least 0x2E bytes */
```

```c
typedef struct S_func_8000C00C_arg1 {
    /* 0x00 */ s16 unk_00; /* 4 functions; 2 read it as s32 */
    /* 0x02 */ s16 unk_02; /* 4 functions */
    /* 0x04 */ u16 unk_04; /* 6 functions */
    /* 0x06 */ u16 unk_06; /* 6 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions; 2 read it as s16; also u16 at 0xA */
    /* 0x0C */ struct S_func_8000C00C_arg1_C *unk_0C; /* 7 functions */
    /* 0x10 */ u16 unk_10; /* 7 functions */
    /* 0x12 */ u16 unk_12; /* 7 functions */
    /* 0x14 */ u16 unk_14; /* 2 functions */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ s16 unk_1C; /* 4 functions */
    /* 0x1E */ u8 unk_1E[0x2];
    /* 0x20 */ s32 unk_20; /* 6 functions */
    /* 0x24 */ s32 unk_24; /* 7 functions */
} S_func_8000C00C_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S___scMain_arg0 {
    /* 0x00 */ u8 unk_00[0x260];
    /* 0x260 */ struct S___scMain_arg0_260 *unk_260; /* 2 functions */
    /* 0x264 */ struct S___scTaskComplete_arg1 *unk_264; /* 2 functions */
    /* 0x268 */ struct S___scTaskComplete_arg1 *unk_268; /* 3 functions */
    /* 0x26C */ struct S___scTaskComplete_arg1 *unk_26C; /* 2 functions */
    /* 0x270 */ struct S___scTaskComplete_arg1 *unk_270; /* 3 functions */
    /* 0x274 */ struct S___scTaskComplete_arg1 *unk_274; /* 5 functions */
    /* 0x278 */ struct S___scTaskComplete_arg1 *unk_278; /* 4 functions */
    /* 0x27C */ s32 unk_27C; /* 1 function */
    /* 0x280 */ s32 unk_280; /* 3 functions */
} S___scMain_arg0; /* at least 0x284 bytes */
```

```c
typedef struct S_func_80009780_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80009780_arg0_4 *unk_04; /* 7 functions */
    /* 0x08 */ struct S_func_8000C00C_arg1 *unk_08; /* 7 functions */
    /* 0x0C */ u8 unk_0C[0x6];
    /* 0x12 */ u8 unk_12; /* 4 functions */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ s32 unk_44; /* 3 functions */
} S_func_80009780_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_func_8000F4A0_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_8000F4A0_arg0_4 *unk_04; /* 4 functions */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_func_8000F4A0_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S___osPfsPifRam {
    /* 0x00 */ s32 unk_00; /* 6 functions; 1 read it as s8 */
    /* 0x04 */ s32 unk_04; /* 6 functions; 1 read it as s8; also s8 at 0x5 */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 6 functions */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 2 functions */
} S___osPfsPifRam; /* at least 0x29 bytes */
```

```c
typedef struct S_func_80063520_ret_0 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
} S_func_80063520_ret_0; /* at least 0x8 bytes */
```

```c
typedef struct S___scTaskComplete_arg1 {
    /* 0x00 */ struct S___scTaskComplete_arg1 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 7 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 5 functions */
    /* 0x14 */ u8 unk_14[0x24];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S___scTaskComplete_arg1_3C *unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S___scTaskComplete_arg1; /* at least 0x58 bytes */
```

```c
typedef struct S_func_8005B14C_ret {
    /* 0x00 */ u16 unk_00; /* 4 functions; also u8 at 0x1 */
    /* 0x02 */ u16 unk_02; /* 1 function; 1 read it as s8; also u8 at 0x3 */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x3];
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ u16 unk_0C; /* 3 functions */
    /* 0x0E */ u16 unk_0E; /* 2 functions */
} S_func_8005B14C_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800BAB98_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_type944 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_type771 *unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_type851 *unk_14; /* 3 functions */
} S_D_800BAB98_0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800BAB9C {
    /* 0x00 */ s16 unk_00; /* 6 functions */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x40];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x4];
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x30];
    /* 0xA4 */ s16 unk_A4; /* 1 function */
} S_D_800BAB9C; /* at least 0xA6 bytes */
```

```c
typedef struct S_alSynAllocVoice_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_alSynAllocVoice_arg1_8 *unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
} S_alSynAllocVoice_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800A8E90 {
    /* 0x00 */ struct S_func_80041970_arg1 *unk_00; /* 5 functions */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
} S_D_800A8E90; /* at least 0xE bytes */
```

```c
typedef struct S_func_800240BC_arg1 {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 5 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ s16 unk_48; /* 4 functions */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 3 functions */
    /* 0x5C */ f32 unk_5C; /* 3 functions */
    /* 0x60 */ f32 unk_60; /* 3 functions */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 2 functions */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 3 functions */
    /* 0x74 */ f32 unk_74; /* 2 functions */
    /* 0x78 */ f32 unk_78; /* 3 functions */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x6];
    /* 0x88 */ f32 unk_88; /* 2 functions */
    /* 0x8C */ f32 unk_8C; /* 2 functions */
} S_func_800240BC_arg1; /* at least 0x90 bytes */
```

```c
typedef struct S_func_80041970_arg1 {
    /* 0x00 */ u8 unk_00[0x13];
    /* 0x13 */ u8 unk_13; /* 1 function */
    /* 0x14 */ u8 unk_14[0x3C];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x16];
    /* 0x6A */ u16 unk_6A; /* 4 functions */
} S_func_80041970_arg1; /* at least 0x6C bytes */
```

```c
typedef struct S_func_8000C00C_arg1_C {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 4 functions */
} S_func_8000C00C_arg1_C; /* at least 0x4 bytes */
```

```c
typedef struct S_func_8000189C_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ struct S_func_80005FCC_arg0 *unk_04; /* 2 functions; also s16 at 0x6 */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13; /* 2 functions */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function; also u8 at 0x1D */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x5C];
    /* 0x80 */ s16 unk_80; /* 2 functions */
    /* 0x82 */ s16 unk_82; /* 2 functions */
    /* 0x84 */ s16 unk_84; /* 2 functions */
    /* 0x86 */ u8 unk_86[0x2];
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ u16 unk_AC; /* 1 function */
    /* 0xAE */ u16 unk_AE; /* 1 function */
    /* 0xB0 */ u16 unk_B0; /* 1 function */
    /* 0xB2 */ u16 unk_B2; /* 1 function */
    /* 0xB4 */ u16 unk_B4; /* 1 function */
    /* 0xB6 */ u16 unk_B6; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x6];
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x1];
    /* 0xC1 */ s8 unk_C1; /* 1 function */
    /* 0xC2 */ s8 unk_C2; /* 1 function */
    /* 0xC3 */ u8 unk_C3; /* 1 function */
    /* 0xC4 */ u8 unk_C4[0x2];
    /* 0xC6 */ u16 unk_C6; /* 1 function */
} S_func_8000189C_arg1; /* at least 0xC8 bytes */
```

```c
typedef struct S_func_8006E35C_arg0 {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01; /* 4 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 2 functions */
    /* 0x04 */ u8 unk_04; /* 3 functions */
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_func_8006E35C_arg0_8 *unk_08; /* 5 functions */
    /* 0x0C */ struct S_func_8006E35C_arg0_C *unk_0C; /* 3 functions */
} S_func_8006E35C_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8001EFC0_arg1 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 4 functions */
} S_func_8001EFC0_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_func_80028914_ret {
    /* 0x00 */ s16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 5 functions */
    /* 0x06 */ s16 unk_06; /* 5 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 5 functions */
} S_func_80028914_ret; /* at least 0xC bytes */
```

```c
typedef struct S_D_800A9658 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_func_80056FAC_ret *unk_04; /* 4 functions */
} S_D_800A9658; /* at least 0x8 bytes */
```

```c
typedef struct S__Putfld_arg0 {
    /* 0x00 */ f64 unk_00; /* 2 functions; 1 read it as s32; also s32 at 0x4; also u16 at 0x6 */
    /* 0x08 */ struct S__Putfld_ret *unk_08; /* 4 functions */
    /* 0x0C */ struct S__Putfld_ret *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ s8 unk_34; /* 1 function */
} S__Putfld_arg0; /* at least 0x35 bytes */
```

```c
typedef struct S_osViModeTable {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_osViModeTable; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80020B5C_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ s16 unk_0E; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x1];
    /* 0x1D */ u8 unk_1D; /* 3 functions */
    /* 0x1E */ u8 unk_1E[0x8A];
    /* 0xA8 */ struct S_func_800004F0_arg0 *unk_A8; /* 3 functions */
} S_func_80020B5C_arg1; /* at least 0xAC bytes */
```

```c
typedef struct S_func_80007B88_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ u16 unk_0A; /* 2 functions */
    /* 0x0C */ struct S_func_80007B88_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ u16 unk_10; /* 3 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s32 unk_18; /* 2 functions */
} S_func_80007B88_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_800731D8_arg0 {
    /* 0x00 */ struct S_func_800731D8_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_func_800731D8_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_func_800731D8_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800BADA8 {
    /* 0x00 */ struct S_D_800BADA8 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_D_800BADA8 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S_D_800BADA8; /* at least 0x20 bytes */
```

```c
typedef struct S_func_800033D0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u8 unk_12[0x6];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_func_800033D0_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_func_80019B34_arg1 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 4 functions */
    /* 0x0C */ u16 unk_0C; /* 3 functions */
} S_func_80019B34_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_func_800294C0_arg0 {
    /* 0x00 */ struct S_D_000BAA88 *unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ s16 unk_0E; /* 3 functions */
} S_func_800294C0_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_80095BC0 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_D_80095BC0_8 *unk_08; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ u8 unk_0E; /* 3 functions */
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_D_80095BC0; /* at least 0x10 bytes */
```

```c
typedef struct S_alFxPull_arg0 {
    /* 0x00 */ struct S_alFxPull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S__loadOutputBuffer_arg1 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S_alFxPull_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_func_8000F598_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_8000F598_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 4 functions */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
} S_func_8000F598_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_func_8002CC74_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_800294C0_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
} S_func_8002CC74_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_func_8006FCBC_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ struct S_func_8006FCBC_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ struct S_func_8006FCBC_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ struct S_func_8006FCBC_arg0_2C *unk_2C; /* 1 function */
} S_func_8006FCBC_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_8000FD40_arg1 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 3 functions */
} S_func_8000FD40_arg1; /* at least 0x48 bytes */
```

```c
typedef struct S_D_80093D70 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_80093D70; /* at least 0xC bytes */
```

```c
typedef struct S_D_80093EBC {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_80093EBC; /* at least 0xC bytes */
```

```c
typedef struct S_func_800551E0_ret {
    /* 0x00 */ s8 unk_00; /* 4 functions */
    /* 0x01 */ s8 unk_01; /* 3 functions */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_func_800551E0_ret; /* at least 0x3 bytes */
```

```c
typedef struct S_D_800BAD20 {
    /* 0x00 */ struct S_func_800004F0_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_func_800004F0_arg0 *unk_04; /* 1 function */
} S_D_800BAD20; /* at least 0x8 bytes */
```

```c
typedef struct S_func_80022230_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x1C];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ f32 unk_60; /* 2 functions */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x10];
    /* 0x80 */ s16 unk_80; /* 1 function */
} S_func_80022230_arg1; /* at least 0x82 bytes */
```

```c
typedef struct S_osEPiRawStartDma_arg0 {
    /* 0x00 */ u8 unk_00[0x5];
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ struct S_osEPiRawStartDma_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_osEPiRawStartDma_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S__loadOutputBuffer_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S__filterBuffer_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S__loadOutputBuffer_arg1_24 *unk_24; /* 2 functions */
} S__loadOutputBuffer_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80072180_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_func_80072180_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_func_8006B720_ret {
    /* 0x00 */ struct S_func_8006B720_ret_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_func_8006B720_ret_0 *unk_10; /* 1 function */
    /* 0x14 */ struct S_func_8006B720_ret *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_func_8006B720_ret; /* at least 0x1C bytes */
```

```c
typedef struct S_func_800467E0_arg2 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_func_800467E0_arg2; /* at least 0xE bytes */
```

```c
typedef struct S_func_8006F594_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_func_8006F594_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_8006F594_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_8006F594_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_8006F594_arg0_10 *unk_10; /* 1 function */
} S_func_8006F594_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_D_800A51CC_0 {
    /* 0x00 */ struct S_D_800A51CC_0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_800A51CC_0 *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_D_800A51CC_0; /* at least 0x14 bytes */
```

```c
typedef struct S_alSaveNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSaveNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_800108F0_arg2 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_800108F0_arg2_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_func_800108F0_arg2; /* at least 0x48 bytes */
```

```c
typedef struct S_func_8003D7C8_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 2 functions */
} S_func_8003D7C8_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S___osEepPifRam {
    /* 0x00 */ s8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0xB];
    /* 0x0C */ s8 unk_0C; /* 2 functions */
    /* 0x0D */ u8 unk_0D[0x2B];
    /* 0x38 */ s32 unk_38; /* 2 functions */
} S___osEepPifRam; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80019B34_arg2 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 3 functions */
} S_func_80019B34_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_D_80093EE2 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_D_80093EE2; /* at least 0x6 bytes */
```

```c
typedef struct S_D_80093DA0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_D_80093DA0; /* at least 0x4 bytes */
```

```c
typedef struct S_D_800898F0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_D_800898F0; /* at least 0x2 bytes */
```

```c
typedef struct S_func_800628C4_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x96];
    /* 0x98 */ s32 unk_98; /* 3 functions */
} S_func_800628C4_arg0; /* at least 0x9C bytes */
```

```c
typedef struct S_D_800A5194 {
    /* 0x00 */ struct S_D_800A51CC_0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_800A51CC_0 *unk_04; /* 1 function */
} S_D_800A5194; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800A3130 {
    /* 0x00 */ struct S_D_800A3130 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_D_800A3130; /* at least 0x14 bytes */
```

```c
typedef struct S_D_800862F0_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x70];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 2 functions */
    /* 0x86 */ u8 unk_86[0x2];
    /* 0x88 */ f32 unk_88; /* 2 functions */
    /* 0x8C */ f32 unk_8C; /* 2 functions */
    /* 0x90 */ f32 unk_90; /* 2 functions */
    /* 0x94 */ f32 unk_94; /* 2 functions */
    /* 0x98 */ f32 unk_98; /* 2 functions */
    /* 0x9C */ f32 unk_9C; /* 2 functions */
    /* 0xA0 */ f32 unk_A0; /* 2 functions */
    /* 0xA4 */ s32 unk_A4; /* 2 functions */
    /* 0xA8 */ s32 unk_A8; /* 2 functions */
    /* 0xAC */ u16 unk_AC; /* 2 functions */
    /* 0xAE */ u16 unk_AE; /* 1 function */
    /* 0xB0 */ u16 unk_B0; /* 1 function */
    /* 0xB2 */ u16 unk_B2; /* 1 function */
    /* 0xB4 */ u16 unk_B4; /* 1 function */
    /* 0xB6 */ u16 unk_B6; /* 1 function */
    /* 0xB8 */ u16 unk_B8; /* 1 function */
    /* 0xBA */ u16 unk_BA; /* 1 function */
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ s8 unk_BE; /* 2 functions */
    /* 0xBF */ s8 unk_BF; /* 2 functions */
    /* 0xC0 */ s8 unk_C0; /* 1 function */
    /* 0xC1 */ s8 unk_C1; /* 2 functions */
    /* 0xC2 */ s8 unk_C2; /* 2 functions */
    /* 0xC3 */ u8 unk_C3; /* 2 functions */
    /* 0xC4 */ s8 unk_C4; /* 2 functions */
    /* 0xC5 */ u8 unk_C5[0x1];
    /* 0xC6 */ u16 unk_C6; /* 2 functions */
} S_D_800862F0_0; /* at least 0xC8 bytes */
```

```c
typedef struct S_alEnvmixerPull_arg0 {
    /* 0x00 */ struct S_alEnvmixerPull_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 2 functions */
    /* 0x24 */ u16 unk_24; /* 2 functions */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 2 functions */
    /* 0x2A */ u16 unk_2A; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u16 unk_2E; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ struct S_func_800731D8_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerPull_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_80030978_arg1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ u8 unk_06; /* 2 functions */
    /* 0x07 */ u8 unk_07; /* 2 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09[0x8B];
    /* 0x94 */ f32 unk_94; /* 2 functions */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u16 unk_A4; /* 2 functions */
    /* 0xA6 */ s16 unk_A6; /* 2 functions */
    /* 0xA8 */ s16 unk_A8; /* 2 functions */
    /* 0xAA */ u8 unk_AA[0x2];
    /* 0xAC */ s16 unk_AC; /* 2 functions; also u8 at 0xAD */
    /* 0xAE */ u16 unk_AE; /* 1 function */
    /* 0xB0 */ u16 unk_B0; /* 1 function */
    /* 0xB2 */ u16 unk_B2; /* 2 functions */
    /* 0xB4 */ u8 unk_B4[0x2];
    /* 0xB6 */ s8 unk_B6; /* 2 functions */
    /* 0xB7 */ s8 unk_B7; /* 1 function */
} S_func_80030978_arg1; /* at least 0xB8 bytes */
```

```c
typedef struct S_func_80030490_ret {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x8B];
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 2 functions */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ s16 unk_A8; /* 1 function */
    /* 0xAA */ s16 unk_AA; /* 1 function */
    /* 0xAC */ s16 unk_AC; /* 1 function */
    /* 0xAE */ s16 unk_AE; /* 1 function */
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ u16 unk_B2; /* 2 functions */
    /* 0xB4 */ s16 unk_B4; /* 2 functions */
    /* 0xB6 */ s8 unk_B6; /* 2 functions */
    /* 0xB7 */ s8 unk_B7; /* 1 function */
} S_func_80030490_ret; /* at least 0xB8 bytes */
```

```c
typedef struct S_osCreateThread_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_osCreateThread_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_D_80093888 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_D_8009FBB0 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_func_8006FCBC_arg0 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_D_80093888_20 *unk_20; /* 1 function */
    /* 0x24 */ struct S_D_80093888_24 *unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_80093888; /* at least 0x40 bytes */
```

```c
typedef struct S_func_8002626C_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x4];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x1C];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u16 unk_68; /* 1 function */
    /* 0x6A */ u8 unk_6A[0x12];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s8 unk_7E; /* 1 function */
} S_func_8002626C_arg0; /* at least 0x7F bytes */
```

```c
typedef struct S_func_80004374_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80005FCC_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x1];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_func_80004374_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_D_80093DA8 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xBE];
    /* 0xC0 */ s16 unk_C0; /* 1 function */
    /* 0xC2 */ s16 unk_C2; /* 1 function */
    /* 0xC4 */ s16 unk_C4; /* 1 function */
    /* 0xC6 */ u8 unk_C6[0xA];
    /* 0xD0 */ s16 unk_D0; /* 1 function */
    /* 0xD2 */ s16 unk_D2; /* 1 function */
    /* 0xD4 */ s16 unk_D4; /* 1 function */
    /* 0xD6 */ u8 unk_D6[0xA];
    /* 0xE0 */ s16 unk_E0; /* 1 function */
    /* 0xE2 */ s16 unk_E2; /* 1 function */
    /* 0xE4 */ s16 unk_E4; /* 1 function */
    /* 0xE6 */ u8 unk_E6[0xA];
    /* 0xF0 */ s16 unk_F0; /* 1 function */
    /* 0xF2 */ s16 unk_F2; /* 1 function */
    /* 0xF4 */ s16 unk_F4; /* 1 function */
} S_D_80093DA8; /* at least 0xF6 bytes */
```

```c
typedef struct S_alAdpcmPull_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alAdpcmPull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
} S_alAdpcmPull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_D_8009FBB0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x23E];
    /* 0x260 */ struct S_D_800A2700 *unk_260; /* 2 functions */
    /* 0x264 */ s32 unk_264; /* 1 function */
    /* 0x268 */ s32 unk_268; /* 1 function */
    /* 0x26C */ s32 unk_26C; /* 1 function */
    /* 0x270 */ s32 unk_270; /* 1 function */
    /* 0x274 */ s32 unk_274; /* 1 function */
    /* 0x278 */ s32 unk_278; /* 1 function */
    /* 0x27C */ s32 unk_27C; /* 1 function */
} S_D_8009FBB0; /* at least 0x280 bytes */
```

```c
typedef struct S__decodeChunk_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S__decodeChunk_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80008EB0_ret {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ struct S_func_80008EB0_ret *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_80008EB0_ret *unk_10; /* 1 function */
    /* 0x14 */ struct S_func_80008EB0_ret *unk_14; /* 1 function */
} S_func_80008EB0_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_D_80095F60 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function; also s8 at 0x16 */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
} S_D_80095F60; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8002515C_arg2 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x58];
    /* 0x64 */ f32 unk_64; /* 2 functions */
    /* 0x68 */ f32 unk_68; /* 2 functions */
    /* 0x6C */ f32 unk_6C; /* 2 functions */
    /* 0x70 */ u8 unk_70[0x18];
    /* 0x88 */ f32 unk_88; /* 2 functions */
} S_func_8002515C_arg2; /* at least 0x8C bytes */
```

```c
typedef struct S_func_80046C50_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_func_80046C50_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_80046C50_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_80020898_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_func_80020898_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_D_80093BC0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_D_80093BC0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_80096018 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_D_80096018; /* at least 0x3C bytes */
```

```c
typedef struct S_D_800A3148 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800A3148; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80005B7C_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_func_80005B7C_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_D_80093960 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_80093960; /* at least 0xC bytes */
```

```c
typedef struct S_func_8001DE74_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 2 functions */
} S_func_8001DE74_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_D_8008AC38 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_8008AC38; /* at least 0x4 bytes */
```

```c
typedef struct S_alAuxBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alAuxBusNew_arg1 *unk_1C; /* 2 functions */
} S_alAuxBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alMainBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alMainBusNew_arg1 *unk_1C; /* 2 functions */
} S_alMainBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S__Putfld_ret {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S__Putfld_ret; /* at least 0x3 bytes */
```

```c
typedef struct S_func_80020890_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x49];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_func_80020890_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_func_80005FCC_ret {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_func_80005FCC_ret; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8008A078 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_D_8008A078; /* at least 0x6 bytes */
```

```c
typedef struct S_D_8008ABC4 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_D_8008ABC4; /* at least 0x4 bytes */
```

```c
typedef struct S_D_800A7BC0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_D_800A7BC0; /* at least 0x6 bytes */
```

```c
typedef struct S_func_80004080_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_800294B8_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
} S_func_80004080_arg0; /* at least 0x13 bytes */
```

```c
typedef struct S_func_800294B8_arg0 {
    /* 0x00 */ u8 unk_00[0x1E];
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_func_800294B8_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_D_8009C780 {
    /* 0x00 */ struct S_func_8000189C_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u16 unk_08; /* 1 function */
} S_D_8009C780; /* at least 0xA bytes */
```

```c
typedef struct S_D_800902E0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_D_800902E0; /* at least 0x8 bytes */
```

```c
typedef struct S_func_80053764_arg0 {
    /* 0x00 */ u8 unk_00[0x60];
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ u16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0x2];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u16 unk_6C; /* 1 function */
    /* 0x6E */ s8 unk_6E; /* 1 function */
    /* 0x6F */ u8 unk_6F; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ u8 unk_86[0x2];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ u16 unk_8C; /* 1 function */
    /* 0x8E */ s8 unk_8E; /* 1 function */
    /* 0x8F */ s8 unk_8F; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ u16 unk_9C; /* 1 function */
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0x2];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s16 unk_AC; /* 1 function */
    /* 0xAE */ s8 unk_AE; /* 1 function */
    /* 0xAF */ s8 unk_AF; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ s16 unk_BE; /* 1 function */
    /* 0xC0 */ s16 unk_C0; /* 1 function */
    /* 0xC2 */ s16 unk_C2; /* 1 function */
    /* 0xC4 */ s16 unk_C4; /* 1 function */
    /* 0xC6 */ u8 unk_C6[0xB02];
    /* 0xBC8 */ s32 unk_BC8; /* 1 function */
} S_func_80053764_arg0; /* at least 0xBCC bytes */
```

```c
typedef struct S_func_80071670_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x18];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x8];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x8];
    /* 0x74 */ struct S_func_8006FCBC_arg0 *unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x14];
    /* 0x90 */ s16 unk_90; /* 1 function */
    /* 0x92 */ s16 unk_92; /* 1 function */
    /* 0x94 */ s16 unk_94; /* 1 function */
    /* 0x96 */ s16 unk_96; /* 1 function */
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ s16 unk_9A; /* 1 function */
    /* 0x9C */ s16 unk_9C; /* 1 function */
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ u8 unk_A2[0x6];
    /* 0xA8 */ s16 unk_A8; /* 1 function */
    /* 0xAA */ u8 unk_AA[0xA];
    /* 0xB4 */ s8 unk_B4; /* 1 function */
    /* 0xB5 */ s8 unk_B5; /* 1 function */
    /* 0xB6 */ s8 unk_B6; /* 1 function */
    /* 0xB7 */ s8 unk_B7; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x1];
    /* 0xB9 */ s8 unk_B9; /* 1 function */
    /* 0xBA */ s8 unk_BA; /* 1 function */
    /* 0xBB */ u8 unk_BB[0x3];
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ s8 unk_C0; /* 1 function */
    /* 0xC1 */ u8 unk_C1; /* 1 function */
    /* 0xC2 */ u8 unk_C2[0x2];
    /* 0xC4 */ s8 unk_C4; /* 1 function */
    /* 0xC5 */ u8 unk_C5[0x5];
    /* 0xCA */ s8 unk_CA; /* 1 function */
    /* 0xCB */ s8 unk_CB; /* 1 function */
} S_func_80071670_arg0; /* at least 0xCC bytes */
```

```c
typedef struct S_func_80071358_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x2C];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x8];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x8];
    /* 0x74 */ struct S_func_8006FCBC_arg0 *unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0x18];
    /* 0x90 */ s16 unk_90; /* 1 function */
    /* 0x92 */ s16 unk_92; /* 1 function */
    /* 0x94 */ s16 unk_94; /* 1 function */
    /* 0x96 */ s16 unk_96; /* 1 function */
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ s16 unk_9A; /* 1 function */
    /* 0x9C */ s16 unk_9C; /* 1 function */
    /* 0x9E */ u8 unk_9E[0x2];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ u8 unk_A2[0x6];
    /* 0xA8 */ s16 unk_A8; /* 1 function */
    /* 0xAA */ u8 unk_AA[0xA];
    /* 0xB4 */ s8 unk_B4; /* 1 function */
    /* 0xB5 */ s8 unk_B5; /* 1 function */
    /* 0xB6 */ s8 unk_B6; /* 1 function */
    /* 0xB7 */ s8 unk_B7; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x1];
    /* 0xB9 */ s8 unk_B9; /* 1 function */
    /* 0xBA */ s8 unk_BA; /* 1 function */
    /* 0xBB */ u8 unk_BB[0x3];
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ s8 unk_C0; /* 1 function */
    /* 0xC1 */ u8 unk_C1; /* 1 function */
    /* 0xC2 */ u8 unk_C2[0x2];
    /* 0xC4 */ s8 unk_C4; /* 1 function */
    /* 0xC5 */ u8 unk_C5[0x5];
    /* 0xCA */ s8 unk_CA; /* 1 function */
    /* 0xCB */ s8 unk_CB; /* 1 function */
} S_func_80071358_arg0; /* at least 0xCC bytes */
```

```c
typedef struct S_func_8002B5CC_arg1 {
    /* 0x00 */ u8 unk_00[0x80];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ u8 unk_86[0x2];
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ u16 unk_AC; /* 1 function */
    /* 0xAE */ u16 unk_AE; /* 1 function */
    /* 0xB0 */ u16 unk_B0; /* 1 function */
    /* 0xB2 */ u16 unk_B2; /* 1 function */
    /* 0xB4 */ u16 unk_B4; /* 1 function */
    /* 0xB6 */ u16 unk_B6; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x6];
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x1];
    /* 0xC1 */ s8 unk_C1; /* 1 function */
    /* 0xC2 */ s8 unk_C2; /* 1 function */
    /* 0xC3 */ u8 unk_C3; /* 1 function */
} S_func_8002B5CC_arg1; /* at least 0xC4 bytes */
```

```c
typedef struct S_D_800A1E48 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ struct S_D_800A2728 *unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x78];
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x8];
    /* 0xDC */ s32 unk_DC; /* 1 function */
} S_D_800A1E48; /* at least 0xE0 bytes */
```

```c
typedef struct S_func_800726E4_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ struct S_alAudioFrame_arg0 *unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_func_800726E4_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_type2462 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_type2462; /* at least 0x50 bytes */
```

```c
typedef struct S_alEnvmixerNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x4];
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerNew_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_D_80089FF6 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
} S_D_80089FF6; /* at least 0x24 bytes */
```

```c
typedef struct S_func_800536B0_arg0 {
    /* 0x00 */ u8 unk_00[0x62];
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0x2];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s16 unk_6C; /* 1 function */
    /* 0x6E */ s8 unk_6E; /* 1 function */
    /* 0x6F */ s8 unk_6F; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ u8 unk_86[0x6];
    /* 0x8C */ s16 unk_8C; /* 1 function */
    /* 0x8E */ u8 unk_8E[0x1E];
    /* 0xAC */ s16 unk_AC; /* 1 function */
    /* 0xAE */ u8 unk_AE[0xB1A];
    /* 0xBC8 */ s32 unk_BC8; /* 1 function */
} S_func_800536B0_arg0; /* at least 0xBCC bytes */
```

```c
typedef struct S_func_80071D78_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x30];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x2A];
    /* 0x9A */ s16 unk_9A; /* 1 function */
    /* 0x9C */ s16 unk_9C; /* 1 function */
    /* 0x9E */ u8 unk_9E[0x16];
    /* 0xB4 */ s8 unk_B4; /* 1 function */
    /* 0xB5 */ u8 unk_B5[0x1E];
    /* 0xD3 */ u8 unk_D3; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x4];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0xC];
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0xC];
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0xC];
    /* 0x108 */ u16 unk_108; /* 1 function */
    /* 0x10A */ u8 unk_10A[0x6];
    /* 0x110 */ u16 unk_110; /* 1 function */
    /* 0x112 */ u8 unk_112[0x6];
    /* 0x118 */ u8 unk_118; /* 1 function */
    /* 0x119 */ u8 unk_119[0x3];
    /* 0x11C */ u8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0x3];
    /* 0x120 */ u8 unk_120; /* 1 function */
} S_func_80071D78_arg0; /* at least 0x121 bytes */
```

```c
typedef struct S_func_8002575C_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x28];
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x18];
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
} S_func_8002575C_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_func_8002A904_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_8002A904_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80067D7C_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_80067D7C_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80068020_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_80068020_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_800682D0_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_800682D0_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_D_80093BF8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_D_80093BF8; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80071CC4_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x34];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x2A];
    /* 0x9A */ u16 unk_9A; /* 1 function */
    /* 0x9C */ u16 unk_9C; /* 1 function */
    /* 0x9E */ u8 unk_9E[0x16];
    /* 0xB4 */ u8 unk_B4; /* 1 function */
    /* 0xB5 */ u8 unk_B5[0x1E];
    /* 0xD3 */ u8 unk_D3; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x4];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0xC];
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0xC];
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0xC];
    /* 0x108 */ s16 unk_108; /* 1 function */
    /* 0x10A */ u8 unk_10A[0x6];
    /* 0x110 */ s16 unk_110; /* 1 function */
    /* 0x112 */ u8 unk_112[0x6];
    /* 0x118 */ s8 unk_118; /* 1 function */
    /* 0x119 */ u8 unk_119[0x3];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0x3];
    /* 0x120 */ s8 unk_120; /* 1 function */
} S_func_80071CC4_arg0; /* at least 0x121 bytes */
```

```c
typedef struct S_func_80004D64_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x30];
    /* 0x70 */ s32 unk_70; /* 1 function */
} S_func_80004D64_arg0; /* at least 0x74 bytes */
```

```c
typedef struct S_func_80005E94_arg0 {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x10];
    /* 0x60 */ u16 unk_60; /* 1 function */
    /* 0x62 */ u16 unk_62; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1C];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ u8 unk_86[0x1A];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0xB22];
    /* 0xBC8 */ struct S_func_80005E94_arg0_BC8 *unk_BC8; /* 1 function */
} S_func_80005E94_arg0; /* at least 0xBCC bytes */
```

```c
typedef struct S_D_800B99B0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0xA];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0xA];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0xA];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
} S_D_800B99B0; /* at least 0x36 bytes */
```

```c
typedef struct S_func_8006F0A0_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0xC];
    /* 0x70 */ struct S_func_8006F0A0_arg0_70 *unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x43];
    /* 0xB7 */ s8 unk_B7; /* 1 function */
    /* 0xB8 */ u8 unk_B8; /* 1 function */
    /* 0xB9 */ u8 unk_B9; /* 1 function */
    /* 0xBA */ s8 unk_BA; /* 1 function */
    /* 0xBB */ u8 unk_BB[0x3];
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ s8 unk_C0; /* 1 function */
} S_func_8006F0A0_arg0; /* at least 0xC1 bytes */
```

```c
typedef struct S_guMtxXFMF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_guMtxXFMF_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80003E4C_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_80003E4C_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_type2622 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x1];
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x1];
    /* 0x10 */ s8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 1 function */
} S_type2622; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8007186C_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x53];
    /* 0xB7 */ s8 unk_B7; /* 1 function */
    /* 0xB8 */ u8 unk_B8; /* 1 function */
    /* 0xB9 */ u8 unk_B9; /* 1 function */
    /* 0xBA */ s8 unk_BA; /* 1 function */
    /* 0xBB */ u8 unk_BB[0x3];
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ s8 unk_C0; /* 1 function */
} S_func_8007186C_arg0; /* at least 0xC1 bytes */
```

```c
typedef struct S_alFxNew_arg0_20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_type5240 *unk_20; /* 1 function */
    /* 0x24 */ struct S_type5239 *unk_24; /* 1 function */
} S_alFxNew_arg0_20; /* at least 0x28 bytes */
```

```c
typedef struct S___osRepairPackId_arg2 {
    /* 0x00 */ u32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ s8 unk_1B; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osRepairPackId_arg2; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80044D98_arg1 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x6];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x2];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
} S_func_80044D98_arg1; /* at least 0x1E bytes */
```

```c
typedef struct S_func_800450E8_arg1 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x6];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x2];
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
} S_func_800450E8_arg1; /* at least 0x1E bytes */
```

```c
typedef struct S_type2548 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type2548; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80056FD0_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_func_80056FD0_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_800230C4_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4C];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x14];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x6];
    /* 0x88 */ f32 unk_88; /* 1 function */
} S_func_800230C4_arg2; /* at least 0x8C bytes */
```

```c
typedef struct S_func_80026180_arg1 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_func_80026180_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_func_800296A0_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_func_800296A0_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_80029794_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_func_80029794_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_80029834_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_func_80029834_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_800298D8_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_func_800298D8_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_8002BACC_arg1 {
    /* 0x00 */ u8 unk_00[0x80];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ u8 unk_86[0x12];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x4];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0x4];
    /* 0xAC */ u16 unk_AC; /* 1 function */
    /* 0xAE */ u8 unk_AE[0xE];
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ u8 unk_BE[0x4];
    /* 0xC2 */ s8 unk_C2; /* 1 function */
} S_func_8002BACC_arg1; /* at least 0xC3 bytes */
```

```c
typedef struct S_type3402 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_type3403 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x30];
    /* 0x60 */ struct S_type3404 *unk_60; /* 1 function */
} S_type3402; /* at least 0x64 bytes */
```

```c
typedef struct S_alLoadParam_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alLoadParam_arg2 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadParam_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_bcopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_bcopy_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8001F1CC_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_func_8001F1CC_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80021B54_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1];
    /* 0x1D */ u8 unk_1D; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x8A];
    /* 0xA8 */ struct S_func_80021B54_arg0_A8 *unk_A8; /* 1 function */
} S_func_80021B54_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_func_80028934_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x98];
    /* 0xA8 */ struct S_func_80028934_arg0_A8 *unk_A8; /* 1 function */
} S_func_80028934_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_func_80043914_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x48];
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x18];
    /* 0x88 */ f32 unk_88; /* 1 function */
} S_func_80043914_arg2; /* at least 0x8C bytes */
```

```c
typedef struct S_type2617 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_type2617; /* at least 0x20 bytes */
```

```c
typedef struct S_type2618 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_type2618; /* at least 0x20 bytes */
```

```c
typedef struct S_alResampleNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleNew_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_alRaw16Pull_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alRaw16Pull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alRaw16Pull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_func_80003C28_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80003C28_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x1];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x1C];
    /* 0x32 */ u16 unk_32; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
} S_func_80003C28_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_80006AC0_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
} S_func_80006AC0_arg0; /* at least 0x16 bytes */
```

```c
typedef struct S_func_80039688_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_func_80039688_arg0; /* at least 0xE bytes */
```

```c
typedef struct S_func_800449A8_arg2 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ struct S_func_800449A8_arg2_10 *unk_10; /* 1 function */
} S_func_800449A8_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_type2623 {
    /* 0x00 */ u8 unk_00[0xA];
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x1];
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 1 function */
} S_type2623; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8005A8C4_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ struct S_func_8005A8C4_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_func_8005A8C4_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ struct S_func_8005A8C4_arg0_1C *unk_1C; /* 1 function */
} S_func_8005A8C4_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8007186C_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
} S_func_8007186C_arg1; /* at least 0x7 bytes */
```

```c
typedef struct S_decodePosStream_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x40];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x4];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88[0x12];
    /* 0x9A */ s16 unk_9A; /* 1 function */
    /* 0x9C */ s16 unk_9C; /* 1 function */
} S_decodePosStream_arg0; /* at least 0x9E bytes */
```

```c
typedef struct S_D_800A9528 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_800A9528; /* at least 0x40 bytes */
```

```c
typedef struct S_D_800BADE0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_800BADE0; /* at least 0x40 bytes */
```

```c
typedef struct S_osPiStartDma_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osPiStartDma_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_alFxNew_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ struct S_alFxNew_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_alFxNew_arg0_14 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_alFxNew_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25[0x3];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_alFxNew_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_type5240 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0xC];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xE];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type5240; /* at least 0x30 bytes */
```

```c
typedef struct S_alResamplePull_arg0 {
    /* 0x00 */ struct S_alResamplePull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function; also u8 at 0x27 */
} S_alResamplePull_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80001F70_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80001F70_arg1_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xB];
    /* 0x13 */ u8 unk_13; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_func_80001F70_arg1; /* at least 0x48 bytes */
```

```c
typedef struct S_func_80004640_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80005FCC_arg0 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x30];
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_func_80004640_arg1; /* at least 0x58 bytes */
```

```c
typedef struct S_func_8000E6B8_ret {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_8000E6B8_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80024FAC_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
} S_func_80024FAC_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_func_80037708_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
} S_func_80037708_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80039374_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
} S_func_80039374_arg0; /* at least 0xE bytes */
```

```c
typedef struct S_func_80043914_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_func_80043914_arg1_8 *unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S_func_80043914_arg1; /* at least 0xF bytes */
```

```c
typedef struct S_func_80044CC4_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xE];
    /* 0x10 */ struct S_func_80044CC4_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x2];
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
} S_func_80044CC4_arg0; /* at least 0x1E bytes */
```

```c
typedef struct S_func_80046830_arg1 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_func_80046830_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_type2681 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_type2681; /* at least 0x18 bytes */
```

```c
typedef struct S_func_80057018_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_func_80057018_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_type3063 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_type3064 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x64];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_type3063; /* at least 0xB0 bytes */
```

```c
typedef struct S_type3069 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_type3071 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x64];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_type3069; /* at least 0xB0 bytes */
```

```c
typedef struct S_decodePosStream_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_decodePosStream_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_guPerspectiveF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_guPerspectiveF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_osCreateMesgQueue_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osCreateMesgQueue_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800A8CD8 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_D_800A8CD8; /* at least 0x120 bytes */
```

```c
typedef struct S_func_8007A910_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_func_8007A910_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_alLoadNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadNew_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg0 {
    /* 0x00 */ struct S_alEnvmixerParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_alEnvmixerParam_arg2 *unk_3C; /* 1 function */
    /* 0x40 */ struct S_alEnvmixerParam_arg2 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_8007CA90_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_func_8007CA90_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_alResampleParam_arg0 {
    /* 0x00 */ struct S_alResampleParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleParam_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S__filterBuffer_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S__filterBuffer_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S___osRepairPackId_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x1];
    /* 0x1B */ u8 unk_1B; /* 1 function */
} S___osRepairPackId_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_func_80000450_arg0 {
    /* 0x00 */ u8 unk_00[0x32];
    /* 0x32 */ u16 unk_32; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_func_80000450_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_func_80000724_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80000724_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x3C];
    /* 0x60 */ struct S_func_80000724_arg0_60 *unk_60; /* 1 function */
} S_func_80000724_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_func_80001DD0_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80001DD0_arg1_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_func_80001DD0_arg1; /* at least 0x48 bytes */
```

```c
typedef struct S_func_80003A48_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80005FCC_arg0 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_func_80003A48_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_func_80003F98_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x1A];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_80003F98_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80005B7C_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
} S_func_80005B7C_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_80008D5C_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_func_80008D5C_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_8001EE44_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_func_8001EE44_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_func_8001EE44_arg1 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
} S_func_8001EE44_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_func_8001F050_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_func_8001F050_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80020898_ret {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80020898_ret_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_func_80020898_ret; /* at least 0x24 bytes */
```

```c
typedef struct S_type2102 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x50];
    /* 0x64 */ struct S_func_800004F0_arg0 *unk_64; /* 1 function */
    /* 0x68 */ u16 unk_68; /* 1 function */
    /* 0x6A */ u8 unk_6A[0x12];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E; /* 1 function */
} S_type2102; /* at least 0x7F bytes */
```

```c
typedef struct S_func_80046778_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_80046778_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800920C8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
} S_D_800920C8; /* at least 0xF bytes */
```

```c
typedef struct S_D_80089DD4 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x4];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x4];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s16 unk_18; /* 1 function */
} S_D_80089DD4; /* at least 0x1A bytes */
```

```c
typedef struct S_D_80089E00 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x4];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x4];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s16 unk_18; /* 1 function */
} S_D_80089E00; /* at least 0x1A bytes */
```

```c
typedef struct S_func_80053A94_arg0 {
    /* 0x00 */ u8 unk_00[0x62];
    /* 0x62 */ u16 unk_62; /* 1 function */
    /* 0x64 */ u16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0xA];
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x1C];
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x1C];
    /* 0xB0 */ f32 unk_B0; /* 1 function */
} S_func_80053A94_arg0; /* at least 0xB4 bytes */
```

```c
typedef struct S_type3093 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x60];
    /* 0x64 */ struct S_func_800004F0_arg0 *unk_64; /* 1 function */
    /* 0x68 */ u16 unk_68; /* 1 function */
    /* 0x6A */ u8 unk_6A[0x12];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E; /* 1 function */
} S_type3093; /* at least 0x7F bytes */
```

```c
typedef struct S_type3228 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3228; /* at least 0x24 bytes */
```

```c
typedef struct S_type3231 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3231; /* at least 0x24 bytes */
```

```c
typedef struct S_type3557 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3557; /* at least 0x24 bytes */
```

```c
typedef struct S_func_80068AFC_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_func_80068AFC_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_func_800717F4_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2C];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x2A];
    /* 0x9E */ s16 unk_9E; /* 1 function */
} S_func_800717F4_arg0; /* at least 0xA0 bytes */
```

```c
typedef struct S_func_80072060_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x2C];
    /* 0x74 */ struct S_func_800701D4_arg0_74 *unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0x3C];
    /* 0xB4 */ u8 unk_B4; /* 1 function */
    /* 0xB5 */ u8 unk_B5; /* 1 function */
} S_func_80072060_arg0; /* at least 0xB6 bytes */
```

```c
typedef struct S_type4786 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4786; /* at least 0x10 bytes */
```

```c
typedef struct S_type4798 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type4798; /* at least 0x14 bytes */
```

```c
typedef struct S___osDevMgrMain_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S___osDevMgrMain_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_osJamMesg_arg0 {
    /* 0x00 */ struct S_osJamMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osJamMesg_arg0_14 *unk_14; /* 1 function */
} S_osJamMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osRecvMesg_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_osRecvMesg_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osRecvMesg_arg0_14 *unk_14; /* 1 function */
} S_osRecvMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osSendMesg_arg0 {
    /* 0x00 */ struct S_osSendMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osSendMesg_arg0_14 *unk_14; /* 1 function */
} S_osSendMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_alLoadParam_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ struct S_alLoadParam_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_alLoadParam_arg2_10 *unk_10; /* 1 function */
} S_alLoadParam_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_func_80005804_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_func_80005804_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_type305 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type305; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80007768_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_func_80007768_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_func_8001EFC0_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_func_8001EFC0_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_func_8001F1CC_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_func_8001F1CC_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_func_80021504_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80021504_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x3C];
    /* 0x60 */ struct S_func_800004F0_arg0 *unk_60; /* 1 function */
} S_func_80021504_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_func_80028840_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
} S_func_80028840_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_type1525 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x4];
    /* 0x0A */ u16 unk_0A; /* 1 function */
} S_type1525; /* at least 0xC bytes */
```

```c
typedef struct S_D_80093C78 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_80093C78; /* at least 0x10 bytes */
```

```c
typedef struct S_D_80093CD0_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_80093CD0_0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_800450E8_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x8];
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S_func_800450E8_arg0; /* at least 0xF bytes */
```

```c
typedef struct S_type2516 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
} S_type2516; /* at least 0x9 bytes */
```

```c
typedef struct S_type2524 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
} S_type2524; /* at least 0x9 bytes */
```

```c
typedef struct S_type2684 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type2684; /* at least 0x10 bytes */
```

```c
typedef struct S_type2709 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
} S_type2709; /* at least 0x9 bytes */
```

```c
typedef struct S_type3056 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x88];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_type3056; /* at least 0xB0 bytes */
```

```c
typedef struct S_type3067 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_type3067; /* at least 0x48 bytes */
```

```c
typedef struct S_type3073 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_type3073; /* at least 0x48 bytes */
```

```c
typedef struct S_type3229 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ s16 unk_0A; /* 1 function */
} S_type3229; /* at least 0xC bytes */
```

```c
typedef struct S_type3635 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_type3636 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3635; /* at least 0x24 bytes */
```

```c
typedef struct S_type3652 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_type3652; /* at least 0x40 bytes */
```

```c
typedef struct S_func_8006B9E8_arg0 {
    /* 0x00 */ struct S_func_8006B9E8_arg0_-10 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_8006B9E8_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800A1F24_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800A1F24_0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8006C0D8_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_8006C0D8_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_800719B4_arg0 {
    /* 0x00 */ u8 unk_00[0x70];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x1C];
    /* 0x90 */ s16 unk_90; /* 1 function */
    /* 0x92 */ u8 unk_92[0x2];
    /* 0x94 */ s16 unk_94; /* 1 function */
    /* 0x96 */ u8 unk_96[0x8];
    /* 0x9E */ u16 unk_9E; /* 1 function */
} S_func_800719B4_arg0; /* at least 0xA0 bytes */
```

```c
typedef struct S_func_80071AD0_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x8E];
    /* 0xAE */ s8 unk_AE; /* 1 function */
    /* 0xAF */ u8 unk_AF[0x1E];
    /* 0xCD */ u8 unk_CD; /* 1 function */
    /* 0xCE */ u8 unk_CE[0x6];
    /* 0xD4 */ f32 unk_D4; /* 1 function */
} S_func_80071AD0_arg0; /* at least 0xD8 bytes */
```

```c
typedef struct S_func_80071B40_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x8E];
    /* 0xAE */ s8 unk_AE; /* 1 function */
    /* 0xAF */ u8 unk_AF[0x1E];
    /* 0xCD */ u8 unk_CD; /* 1 function */
    /* 0xCE */ u8 unk_CE[0x6];
    /* 0xD4 */ f32 unk_D4; /* 1 function */
} S_func_80071B40_arg0; /* at least 0xD8 bytes */
```

```c
typedef struct S_type4767 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type4767; /* at least 0x14 bytes */
```

```c
typedef struct S_type4793 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_type4793; /* at least 0x10 bytes */
```

```c
typedef struct S_type4805 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4805; /* at least 0x10 bytes */
```

```c
typedef struct S_type4810 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4810; /* at least 0x10 bytes */
```

```c
typedef struct S_guScaleF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guScaleF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_osContGetReadData_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
} S_osContGetReadData_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_D_80093390 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_80093390; /* at least 0x10 bytes */
```

```c
typedef struct S_type5410 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type5410; /* at least 0x10 bytes */
```

```c
typedef struct S__filterBuffer_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function; also u8 at 0x2F */
} S__filterBuffer_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_bzero_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_bzero_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S__Ldunscale_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S__Ldunscale_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_lldiv_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_lldiv_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80082C80_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u16 unk_01; /* 1 function */
    /* 0x03 */ s32 unk_03; /* 1 function; also u8 at 0x5 */
} S_func_80082C80_arg0; /* at least 0x7 bytes */
```

```c
typedef struct S_func_80082C80_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u16 unk_01; /* 1 function */
    /* 0x03 */ s32 unk_03; /* 1 function; also u8 at 0x5 */
} S_func_80082C80_arg1; /* at least 0x7 bytes */
```

```c
typedef struct S_func_80082DC0_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s16 unk_01; /* 1 function */
    /* 0x03 */ s32 unk_03; /* 1 function; also s8 at 0x5 */
} S_func_80082DC0_arg0; /* at least 0x7 bytes */
```

```c
typedef struct S_func_80003A2C_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_func_80003A2C_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_func_80003A2C_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80003A2C_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80003A48_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80003A48_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80003B8C_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80003B8C_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x31];
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_func_80003B8C_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_func_80003E4C_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_func_80003E4C_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_func_80004374_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_func_80004374_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_func_80004D64_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_func_80004D64_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_func_80004E40_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80004E40_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_800060E8_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_800060E8_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_8000817C_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_func_8000817C_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
} S_func_8000817C_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_80009780_arg1 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ u16 unk_0A; /* 1 function */
} S_func_80009780_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_8000C55C_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8000C55C_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_8000CA04_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_func_8000CA04_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_type662 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_type662; /* at least 0xC bytes */
```

```c
typedef struct S_func_8000EC70_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8000EC70_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80012E74_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80012E74_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80012E74_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80012E74_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_func_80012E74_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80012E74_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_D_800B9934_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800B9934_0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8001EBBC_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8001EBBC_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_8001F594_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x54];
    /* 0x78 */ u16 unk_78; /* 1 function */
} S_func_8001F594_arg0; /* at least 0x7A bytes */
```

```c
typedef struct S_func_800224A8_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_800224A8_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_800230C4_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_800230C4_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_800249EC_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_800249EC_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80024FAC_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80024FAC_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_8002575C_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8002575C_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_8002575C_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8002575C_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_800258E4_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_800258E4_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_800258E4_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_800258E4_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80025BD4_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80025BD4_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80025BD4_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80025BD4_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_80025BD4_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80025BD4_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_func_80028B98_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_func_80028B98_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_func_80028B98_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_func_80028B98_arg2; /* at least 0x6 bytes */
```

```c
typedef struct S_D_80093AE8_0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
} S_D_80093AE8_0; /* at least 0xF bytes */
```

```c
typedef struct S_func_8002D100_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_func_8002D100_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_func_80030490_arg3 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_func_80030490_arg3; /* at least 0x3 bytes */
```

```c
typedef struct S_func_8003504C_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8003504C_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_8003504C_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8003504C_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80039CC0_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_func_80039CC0_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_D_80091C20 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_D_80091C20; /* at least 0x3 bytes */
```

```c
typedef struct S_D_800892E8 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x4];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_D_800892E8; /* at least 0xE bytes */
```

```c
typedef struct S_func_8003D844_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_func_8003D844_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_func_8003DE10_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_8003DE10_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80046830_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80046830_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_type2626 {
    /* 0x00 */ u8 unk_00[0xB];
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
} S_type2626; /* at least 0xE bytes */
```

```c
typedef struct S_type2628 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x2];
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ u8 unk_0A; /* 1 function */
} S_type2628; /* at least 0xB bytes */
```

```c
typedef struct S_func_80052618_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_func_80052618_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_D_80089EF4 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_D_80089EF4; /* at least 0x6 bytes */
```

```c
typedef struct S_func_80053AD0_arg0 {
    /* 0x00 */ u8 unk_00[0x64];
    /* 0x64 */ u16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0x29];
    /* 0x8F */ u8 unk_8F; /* 1 function */
    /* 0x90 */ u8 unk_90[0x1F];
    /* 0xAF */ u8 unk_AF; /* 1 function */
} S_func_80053AD0_arg0; /* at least 0xB0 bytes */
```

```c
typedef struct S_func_80053BAC_arg0 {
    /* 0x00 */ u8 unk_00[0x80];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
} S_func_80053BAC_arg0; /* at least 0x86 bytes */
```

```c
typedef struct S_func_80055C08_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_func_80055C08_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_type3048 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x88];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_type3048; /* at least 0xB0 bytes */
```

```c
typedef struct S_type3053 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x88];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_type3053; /* at least 0xB0 bytes */
```

```c
typedef struct S_type3057 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3057; /* at least 0x24 bytes */
```

```c
typedef struct S_type3058 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_type3058; /* at least 0x8 bytes */
```

```c
typedef struct S_type3059 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3059; /* at least 0x24 bytes */
```

```c
typedef struct S_type3062 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_type3065 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3062; /* at least 0x24 bytes */
```

```c
typedef struct S_type3066 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_type3066; /* at least 0x8 bytes */
```

```c
typedef struct S_type3070 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_type3072 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3070; /* at least 0x24 bytes */
```

```c
typedef struct S_type3074 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_type3074; /* at least 0x8 bytes */
```

```c
typedef struct S_type3115 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3115; /* at least 0x24 bytes */
```

```c
typedef struct S_func_8005A510_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ u16 unk_10; /* 1 function */
} S_func_8005A510_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_type3262 {
    /* 0x00 */ u8 unk_00[0x32];
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_type3262; /* at least 0x4C bytes */
```

```c
typedef struct S_type3404 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3404; /* at least 0x24 bytes */
```

```c
typedef struct S_type3461 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_type3461; /* at least 0x8 bytes */
```

```c
typedef struct S_type3563 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3563; /* at least 0x24 bytes */
```

```c
typedef struct S_type3572 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_type3572; /* at least 0x8 bytes */
```

```c
typedef struct S_type3616 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_type3616; /* at least 0x8 bytes */
```

```c
typedef struct S_type3623 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_type3623; /* at least 0x8 bytes */
```

```c
typedef struct S_offsetObjectPosition_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_offsetObjectPosition_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80068468_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80068468_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80068468_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80068468_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_80068468_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80068468_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80068A10_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_func_80068A10_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80068A10_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80068A50_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_func_80068A50_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80068A50_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80068E98_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_func_80068E98_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80068E98_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80068FA0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_func_80068FA0_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80068FA0_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80069170_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_func_80069170_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80069170_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80071840_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x20];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x60];
    /* 0xB0 */ s8 unk_B0; /* 1 function */
} S_func_80071840_arg0; /* at least 0xB1 bytes */
```

```c
typedef struct S_func_80071AD0_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_func_80071AD0_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_func_80071B40_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_func_80071B40_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_Fwobble_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_Fwobble_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_Fwobble_arg0 {
    /* 0x00 */ u8 unk_00[0xC6];
    /* 0xC6 */ s8 unk_C6; /* 1 function */
    /* 0xC7 */ s8 unk_C7; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x8];
    /* 0xD0 */ s8 unk_D0; /* 1 function */
} S_Fwobble_arg0; /* at least 0xD1 bytes */
```

```c
typedef struct S_Fbendrange_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x44];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
} S_Fbendrange_arg0; /* at least 0x70 bytes */
```

```c
typedef struct S_func_80072180_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80072180_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_D_800A9288_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x6C];
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ u8 unk_72[0x2];
    /* 0x74 */ struct S_D_800A9288_0 *unk_74; /* 1 function */
} S_D_800A9288_0; /* at least 0x78 bytes */
```

```c
typedef struct S_alHeapDBAlloc_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_alHeapDBAlloc_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_alSynAllocVoice_arg2 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_alSynAllocVoice_arg2; /* at least 0x5 bytes */
```

```c
typedef struct S_type4768 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_type4768; /* at least 0xA bytes */
```

```c
typedef struct S_type4781 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_type4781; /* at least 0xA bytes */
```

```c
typedef struct S_guMtxL2F_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u16 unk_22; /* 1 function */
} S_guMtxL2F_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_guTranslateF_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_guTranslateF_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S___osEepStatus_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S___osEepStatus_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80079590_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_func_80079590_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S___osPfsGetOneChannelData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S___osPfsGetOneChannelData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80079B10_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_func_80079B10_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S___osEnqueueThread_arg1 {
    /* 0x00 */ struct S___osEnqueueThread_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S___osEnqueueThread_arg0 *unk_08; /* 1 function */
} S___osEnqueueThread_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_type5239 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type5239; /* at least 0x28 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg2 {
    /* 0x00 */ struct S_alEnvmixerParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x3C];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg2; /* at least 0x4C bytes */
```

```c
typedef struct S___osCheckPackId_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1A];
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osCheckPackId_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S___osPfsSelectBank_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x59];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsSelectBank_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_corrupted_init_arg1 {
    /* 0x00 */ u8 unk_00[0x100];
    /* 0x100 */ s8 unk_100; /* 1 function */
    /* 0x101 */ u8 unk_101; /* 1 function */
    /* 0x102 */ u8 unk_102[0xFE];
    /* 0x200 */ s8 unk_200; /* 1 function */
} S_corrupted_init_arg1; /* at least 0x201 bytes */
```

```c
typedef struct S_corrupted_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xFE];
    /* 0x100 */ u8 unk_100; /* 1 function */
    /* 0x101 */ u8 unk_101; /* 1 function */
} S_corrupted_arg2; /* at least 0x102 bytes */
```

```c
typedef struct S_D_80093708 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_D_80093708; /* at least 0x3 bytes */
```

```c
typedef struct S_strcpy_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s32 unk_01; /* 1 function; also s8 at 0x3 */
} S_strcpy_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_func_80001D68_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80001D68_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x44];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_func_80001D68_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_func_8000264C_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_func_8000264C_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_func_800026EC_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_func_800026EC_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_func_800040A0_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80053B0C_arg0 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ u16 unk_14; /* 1 function */
} S_func_800040A0_arg0; /* at least 0x16 bytes */
```

```c
typedef struct S_func_80004244_arg0 {
    /* 0x00 */ struct S_func_80004244_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ u16 unk_16; /* 1 function */
} S_func_80004244_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_80004284_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80004284_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
} S_func_80004284_arg0; /* at least 0x13 bytes */
```
