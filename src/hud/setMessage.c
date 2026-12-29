#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
void setMessageExpireFrame(void);
void setMenuPendingFlag4(s32);
s32 playSoundAt(s32, s32, s32);
s32 strlen(s8 *);
extern s16 messageTimer;
extern s16 messageDuration;
extern s8 *messageSrc;

/* Prepares a message string: '~' starts and ends a markup span whose letters are shifted (uppercase by +0x4A, lowercase by +0x2A), '$' becomes a newline (0xA). A message that is only a newline clears the box; otherwise it is shown with a sound and the duration arg1. */
void setMessage(s8 *text, s16 duration) {
    s8 *p = text;
    u8 markup = 0;
    while (*p != 0) {
        if (*p == '~') {
            markup ^= 1;
            *p++ = -1;
            if (markup) {
                while (*p != 0 && *p != 0x7E) {
                    u8 c = *p;
                    if (c >= 'A' && c <= 'Z') { *p = c + 0x4A; }
                    else if (c >= 'a' && c <= 'z') { *p = c + 0x2A; }
                    p++;
                }
            }
        } else {
            if (*p == '$') { *p = 0xA; }
            p++;
        }
    }
    if ((strlen(text) == 1) && (*(u8 *) text == 0xA)) {
        setMenuPendingFlag4(0);
        messageSrc = NULL;
        messageDuration = -1;
    } else {
        setMenuPendingFlag4(1);
        messageSrc = text;
        setMessageExpireFrame();
        messageDuration = duration;
        playSoundAt(5, 0, 2);
    }
    messageTimer = -1;
}
