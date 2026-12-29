#include "common.h"

/* Stores a word at offset 4 of a task record. The field's meaning is not known yet. */ void setTaskField4(char *task, int value) { *(int *)(task + (4)) = value; }
