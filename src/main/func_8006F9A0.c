#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 p0[0xC]; s32 fC; u8 p10[8]; s32 f18; u8 p1C[0x24]; s32 handle; u8 p44[0x130-0x44]; } ChanS;
extern s32 audioVoiceCount;
extern ChanS *audioChans;
s32 func_8006F9A0(s32 handle, s32 speed) {
 ChanS *cp; s32 i, count; s32 t;
 if (!handle) return 0;
 t = speed; if (t == 0) t = 1;
 for (i = 0, cp = audioChans, count = 0; i < audioVoiceCount; ++i, ++cp) { if (cp->handle == handle) { count++; cp->fC = speed; cp->f18 = t; } }
 return count; }

