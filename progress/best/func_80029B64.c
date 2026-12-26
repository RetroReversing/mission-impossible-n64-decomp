typedef struct { s32 w; } __attribute__((packed)) U32u;
typedef struct { U32u w; s16 h; } Arg0;

typedef struct Rec {
    char pad0[0x80];
    s32 m80;
    s16 m84;
    char pad86[2];
    f32 m88;
    f32 m8C;
    f32 m90;
    f32 m94;
    f32 m98;
    f32 m9C;
    f32 mA0;
    s32 mA4;
    s32 mA8;
    s16 mAC[8];
    s16 mBC;
    s8 mBE;
    s8 mBF;
    s8 mC0;
    s8 mC1;
    s8 mC2;
    s8 mC3;
    s8 mC4;
    char padC5;
    u16 mC6;
} Rec;

extern f32 func_80067D04(f32);
extern s32 func_8006C364(void);
extern s32 guRandom(void);
extern s32 D_80000300;
extern u8 *D_800862F0;
extern s32 D_800862F4;
extern f64 D_800917B0;
extern f64 D_800917B8;
extern s32 D_80093AF8;

void func_80029B64(void *arg0, f32 arg1, f32 arg2, s16 arg3, u16 arg4, s32 arg5) {
    Rec *rec;
    Rec *nrec;
    f32 fs0, fs1, fs2, fa0, fv1;
    s32 s5, v0, a0, v1, hi, s1, t1, idx, n;
    s8 s0b;
    u8 *src;
    u8 *dst;

    rec = (Rec *) (D_800862F0 + D_800862F4 * 0xC8);
    rec->mC6 = (u16) arg5;
    rec->mA0 = arg2;
    *(U32u *) &rec->m80 = ((Arg0 *) arg0)->w;
    rec->mBC = arg3;
    rec->m84 = ((Arg0 *) arg0)->h;
    rec->mA8 = func_8006C364();
    rec->mC2 = 1;
    if (arg5 & 0x20) {
        rec->mA4 = 0x64;
        rec->mA0 = arg1;
        rec->m98 = arg2;
        rec->mAC[0] = 0xFF;
        { idx = D_800862F4 + 1;
    D_800862F4 = idx;
    if (D_80093AF8 - 1 < idx) {
        D_800862F4 = 0;
    } return; }
    }
    if (arg5 & 4) {
        fs1 = (f32) ((guRandom() % 10) + 10);
        fs0 = (f32) (arg3 + ((guRandom() % arg3) * 10));
        s5 = guRandom() % 35;
        v0 = guRandom();
        fs2 = 1.0f;
        hi = (s32) ((s64) v0 * 0xEA0EA0EBLL >> 32);
        goto block_16;
    }
    if (arg5 & 0x40) {
        fs1 = (f32) ((guRandom() % 20) + 5);
        fs2 = (f32) ((arg3 * 2) + ((guRandom() % arg3) * 20));
        fs0 = (f32) (arg3 + ((guRandom() % arg3) * 10));
        s5 = guRandom() % 45;
        v0 = guRandom();
        v1 = (v0 / 45) * 0x30;
        a0 = (v0 / 45) * 3;
    } else if (arg5 & 0x80) {
        fs1 = (f32) ((guRandom() % 10) + 2);
        fs2 = (f32) ((arg3 * 2) + ((guRandom() % arg3) * 20));
        fs0 = (f32) (arg3 + ((guRandom() % arg3) * 10));
        s5 = guRandom() % 45;
        v0 = guRandom();
        v1 = (v0 / 45) * 0x30;
        a0 = (v0 / 45) * 3;
    } else if (arg5 & 0x100) {
        fs1 = (f32) ((guRandom() % 5) + 20);
        fs2 = (f32) (arg3 + ((guRandom() % arg3) * 10));
        fs0 = (f32) (arg3 + ((guRandom() % arg3) * 10));
        s5 = guRandom() % 45;
        v0 = guRandom();
        v1 = (v0 / 45) * 0x30;
        a0 = (v0 / 45) * 3;
    } else if ((s16) arg5 != 2) {
        fs1 = (f32) ((guRandom() % 10) + 5);
        fs2 = (f32) (arg3 + ((guRandom() % arg3) * 10));
        fs0 = (f32) (arg3 + ((guRandom() % arg3) * 10));
        s5 = guRandom() % 15;
        v0 = guRandom();
        a0 = v0 / 15;
        v1 = a0 * 0x10;
    } else {
        if (arg5 & 0x400) {
            fs1 = (f32) ((guRandom() % 50) + 50);
            fs2 = (f32) (arg3 + ((guRandom() % arg3) * 10));
            fs0 = (f32) (arg3 + ((guRandom() % arg3) * 10));
        } else {
            fs1 = (f32) ((guRandom() % 10) + 50);
            fs2 = (f32) ((arg3 + (guRandom() % arg3)) * 10);
            fs0 = (f32) ((arg3 + (guRandom() % arg3)) * 10);
        }
        s5 = guRandom() % 35;
        v0 = guRandom();
block_16:
        a0 = v0 / 36;
        v1 = a0 * 0x24;
    }
    s1 = 0;
    do {
        rec->mAC[s1] = (s16) -(guRandom() % (s32) arg2);
        s1 += 1;
    } while (s1 < 8);
    if (arg1 < 0.0f) {
        rec->m94 = (f32) (guRandom() % 360);
    } else {
        fv1 = (f32) (guRandom() % 90);
        if (fv1 > 45.0f) {
            fa0 = arg1 + 90.0f + fv1;
        } else {
            fa0 = (arg1 + 90.0f) - fv1;
        }
        rec->m94 = func_80067D04(fa0);
    }
    rec->mBE = s5;
    rec->mBF = (s8) (v0 - (v1 - a0));
    rec->mC1 = 0;
    rec->mC4 = (s8) arg4;
    rec->mC0 = (s8) (s32) fs1;
    rec->mC3 = 1;
    rec->m9C = 0.0f;
    rec->m98 = 0.0f;
    rec->m88 = (f32) (fs2 / fs1);
    rec->m8C = (f32) ((f64) fs1 / D_800917B0);
    rec->m90 = (f32) (((f64) fs0 * D_800917B8) / (f64) (fs1 * fs1));
    if (arg5 & 2) {
        s0b = (s8) (arg4 + 1);
        n = (guRandom() % 10) + 1;
        if (D_80000300 != 0) {
            rec->mA4 = n * 0x1770;
        } else {
            rec->mA4 = n * 0x1388;
        }
        t1 = 0;
        do {
            s32 oldoff = D_800862F4 * 0xC8;
            idx = D_800862F4 + 1;
            D_800862F4 = idx;
            if (D_80093AF8 - 1 < idx) {
                D_800862F4 = 0;
            }
            dst = D_800862F0 + (D_800862F4 * 0xC8);
            src = D_800862F0 + oldoff;
            nrec = (Rec *) dst;
            *nrec = *(Rec *) src;
            t1 += 1;
            nrec->mC4 = s0b;
            nrec->mC6 = (u16) (nrec->mC6 | 0x10);
            s0b += 1;
        } while (t1 < 4);
        return;
    }
    rec->mA4 = -1;
    idx = D_800862F4 + 1;
    D_800862F4 = idx;
    if (D_80093AF8 - 1 < idx) {
        D_800862F4 = 0;
    }
}
