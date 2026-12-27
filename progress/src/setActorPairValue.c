void func_800541F8(s32 arg0);
s32 getPlayer(void);
extern s32 playerActorValue;

/* Stores a 16-bit value in an actor (clearing its word at +0), mirrors it to playerActorValue when the actor belongs to the player, then calls func_800541F8. */
void setActorPairValue(u8 *actor, s32 value) {
    *(s16 *)(actor + 4) = value;
    *(s32 *)(actor + 0) = 0;
    if (*(s32 *)(actor + 0xBC8) == getPlayer()) {
        playerActorValue = value;
    }
    func_800541F8(value);
}
