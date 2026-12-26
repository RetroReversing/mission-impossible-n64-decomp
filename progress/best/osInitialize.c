/* identical to osInitialize in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osInitialize in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u32 __osGetSR(void);
extern void __osSetSR(s32);
extern u32 __osSetFpcCsr(u32);
extern s32 func_8007E840(s32,s32*);
extern s32 func_8007E8D0(s32,s32);
extern void osWritebackDCache(s32,s32);
extern void osInvalICache(s32,s32);
extern void osMapTLBRdb(void);
extern void func_8007FD40(s32,u32*);
extern u64 func_80083BD0(u64,u64);
extern void bzero(void*,s32);
typedef struct {u32 a,b,c,d;} VectorCode;
extern VectorCode func_80079CB0;
extern VectorCode D_80000000;
extern s32 D_80000300,D_8000030C,D_8000031C;
extern u64 D_8008F0E0;
extern s32 D_8008F0E8;
extern u8 D_80315DDE[];

/* Boot-time setup: flags the boot as done, sets the FPU control register,
 * clears the PIF/status word, installs the common exception vector at the
 * four exception entry points, writes that code back to memory and
 * invalidates the instruction cache. Then sets the RAM-size-derived value
 * D_8008F0E0 and picks the region constant D_8008F0E8 from D_80000300. */
/* Boot-time setup: marks boot done, sets the FPU control register, clears the PIF status word, installs the common exception vector at the four exception entry points, writes that code back and invalidates the instruction cache. Then it sets D_8008F0E0 from the RAM size and picks D_8008F0E8 from D_80000300. */ void osInitialize(void) {
 s32 pifStatus; u32 ramSize=0;
 *(s32*)(D_80315DDE+0x7cda)=1; __osSetSR(__osGetSR()|0x20000000);
 __osSetFpcCsr(0x1000800);
 do {} while(func_8007E840(0x1fc007fc,&pifStatus));
 do {} while(func_8007E8D0(0x1fc007fc,pifStatus|8));
 *(VectorCode*)0x80000000=func_80079CB0;
 *(VectorCode*)0x80000080=func_80079CB0;
 *(VectorCode*)0x80000100=func_80079CB0;
 *(VectorCode*)0x80000180=func_80079CB0;
 osWritebackDCache(0x80000000,0x190); osInvalICache(0x80000000,0x190);
 osMapTLBRdb(); func_8007FD40(4,&ramSize);
 ramSize &= 0xfffffff0; if(ramSize) D_8008F0E0=ramSize; D_8008F0E0=func_80083BD0(D_8008F0E0*3,4); if(!D_8000030C) bzero(&D_8000031C,0x40);
 if(!D_80000300) D_8008F0E8=0x2f5b2d2;
 else if(D_80000300==2) D_8008F0E8=0x2e6025c;
 else D_8008F0E8=0x2e6d354;
}
