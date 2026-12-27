void taskPoolFree(s32);
extern s32 D_8008E6E4;
extern s32 D_8008E6EC;
extern s32 gfxDlBuf[];
extern s32 D_800A1F44;
extern s32 D_800A1F48;
/* Frees the five gfx task buffers held in the globals below, if allocated, and clears their slots. */
/* Frees the five gfx task buffers held in the globals above, if allocated, and clears their slots. */ void gfxFreeTaskBuffers(void) {
    if (D_8008E6E4 != 0) {
        taskPoolFree(D_8008E6E4);
    }
    if (D_800A1F44 != 0) {
        taskPoolFree(D_800A1F44);
    }
    if (D_800A1F48 != 0) {
        taskPoolFree(D_800A1F48);
    }
    if (gfxDlBuf[0] != 0) {
        taskPoolFree(gfxDlBuf[0]);
    }
    if (D_8008E6EC != 0) {
        taskPoolFree(D_8008E6EC);
    }
    D_8008E6E4 = 0;
    D_8008E6EC = 0;
    D_800A1F44 = 0;
    D_800A1F48 = 0;
    gfxDlBuf[0] = 0;
}
