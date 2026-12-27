extern u8 *nodeAreaLists;
extern u8 *roomVisible;

u8 func_800340F0(u8 *arg0) {
    u8 var_a2;
    u16 var_a1;
    u8 *p;

    var_a2 = 0;
    var_a1 = 0;
    p = nodeAreaLists + (*(u16 *)(arg0 + 0x12) << 4);
    do {
        u8 c = p[var_a1];
        if (c == 0xFF) {
            break;
        }
        var_a2 = roomVisible[c];
        var_a1 += 1;
    } while (var_a2 == 0 && var_a1 < 0x10);
    return var_a2;
}
