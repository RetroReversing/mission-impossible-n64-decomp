typedef struct {
    u8 pad0[0x10];
    u8 f10;
    u8 f11;
} Obj;

u16 func_8000E310(void);
void *getCurrentSlot(void);
s8 func_8003C2E4();

s32 func_8004FC24(void) {
    Obj *obj;
    u8 cur;
    s32 changed;

    obj = getCurrentSlot();
    cur = obj->f10;
    changed = 0;
    if (cur != func_8003C2E4()) {
        changed = 1;
        obj->f10 = func_8003C2E4();
    }
    if ((func_8000E310() & 0xFFFF) != obj->f11) {
        obj->f11 = func_8000E310();
        changed = 1;
    }
    return changed;
}
