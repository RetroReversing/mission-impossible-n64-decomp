#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_8004E30C in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D4DC in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053268 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8007FC2C in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to func_8009868C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067F18 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in read_be16_field_aa in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads a big-endian u16 from the stream into obj+0xAA, clears obj+0xAC, and returns the stream past the two bytes. */ /* identical to read_be16_field_aa in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to read_be16_field_aa in V-RALLY (matched), with its names changed by decompdecomp */

unsigned char *read_be16_field_aa(char *obj, unsigned char *src) { unsigned int b0 = *src++; unsigned int b1 = *src; *(short *)(obj + 172) = 0; *(short *)(obj + 170) = b1 | (b0 << 8); return src + 1; }

