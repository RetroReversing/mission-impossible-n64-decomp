#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800BBBC8 in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* identical to atan in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80082780(u64,u64,f64 *);
u64 func_80083C30(f64);
extern f64 D_80093738,D_80093740,D_80093748,D_80093750;
/* Arctangent of x: CORDIC vectoring on a range-reduced fixed-point ratio, then sign restored. */
f64 func_80082938(f64 x) {
 f64 angle; s32 sign; u64 fixedX,fixedY; f64 threshold;
 if(x<0.0){x=-x;sign=-1;}else sign=1;
 threshold = D_80093738;
 if(threshold<x){
 f64 ratio = D_80093740;
 if(x>=ratio){ fixedY=0x1000000000000000ULL; ratio /= x; threshold = D_80093748; fixedX=func_80083C30(ratio * threshold); }
 else {fixedX=0x1000000000000000ULL;fixedY=func_80083C30(x*D_80093750);}
 func_80082780(fixedX,fixedY,&angle);
 }else angle=x;
 { f64 result = angle; if(sign<0) result=-result; return result; }
}
