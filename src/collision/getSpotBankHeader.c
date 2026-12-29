#include "common.h"

/* Returns the first word of a spot list bank, the header field that relocateSpotList leaves as is. */ int getSpotBankHeader(char *bank) { return *(int *)(bank + (0)); }
