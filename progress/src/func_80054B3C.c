/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 cacheEvictOldest(s32);                             /* extern */
extern s32 animCache;

s32 func_80054B3C(void) {
    return cacheEvictOldest(animCache) & 0xFFFF;
}
