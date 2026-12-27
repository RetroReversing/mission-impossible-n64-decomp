typedef struct { u16 button; s8 x; s8 y; u8 errno; } PadRec;
typedef struct { u8 b[0x68]; } PfsRec;
void osCreateMesgQueue(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);
void osStartThread(void *);
s32 osCreateThread(void *, s32, void *, void *, void *, s32);
s32 osMotorInit(void *, void *, s32);
s32 osPfsInitPak(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
extern u8 numControllers;
extern u8 D_8008E722;
extern u8 padMsgQueue[];
extern PadRec D_800A2B68[];
extern u8 D_800A2B80[];
extern u8 D_800A2B98[];
extern u8 D_800A2BA0[];
extern u8 motorThreadStarted;
extern PfsRec D_800A2F58[];
extern u8 rumblePakMask;
extern u8 badPakMask;
extern u8 pakInitDone;
extern s32 D_800A3100[];
extern u8 D_800A3110[];
extern u8 D_800A3128[];
extern void pakStatusThread(void *);

/* Initialises the controller paks once: detects each pad's pak, starts rumble paks, records the masks of rumble and bad paks, and starts the motor thread if needed. */ void initControllerPaks(void) {
    s32 queueMsg;
    u16 i;
    u8 padBit;
    s32 prevErr;
    s32 result;

    if (pakInitDone == 0) {
        osCreateMesgQueue(D_800A2B80, D_800A2B98, 1);
        osSendMesg(D_800A2B80, 0, 0);
    }
    D_8008E722 = 1;
    osRecvMesg(D_800A2B80, &queueMsg, 1);
    rumblePakMask = 0;
    badPakMask = 0;
    for (i = 0, padBit = 1; i < numControllers; i++, padBit <<= 1) {
        if (D_800A2B68[i].errno == 0) {
            result = osPfsInitPak(padMsgQueue, &D_800A2F58[i], i);
            D_800A3100[i] = result;
            if (result == 0 || (result != 1 && result != 0xA && result != 0xB)) {
                badPakMask = padBit | badPakMask;
            } else {
                prevErr = D_800A3100[i];
                D_800A3100[i] = osMotorInit(padMsgQueue, &D_800A2F58[i], i);
                if (D_800A3100[i] == 0) {
                    rumblePakMask = padBit | rumblePakMask;
                } else if (prevErr == 0xA) {
                    D_800A3100[i] = prevErr;
                    badPakMask = padBit | badPakMask;
                }
            }
        }
    }
    if (D_8008E722 != 0) {
        osSendMesg(D_800A2B80, 0, 0);
    }
    if ((rumblePakMask != 0) && (motorThreadStarted == 0)) {
        osCreateMesgQueue(D_800A3110, D_800A3128, 1);
        osCreateThread(D_800A2BA0, 8, pakStatusThread, 0, &motorThreadStarted, 0xA);
        osStartThread(D_800A2BA0);
        motorThreadStarted = 1;
    }
    pakInitDone = 1;
}
