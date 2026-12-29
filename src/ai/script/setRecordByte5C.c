#include "common.h"

/* Stores a byte at offset 0x5C of a script record. */ void setRecordByte5C(char *record, int value) { *(char *)(record + (92)) = value; }
