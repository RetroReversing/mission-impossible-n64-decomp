extern u32 randomSeed;

s32 randomU16(void) {
    u32 temp_a0;
    u32 temp_v1;
    u32 temp_v0;
    u32 var_a1;

    var_a1 = 0;
    do {
        var_a1 += 1;
        temp_a0 = randomSeed;
        temp_v1 = temp_a0 >> 0x10;
        temp_v0 = (temp_v1 << 1) ^ temp_v1;
        temp_a0 = temp_a0 << 1;
        temp_v0 = (temp_v0 >> 0xE) & 1;
        temp_a0 = temp_a0 | temp_v0;
        randomSeed = temp_a0;
    } while (var_a1 < 0x10U);
    return temp_a0 & 0xFFFF;
}
