#include "common.h"

/* Stores a byte at offset 0x5D of the linked slot block. */ void setLinkedSlotByte(char *slot, int value) { *(char *)(slot + (93)) = value; }
