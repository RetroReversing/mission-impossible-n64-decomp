typedef struct { u16 id; u8 b2; u8 b3; u32 time; void *ptr; s32 fC; } Ent;
typedef struct { u16 n; u32 t; Ent *e; } Tab;
typedef struct { s32 name; s32 pad4; u32 n; s32 *list; } Bank;
typedef struct { s32 size; } Info;
s32 cacheFindSlot(Tab *, u16);
s32 cacheEvictOldest(Tab *);
void cacheFreeSlot(Tab *, u16);
Bank *loadBank(void *, u32);
void osWritebackDCache(void *, s32);
Info *getBankInfo(void *, u32);
s32 getFrameCount(void);
extern Tab *bankCache;
extern void *bankArchive;

static inline Bank *load(u32 id) {
    Bank *b;
    u16 i;
    b = loadBank(bankArchive, id);
    if (b != NULL) {
        osWritebackDCache(b, getBankInfo(bankArchive, id)->size);
        b->name = (b->name & 0xFFFFFF) + (s32) b;
        if (b->n != 0) {
            b->list = (s32 *) (((s32) b->list & 0xFFFFFF) + (s32) b);
            for (i = 0; i < b->n; i++) {
                b->list[i] = (b->list[i] & 0xFFFFFF) + (s32) b;
            }
        }
    }
    return b;
}

u16 func_80028D84(u32 arg0) {
    u16 s;

    s = cacheFindSlot(bankCache, arg0);
    if (s != 0xFFFF) {
        if (bankCache->e[s].ptr != NULL) {
            if (bankCache->e[s].id != arg0) {
                cacheFreeSlot(bankCache, s);
            }
        }
        if (bankCache->e[s].ptr == NULL) {
            bankCache->e[s].ptr = load(arg0);
            while (s != 0xFFFF && bankCache->e[s].ptr == NULL) {
                if ((u16) cacheEvictOldest(bankCache) == 0xFFFF) {
                    s = 0xFFFF;
                } else {
                    bankCache->e[s].ptr = load(arg0);
                }
            }
            if (s != 0xFFFF) {
                bankCache->e[s].id = arg0;
                bankCache->e[s].b2 = 1;
                bankCache->e[s].b3 = 0;
                bankCache->e[s].time = getFrameCount();
                bankCache->e[s].fC = getBankInfo(bankArchive, arg0)->size;
            }
        } else {
            bankCache->e[s].b2 = 1;
        }
    }
    return s;
}
