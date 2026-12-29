#include "common.h"

/* Makes sure the bank in bankId is loaded into the bank slot cache. */
void preloadBank(u32 bankId) {
    cacheAcquireBank(bankId);
}
