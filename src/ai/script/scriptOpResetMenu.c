#include "common.h"

/* Script opcode handler: resets the menu state to 0, which requests a menu restart. */
void scriptOpResetMenu(void) {
    setMenuState(0);
}
