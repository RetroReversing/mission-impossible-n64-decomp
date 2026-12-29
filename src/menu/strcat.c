#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80083CA0 in TOM AND JERRY (matched), with its names changed by decompdecomp */
/* identical to appendString in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to strcat in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void strcpy(s8 *, s8 *);
#ifdef PORT
#define ALIGN_BITS(q) ((uintptr_t)(q)&3)
#else
#define ALIGN_BITS(q) ((s32)(q)&3)
#endif
/* Appends src to dest: finds dest's terminating NUL (word-at-a-time once aligned), then copies src there. */ /* strcat: finds the terminating NUL of dest (word-at-a-time once aligned), then copies src there. */ s8 *strcat(s8 *dest, s8 *src) {
 s8 *tail = dest; s32 word;
 if(ALIGN_BITS(tail)) {do {if(*tail==0) goto done; tail++;}while(ALIGN_BITS(tail));}
 word=*(s32*)tail;
 if(word&0xFF000000) {
 do {
 if(!(word&0xFF0000)){tail++;goto done;}
 if(!(word&0xFF00)){tail+=2;goto done;}
 if(!(word&0xFF)){tail+=3;goto done;}
 tail+=4; word=*(s32*)tail;
 }while(word&0xFF000000);
 }
 done: strcpy(tail,src); return dest;
}
