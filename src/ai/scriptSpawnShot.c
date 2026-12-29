#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xC]; u16 type; } Info;
typedef struct { s32 id; Info *info; u8 pad8[0xA]; u8 kind; } Actor;
typedef struct { char *name; u8 pad4[0x60]; Actor *target; u16 sound; u8 pad6A[0x12]; s16 count; u8 flags; } Item;
void objSetFlags(Actor *, s32);
s32 getPlayer(void);
s32 findInteractor(s32, s32);
s16 taskIdOf(char *);
Actor *getActor(s32);
s32 getInteractorList(char *);
s32 resumeActiveInteractor(Item *, u16);
s32 playSoundAt(s32, Actor *, s32);
Item *traceShot(Actor *, s16);
s16 scriptStackTop(s32, s32);

/* Script op: spawns a shot on the actor found from the interactor list of obj (script arg 2).
 * The shot's count comes from script arg 4 (scaled by its flags), and the actor's type picks
 * the sound. Returns the shot's task id, or -1 if no shot was spawned. */
s16 scriptSpawnShot(void *obj, s32 stack) {
    Actor *actor;
    Item *shot;
    s32 sound;

    actor = getActor(findInteractor(getInteractorList(*(char **)((u8 *)obj + 0xAC)), scriptStackTop(stack, 2)));
    objSetFlags(actor, 0x200);
    if (actor->kind == 0) {
        switch (actor->info->type) {
        case 0x18:
        case 0x19:
            sound = 0x16;
            break;
        default:
            sound = 0xD;
            break;
        case 0x41:
        case 0x57:
        case 0x65:
        case 0x9D:
            sound = 0x18;
            break;
        case 0x4E:
        case 0x9E:
            sound = 0x39;
            break;
        case 0x14:
            sound = 4;
            break;
        }
        playSoundAt(sound, actor, 0);
    }
    shot = traceShot(actor, scriptStackTop(stack, 3));
    if (shot == NULL) {
        return -1;
    }
    if (shot == (Item *)getPlayer()) {
        shot->count = scriptStackTop(stack, 4);
        if (shot->sound != 0xFFFF) {
            resumeActiveInteractor(shot, shot->sound);
        }
    } else {
        shot->target = actor;
        if (shot->flags & 1) {
            shot->count = scriptStackTop(stack, 4) * 5;
        } else if (shot->flags & 4) {
            shot->count = scriptStackTop(stack, 4) / 2 + 1;
        } else {
            shot->count = scriptStackTop(stack, 4);
        }
        if (shot->sound != 0xFFFF) {
            resumeActiveInteractor(shot, shot->sound);
        }
    }
    return taskIdOf(shot->name);
}
