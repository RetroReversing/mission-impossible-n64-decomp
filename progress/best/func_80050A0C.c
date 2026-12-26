typedef struct { s16 key; s16 rest[8]; } Rec18;
typedef struct { s16 v[10]; } Row20;

extern Rec18 D_8008A0F8[];
extern Rec18 D_8008A108[];
extern Rec18 D_8008A284[];
extern Row20 D_8008ABC4[];
extern void *D_8008AB14[];
extern u8 D_800A9868;
extern u8 D_800BADD8;

#define SEARCH(KEYTAB, OUTTAB) \
    out = (void *)-1; \
    if (OUTTAB[0].key != -1) { \
        for (i = 0; OUTTAB[i].key != -1; i++) { \
            if (KEYTAB[i].key == val) { \
                out = &OUTTAB[i]; \
                break; \
            } \
        } \
    }

s32 func_80050A0C(s16 *arg0, void **arg1, u8 arg2, u8 arg3) {
    s32 state;
    s16 cur;
    s16 val;
    s16 i;
    void *out;
    Row20 *row;

    if (arg2 != 0) {
        *arg0 = -1;
        func_8000E100();
        state = 1;
    } else {
        u16 flags;

        func_8000E1D4();
        flags = func_8000E2E0();
        if (flags & 0x200) {
            func_8000D014(0x53, 0, 0);
            state = -1;
        } else if (flags & 0x100) {
            func_8000D014(0x53, 0, 0);
            state = 1;
        } else {
            state = 0;
        }
    }

    if (state == 1) {
        if (arg3 != 0) {
            cur = *arg0;
            row = &D_8008ABC4[D_800BADD8];
            if (row->v[cur + 1] == -1) {
                return 0;
            }
            *arg0 = cur + 1;
            val = row->v[cur + 1];
            shared_tail_1: SEARCH(D_8008A108, D_8008A0F8)
            *arg1 = out;
            return 1;
        } else {
            cur = *arg0;
            row = (Row20 *)D_8008AB14[D_800BADD8] + D_800A9868;
            if (row->v[cur + 1] == -1) {
                return 0;
            }
            *arg0 = cur + 1;
            val = row->v[cur + 1];
            SEARCH(D_8008A284, D_8008A284)
            *arg1 = out;
            return 1;
        }
    } else if (state == -1) {
        cur = *arg0 - 1;
        *arg0 = cur;
        if (cur < 0) {
            *arg0 = 0;
            return 0;
        }
        if (arg3 != 0) {
            row = &D_8008ABC4[D_800BADD8];
            val = row->v[cur];
            goto shared_tail_1;
        } else {
            row = (Row20 *)D_8008AB14[D_800BADD8] + D_800A9868;
            val = row->v[cur];
            SEARCH(D_8008A284, D_8008A284)
            *arg1 = out;
            return 1;
        }
    }
    return 0;
}
