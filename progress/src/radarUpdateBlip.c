void radarGetBlipPos(s16, u16 *, u16 *);
s32 func_80063480(s16);
s32 radarCenterBlip(s16);
s32 func_80063858(s16, s32, void *);

void radarUpdateBlip(void *arg0, s32 arg1) {
    u16 sp10;
    u16 sp12;
    s32 t14;

    func_80063480(*(s16 *)((s8 *)arg0 + 0));
    radarCenterBlip(*(s16 *)((s8 *)arg0 + 0));
    radarGetBlipPos(*(s16 *)((s8 *)arg0 + 0), &sp10, &sp12);
    func_80063858(*(s16 *)((s8 *)arg0 + 0), 0, (s8 *)arg0 + 0x10);
    *(u16 *)((s8 *)arg0 + 0x1A) = sp10;
    t14 = (u16) (**(u16 **)((s8 *)arg0 + 0x10) - sp10);
    *(u16 *)((s8 *)arg0 + 0x1C) = sp12;
    *(u16 *)((s8 *)arg0 + 0x14) = ((u16) t14);
    *(u16 *)((s8 *)arg0 + 0x16) = (u16) ((*(u16 **)((s8 *)arg0 + 0x10))[1] - sp12);
    if (arg1 & 0xFF) {
        *(u16 *)((s8 *)arg0 + 0x1A) = (u16) ((s32) (*(u16 *)((s8 *)arg0 + 0x1A) << 0x10) >> 0x11);
        *(u16 *)((s8 *)arg0 + 0x14) = (u16) ((s32) (*(u16 *)((s8 *)arg0 + 0x14) << 0x10) >> 0x11);
        *(u16 *)((s8 *)arg0 + 0x1C) = (u16) ((s32) (*(u16 *)((s8 *)arg0 + 0x1C) << 0x10) >> 0x11);
        *(u16 *)((s8 *)arg0 + 0x16) = (u16) ((s32) (*(u16 *)((s8 *)arg0 + 0x16) << 0x10) >> 0x11);
    }
}
