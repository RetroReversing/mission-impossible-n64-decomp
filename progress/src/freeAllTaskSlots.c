void func_80056F60(void *);
int func_80056FC0(char *);
void freeTaskSlot(s32);
extern s8 taskSlots;

/* Frees every task slot in the table, then finishes the table with func_80056F60. */ void freeAllTaskSlots(void) {
    s32 slot;
    char *table;

    slot = 0;
    table = &taskSlots;
    while (slot < func_80056FC0(table)) {
        slot++;
        freeTaskSlot(slot);
    }
    func_80056F60(table);
}
