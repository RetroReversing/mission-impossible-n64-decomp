#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_8004E30C in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D4DC in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053268 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8007FC2C in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to func_8009868C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067F18 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readBe16ObjField in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads a big-endian u16 from the stream into obj+0xAA, clears obj+0xAC, and returns the stream past the two bytes. */ /* identical to readBe16ObjField in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to readBe16ObjField in V-RALLY (matched), with its names changed by decompdecomp */

/* Reads a big-endian u16 from the stream into obj+0xAA, clears obj+0xAC, and returns the stream past the two bytes. */ unsigned char *readBe16ObjField(char *obj, unsigned char *stream) { unsigned int hi = *stream++; unsigned int lo = *stream; *(short *)(obj + 172) = 0; *(short *)(obj + 170) = lo | (hi << 8); return stream + 1; }

