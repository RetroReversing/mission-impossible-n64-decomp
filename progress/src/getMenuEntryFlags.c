extern u8 *menuEntries;

s8 getMenuEntryFlags(s32 arg0) {
    return (s8) (menuEntries[arg0] & 0xF0);
}
