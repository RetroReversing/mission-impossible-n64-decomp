#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void *allocSynParam();
/* Queues an FX mix change for a voice, the same way as alSynSetPan: if the voice has a handler
 * and a parameter block can be allocated, the block gets type 0x10, the mix value (low byte),
 * a time of the synth's time (+0x1C) plus the voice object's +0xD8 field, and no next link.
 * The voice's object at +0xC then gets it through its handler (msg 3). */
void alSynSetFXMix(void *synth, void *voice, s32 pan)
{
  s32 (*handler)(void *, s32, void *);
  s32 time;
  s32 panValue;
  void *msg;
  void *obj;
  void *voicePtr;
  void *synthPtr;

  voicePtr = voice;
  handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
  synthPtr = synth;
  panValue = pan;
  if (handler != NULL)
  {
    msg = allocSynParam();
    if (msg != NULL)
    {
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
      time = *((s32 *) (((char *) synthPtr) + 0x1C));
      obj = *((void **) (((char *) handler) + 0xD8));
      handler = (s32 (*)(void *, s32, void *)) 0xC;
      *((s16 *) (((char *) msg) + 8)) = 0x10;
      do
      {
#ifdef PORT
        *((s32 *) (((char *) msg) + 0xC)) = panValue & 0xFF;
        *((s32 *) (((char *) msg) + 0)) = 0;
        time += *((s32 *) (((char *) handler) + 0xD8));
#else
        handler = (s32 (*)(void *, s32, void *)) (panValue & 0xFF);
        do { *((s32 (**)(void *, s32, void *)) (((char *) msg) + 0xC)) = handler; *((s32 *) (((char *) msg) + 0)) = 0; } while (0);
        time += obj;
#endif
        *((s32 *) (((char *) msg) + 4)) = time;
      }
      while (0);
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
      obj = *((void **) (((char *) handler) + 0xC));
      handler = *((s32 (**)(void *, s32, void *)) (((char *) obj) + 8));
      handler(obj, 3, msg);
    }
  }
}

