#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void drawBlip(s32, s16, u8);
s32 drawMenuDescription(s32, s32, s16 *, u8);
void drawMenuBox(s32, s16, s16, s16, s16, u8, u8, u8, u8);
extern s16 descMenuBlips;
extern s16 menuBlipX1;
extern s16 menuBlipX2;

/* Runs the description panel's state machine: state 0 slides the panel in, state 1 holds it, and state 5 closes it. Returns 1 once the close finishes. */
s32 runMenuDescription(s32 gfxCtx, s32 menuId, s16 *state, s16 *text, u8 *timer) {
    switch (*state) {
    case 0:
        drawBlip(gfxCtx, descMenuBlips, 0xFF);
        drawBlip(gfxCtx, menuBlipX1, 0xFF);
        drawBlip(gfxCtx, menuBlipX2, 0xFF);
drawMenuDescription(gfxCtx, menuId, text, *timer);
        if (*timer > 0x80) { (*state)++; }
        (*timer)++; break;
    case 1:
        drawBlip(gfxCtx, descMenuBlips, 0xFF);
        drawBlip(gfxCtx, menuBlipX1, 0xFF);
        drawBlip(gfxCtx, menuBlipX2, 0xFF);
drawMenuDescription(gfxCtx, menuId, text, 0x80);
        break;
    case 5:
        drawBlip(gfxCtx, descMenuBlips, 0xFF);
        drawBlip(gfxCtx, menuBlipX1, 0xFF);
        drawBlip(gfxCtx, menuBlipX2, 0xFF);
drawMenuDescription(gfxCtx, menuId, text, *timer);
        drawMenuBox(gfxCtx, 0x26, 0x44, 0x11C, 0xBD, 0x1E, 0x1E, 0xFF, 0xCD - *timer);
        if (*timer == 0) { return 1; } *timer -= 2; break;
    }
    return 0;
}
