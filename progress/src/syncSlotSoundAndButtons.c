typedef struct {
    u8 pad0[0x10];
    u8 f10;
    u8 f11;
} Obj;

u16 getButtonMapIndex(void);
void *getCurrentSlot(void);
s8 getSoundSetting();

s32 syncSlotSoundAndButtons(void) {
    Obj *obj;
    u8 cur;
    s32 changed;

    obj = getCurrentSlot();
    cur = obj->f10;
    changed = 0;
    if (cur != getSoundSetting()) {
        changed = 1;
        obj->f10 = getSoundSetting();
    }
    if ((getButtonMapIndex() & 0xFFFF) != obj->f11) {
        obj->f11 = getButtonMapIndex();
        changed = 1;
    }
    return changed;
}
