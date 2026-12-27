typedef struct Blk { struct Blk *a; struct Blk *b; u32 used:8; u32 size:24; s32 c; } Blk;
extern s32 osMemSize;
extern Blk *heapHead;
extern u8 heapArena[];
void func_8006B720(void) {
    Blk *p;
    s32 a;

    p = (Blk *)((u32)heapArena & ~7);
    a = (s32)p - 0x80000000;
    heapHead = p;
    p->size = (osMemSize - a + 7) & ~7;
    p->used = 0;
    p->b = 0;
    p->a = 0;
    heapHead->c = 0;
}
