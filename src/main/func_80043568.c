#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x6A]; u16 id; } Obj;
typedef struct { Obj *obj; u16 kind; u8 pad6[10]; } Slot;
void func_80004244(Obj *, u16);
u16 func_8000EB20(void);
void func_80023670(s32);
void func_80023684(f32);
void func_8003C4EC(s32);
void func_80055B7C(s32);
s32 func_80055B88(void);
void func_800025DC(Obj *, s32);
void func_80002610(Obj *, s32);
void func_8000F0F0(u16);
void func_80010178(s32);
extern u16 D_80089410;
extern u16 D_80089412;
extern s16 D_80089416;
extern s16 D_80089418;
extern u16 D_8008941A;
extern u16 D_80093F10;
extern u16 D_800A7640;
extern Slot D_800A8E90[];
extern u16 D_800A9668[];
extern u16 D_800B9958[];
extern u16 D_800BAF58;
extern s32 D_800BAFE8;

void func_80043568(Obj *arg0) {
    s16 i;

    D_80089410 = 0;
    for (i = 0; i < D_80089412; i++) {
        if (D_800A8E90[i].obj == arg0) {
            D_80089410 = i;
            break;
        }
    }
    if (D_800A8E90[D_80089410].obj != NULL && D_800A8E90[D_80089410].obj->id != 0xFFFF) {
        while (D_800B9958[D_80089418] != D_80089410) {
            D_80089418++;
            if (D_80089418 >= D_800BAF58) {
                D_80089418 = 0;
            }
        }
    } else {
        while (D_800A9668[D_80089416] != D_80089410) {
            D_80089416++;
            if (D_80089416 >= D_800A7640) {
                D_80089416 = 0;
            }
        }
    }
    if (D_80093F10 != D_80089410) {
        if (D_800A8E90[D_80089410].obj != NULL && D_800A8E90[D_80089410].obj->id != 0xFFFF) {
            func_800025DC(D_800A8E90[D_80089410].obj, 0x10);
            func_800025DC(D_800A8E90[D_80089410].obj, 0x20);
            func_80002610(D_800A8E90[D_80089410].obj, 0x20);
            func_80004244(D_800A8E90[D_80089410].obj, D_800A8E90[D_80089410].obj->id);
        } else {
            D_80093F10 = D_8008941A = D_80089410;
            if (D_800A8E90[D_80089410].kind == 0x19) {
                func_80023670(0);
                func_80023684(16000.0f);
                if (D_800BAFE8 == 0) {
                    D_800BAFE8 = func_80055B88();
                }
                func_80055B7C(0);
                func_80010178(1);
            } else if (D_800A8E90[D_80089410].kind == 0x26) {
                func_80023670(0);
                func_80023684(16000.0f);
                if (D_800BAFE8 == 0) {
                    D_800BAFE8 = func_80055B88();
                }
                func_80055B7C(0);
                func_80010178(2);
            } else if (func_8000EB20() & 0x40) {
                func_8003C4EC(1);
                func_8000F0F0(0x40);
                func_80055B7C(D_800BAFE8);
                D_800BAFE8 = 0;
            }
        }
    }
}

