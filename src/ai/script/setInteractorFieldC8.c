#include "common.h"

/* Stores a word at offset 0xC8 of an interactor record. Only called through a function table. */ void setInteractorFieldC8(char *interactor, int value) { *(int *)(interactor + (200)) = value; }
