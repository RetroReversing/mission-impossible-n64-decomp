#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Makes sure the bank in bankId is loaded into the bank slot cache. */
void preloadBank(u32 bankId) {
    cacheAcquireBank(bankId);
}

