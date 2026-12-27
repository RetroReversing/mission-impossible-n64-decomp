#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Rec { s32 m0; s32 m4; s16 m8; s32 mC; } Rec;
extern s32 D_80096000;
extern Rec * D_80096004;
void func_80046C84(Rec *);
void func_80046D04(Rec *);
void func_80046DF4(void) {
 Rec *r; Rec *v; Rec *w; s32 t; s32 t0;
 ((Rec *)D_80096000)->m0 = (((Rec *)D_80096000)->m0 & 0xFFFFFF) + D_80096000;
 t0 = *(s32 *)((Rec *)D_80096000)->m0;
 if (t0 != 0) D_80096004 = (Rec *)((t0 & 0xFFFFFF) + D_80096000); else D_80096004 = 0;
 r = (Rec *)D_80096004;
 ((Rec *)D_80096000)->m4 = (((Rec *)D_80096000)->m4 & 0xFFFFFF) + D_80096000;
 if (r != 0) {
 if (r->m8 == 3) {
  r->m0 = (r->m0 & 0xFFFFFF) + D_80096000;
  v = (Rec *)r->m0;
  v->mC = (v->mC & 0xFFFFFF) + D_80096000;
  w = (Rec *)v->mC; if (w->m8 != 3) {
  t = w->m0;
  if ((t & 0xFF000000) != 0x80000000) {
   w->m0 = (t & 0xFFFFFF) + D_80096000;
   w->m4 = (w->m4 & 0xFFFFFF) + D_80096000;
   func_80046C84((Rec *)w->m0);
   func_80046C84((Rec *)w->m4);
  }
 }
 } else {
  r->m0 = (r->m0 & 0xFFFFFF) + D_80096000;
  r->m4 = (r->m4 & 0xFFFFFF) + D_80096000;
  func_80046D04((Rec *)r->m0);
  func_80046D04((Rec *)r->m4);
 }
 }
}

