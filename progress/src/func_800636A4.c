typedef struct { u16 a; u16 b; } Pair;
u16 radarTouchBlip(s16);
void radarGetBlipEntry(s16, u16, Pair **);
void func_800636A4(s16 arg0, u16 *arg1, u16 *arg2) {
    Pair *p;
    s16 i;
    s16 n;
    *arg2 = 0;
    *arg1 = 0;
    n = radarTouchBlip(arg0);
    for (i = 0; i < n; i++) {
        radarGetBlipEntry(arg0, i, &p);
        *arg1 += p->a;
        *arg2 += p->b;
    }
}
