#include "common.h"

s32 taskPoolFree(s32);
extern s32 menuFontCache;

/* Frees the menu font block if one is held, then clears its handle. */
/* Frees the menu font block if one is held, then clears its handle. */ void freeMenuFontCache(void) {
    if (menuFontCache != 0) {
        taskPoolFree(menuFontCache);
        menuFontCache = 0;
    }
}
