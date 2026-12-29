#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 menuCursorMax; extern u8 menuCursor; extern u8 menuJumpToLast;
/* Sets the menu cursor from a requested position: positions at or below 0 select the first item, a set menuJumpToLast flag selects the last item, and anything else is clamped to menuCursorMax. */ void setMenuCursor(s16 pos){ if (pos > 0) { if (menuJumpToLast != 0) { menuCursor = menuCursorMax; return; } } else { menuCursor = 0; return; } if (pos > menuCursorMax) { menuCursor = menuCursorMax; } else { menuCursor = pos; } }

