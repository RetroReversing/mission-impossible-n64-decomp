extern s32 playerFlags;

void setPlayerFlag400(s32 arg0) {
    s32 var_v0;
    s32 mask = ~0x400;

    if (arg0 & 0xFF) {
        var_v0 = playerFlags | 0x400;
    } else {
        var_v0 = playerFlags & mask;
    }
    playerFlags = var_v0;
}
