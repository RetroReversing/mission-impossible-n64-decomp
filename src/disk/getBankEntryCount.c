#include "common.h"

/* Returns the entry count stored in the first word of a bank. */ int getBankEntryCount(char *bank) { return *(int *)(bank + (0)); }
