s32 func_800340F0(void *);
s32 func_800474A4(s32, void *);
s32 func_80062AD8(void *, s32);
extern u16 D_8009600A;
extern u8 D_80096015;
extern u8 D_80096016;
extern u8 D_800A9852;
extern u8 D_800BAF80;

void func_80047770(s32 arg0, void *arg1, s16 arg2, s16 arg3, s16 arg4) {
    void *s0;
    s32 a0;
    void *a1;
    s32 d;

    s0 = *(void **) arg1;
    a0 = *(s32 *) ((s8 *) arg1 + 4);
    if (*(s16 *) ((s8 *) arg1 + 8) == 1) goto L828;
    if (*(s16 *) ((s8 *) arg1 + 8) < 2) {
        if (*(s16 *) ((s8 *) arg1 + 8) == 0) goto L958;
        goto A70;
    }
    if (*(s16 *) ((s8 *) arg1 + 8) == 2) goto A70;
    if (*(s16 *) ((s8 *) arg1 + 8) != 3) goto A70;
    if (func_800340F0(s0) & 0xFF) {
        if (*(u16 *) ((s8 *) s0 + 0x10) & 1) {
            func_80062AD8(s0, 1);
            return;
        }
        func_800474A4(arg0, s0);
    }
    return;

L828:
    if (!((D_800BAF80 != 0) && (D_800A9852 != 0))) goto L938;
    if (arg4 < *(s16 *) ((s8 *) arg1 + 0xA)) goto L898;
    d = arg4 - *(s16 *) ((s8 *) arg1 + 0xA);
    if ((s32) D_8009600A < d) s0 = 0;
L898:
    if (*(s16 *) ((s8 *) arg1 + 0xA) < arg4) goto L908;
    d = arg4 - *(s16 *) ((s8 *) arg1 + 0xA);
    if (!(d < 0)) {
        if ((s32) D_8009600A < d) a0 = 0;
    } else {
        if ((s32) D_8009600A < -d) a0 = 0;
    }
    a0 &= -(D_80096015 != 1);
L908:
    if (arg4 < *(s16 *) ((s8 *) arg1 + 0xA)) {
        a1 = (void *) a0;
        goto A90;
    }
    s0 = (void *) ((s32) s0 & -(D_80096015 != 2));
L938:
    if (arg4 < *(s16 *) ((s8 *) arg1 + 0xA)) {
        a1 = (void *) a0;
        goto A90;
    }
    a1 = s0;
    s0 = (void *) a0;
    goto A90;

L958:
    if (!((D_800BAF80 != 0) && (D_800A9852 != 0))) goto A64;
    if (arg2 < *(s16 *) ((s8 *) arg1 + 0xA)) goto L9BC;
    d = arg2 - *(s16 *) ((s8 *) arg1 + 0xA);
    if (d < 0) {
        if ((s32) D_8009600A < -d) s0 = 0;
    } else {
        if ((s32) D_8009600A < d) s0 = 0;
    }
L9BC:
    if (*(s16 *) ((s8 *) arg1 + 0xA) < arg2) goto LA34;
    d = arg2 - *(s16 *) ((s8 *) arg1 + 0xA);
    if (d < 0) {
        if ((s32) D_8009600A < -d) a0 = 0;
    } else {
        if ((s32) D_8009600A < d) a0 = 0;
    }
    a0 &= -(D_80096016 != 1);
LA34:
    if (arg2 < *(s16 *) ((s8 *) arg1 + 0xA)) {
        a1 = (void *) a0;
        goto A90;
    }
    s0 = (void *) ((s32) s0 & -(D_80096016 != 2));
A64:
    if (arg2 < *(s16 *) ((s8 *) arg1 + 0xA)) {
        a1 = (void *) a0;
        goto A90;
    }
    a1 = s0;
    s0 = (void *) a0;
    goto A90;

A70:
    if (arg3 < *(s16 *) ((s8 *) arg1 + 0xA)) {
        a1 = (void *) a0;
        goto A90;
    }
    a1 = s0;
    s0 = (void *) a0;

A90:
    if (a1 != 0) {
        func_80047770(arg0, a1, arg2, arg3, arg4);
    }
    if (s0 != 0) {
        func_80047770(arg0, s0, arg2, arg3, arg4);
    }
}
