#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad[0x44]; f32 f44; } A;
typedef struct { u8 pad[0x70]; f32 f70; } B;
extern A *shooterObj;
extern B *D_80093D5C;
extern u8 D_80093EE0;
extern s32 playerFlags;
void playAnim(void *, s32, u8, u16);

s32 func_8003D33C(u16 arg0) {
    u16 id;

    if (D_80093D5C->f70 <= 1.0) {
        return 0;
    }
    id = arg0;
    if (shooterObj->f44 >= 315.0f || shooterObj->f44 <= 45.0f) {
        if (D_80093EE0 & 0x10) { id = 0x25; }
    } else if (shooterObj->f44 >= 45.0f && shooterObj->f44 <= 135.0f) {
        if (D_80093EE0 & 2) { id = 0x25; }
    } else if (shooterObj->f44 >= 135.0f && shooterObj->f44 <= 225.0f) {
        if (D_80093EE0 & 8) { id = 0x25; }
    } else if (shooterObj->f44 >= 225.0f && shooterObj->f44 <= 315.0f) {
        if (D_80093EE0 & 1) { id = 0x25; }
    }
    if (arg0 != id) {
playerFlags |= 0x800;
    playAnim(D_80093D5C, id, 0, 0xA);
return 1;}
 return 0;
}

