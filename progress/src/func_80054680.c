typedef struct { s16 a; s16 b; s16 val; } Item;
typedef struct { u16 a; u16 count; Item *list; u32 c; } Entry;
s32 func_80068820(void *, void *);
void *func_8000E8F4(u16, s32);
s32 func_80068B50(s32);
Entry *loadBank(s32, u32);
void *taskAlloc(s32);
extern u8 D_63E510[], D_785160[];
extern s32 osTvType;
extern void *animCache;
extern f32 *D_800A9680;
extern s32 animBankArchive;
extern Entry *animInfos;
extern f64 D_80092158;

static inline void avg(u16 id) {
    f32 sum = 0.0f;
    u16 n;
    Item *p;
    u16 i;

    n = animInfos[id].count;
    p = animInfos[id].list;
    for (i = 0; i < animInfos[id].count; i++, p++) {
        sum += p->val;
    }
    sum /= D_80092158;
    sum /= animInfos[id].count;
    D_800A9680[id] = sum;
}

void func_80054680(void) {
    u32 n;
    u32 i;

    animBankArchive = func_80068820(D_63E510, D_785160);
    animCache = func_8000E8F4(0xC, osTvType ? 0x2A30 : 0x2328);
    n = func_80068B50(animBankArchive);
    animInfos = loadBank(animBankArchive, n - 1);
    D_800A9680 = taskAlloc((n - 1) * 4);
    for (i = 0; i < n - 1; i++) {
        animInfos[i].list = (Item *) ((s32) animInfos[i].list + (s32) animInfos);
        avg(i);
    }
}
