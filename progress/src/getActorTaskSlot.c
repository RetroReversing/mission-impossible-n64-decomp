int taskIdOf(char *p);

s16 getActorTaskSlot(char *arg0) {
    s32 idx;
    s8 *base;

    idx = taskIdOf(arg0);
    base = *(s8 **)(*(s8 **)(arg0 + 0xC4) + 0x18);
    return *(s16 *)(base + (s16) idx * 2);
}
