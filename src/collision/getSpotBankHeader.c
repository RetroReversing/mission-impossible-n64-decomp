#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns the first word of a spot list bank, the header field that relocateSpotList leaves as is. */ int getSpotBankHeader(char *bank) { return *(int *)(bank + (0)); }
