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

void scriptDiscardOperand(s32, s32, s32); /* matched callee */
void scriptShowStageSubtitle(s32, s32, s32); /* matched callee */
void scriptShowStageMessage(s32, s32, s32); /* matched callee */
M2C_UNK scriptSpawnTask(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetActorValue(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptMoveActorToSpot(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptPlaceActorOnSpot(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStartObjAnim(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptPlayInteractorAnim(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptPlayObjAnim(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptResetInteractorTask(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptInitObjTask(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStartActorTask(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorState(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptResetInteractorActor(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptTurnToAngle(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptEntityPath(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptOtherActorUpdateMotion(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorByte(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorByte13(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptDeactivateActor(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptAimActorAtActor(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptTurnActorToSpot(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptCollectInteractor(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorFlags(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptClearObjFlags(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptAddInteractorRadarBody(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptOtherActorRemoveFromRadar(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptNoOp(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptToggleCameraMode(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptCameraFollowInteractor(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStartCamPath(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStartCameraPath(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetCamPathPoint(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptCameraSetFollowGoal(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetCameraRail(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStartCameraMove(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStorePoint(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStorePoint2(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetCameraTargets(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetValue(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetCamLimitRecs(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetFloatReg(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptCamTransition(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetViewOrigin(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetCamOverride(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStartActorPairCam(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetByteFromStack(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptAddCamAngleLimit(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorActorValue(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetActorWait(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorHalfword(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorPos(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorX(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetActorHeight(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorZ(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptAttachActor(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptAddRadarBlip(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetActorImpulse(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractor(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetObjMoveProgress(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetCameraPathActive(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorTargetValue(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptClearInteractorPathBlock(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptOtherActorBlockPath(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptClearInteractorBoxFlag1(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetActorMode(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptRestartObjAnim(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptClearInteractorLink(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetObjSound(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStopSoundSlot(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptRemoveInteractorWeapon(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStampInteractorFrame(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSpawnEffect(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetMenuEntryBits2(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetMenuEntryBits(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetMenuCursor(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptLatchStackValue(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorBounds(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptRefreshStage(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetActorField50(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetObjRadius(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSelectSlot(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetActorTargetPos(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorVelocity(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptReleaseSlot(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetPlayerFlag80(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorBoundsType(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetMusicFromStack(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSilenceIdleVoices(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptAdjustActorSlot(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetRadarOn(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetPlayerStateFromStack(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetPlayerFlag100(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetObjFlag400(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetPlayerFlag200(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetPlayerFlagAndVar(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptOtherActorSetFlag800(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetReverbFromStack(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetFadeAlphaFromStack(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStartFadeIn(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStartFadeOut(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetPlayerFlag1000FromStack(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSelectObj(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorValue(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetStageTimer(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptLoadInteractorBank(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptOtherActorReleaseResource(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptMoveActorToPoint(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptMoveActorToPoint2(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSnapActorHeight(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptPlaceOnSurface(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptOpClearFlag(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetGadgetActive(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetSightSpot(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptPlaceAtSpawn(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStorePendingParams(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetSightAndAim(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptHaltForever(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptApplyMenuFlags(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetRecordByte(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptDisableInteractorPathBox(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptPlaySfx(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetDrawDistFromStack(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetSoundSource(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetBlockedMask(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptEquipWeapon(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptEquipWeaponInstant(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetPlayerFlagBit22FromStack(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStartInteractorMove(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptKeepInteractorsAtRange(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptEquipShooterWeapon(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStartMoveToSpot(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptOtherActorClearPathFlag(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptMoveActorToSpotPos(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetTriggerFlag(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorParam(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetInteractorRadarCenter(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSnapActorToFloor(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetStageByteFromStack(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetSplitParams(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetDrawColor(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptOtherActorSetInteractorFlag(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptOtherActorSelectInteractor(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStopInteractorActor(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetTimerMode(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetStageCounter(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetMusicTrack(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptShowSubtitle(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetMenuActiveFromStack(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetSceneByteFromStack(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptOpResetMenu(s32, s32, M2C_UNK);           /* extern */
s32 scriptStackTop(s32, M2C_UNK);                    /* extern */

/* Reads the opcode from the script stack and calls the handler for it; unknown opcodes do nothing. */ void runScriptOpcode(s32 ctx, s32 script, M2C_UNK args) {
    s32 opcode;

    opcode = scriptStackTop(script, 1) & 0xFFFF;
    switch (opcode) {
    case 0x64:
        scriptDiscardOperand(ctx, script, args);
        return;
    case 0x65:
        scriptSpawnTask(ctx, script, args);
        return;
    case 0x66:
        scriptSetActorValue(ctx, script, args);
        return;
    case 0x67:
        scriptMoveActorToSpot(ctx, script, args);
        return;
    case 0x68:
        scriptStartObjAnim(ctx, script, args);
        return;
    case 0x6A:
        scriptPlayInteractorAnim(ctx, script, args);
        return;
    case 0x69:
        scriptPlayObjAnim(ctx, script, args);
        return;
    case 0x6B:
        scriptSetInteractorState(ctx, script, args);
        return;
    case 0x6C:
        scriptResetInteractorActor(ctx, script, args);
        return;
    case 0x6D:
        scriptTurnToAngle(ctx, script, args);
        return;
    case 0x78:
        scriptEntityPath(ctx, script, args);
        return;
    case 0x79:
        scriptOtherActorUpdateMotion(ctx, script, args);
        return;
    case 0x70:
        scriptSetInteractorByte(ctx, script, args);
        return;
    case 0x71:
        scriptSetInteractorByte13(ctx, script, args);
        return;
    case 0x72:
        scriptShowStageSubtitle(ctx, script, args);
        return;
    case 0x73:
        scriptDeactivateActor(ctx, script, args);
        return;
    case 0x74:
        scriptAimActorAtActor(ctx, script, args);
        return;
    case 0x75:
        scriptCollectInteractor(ctx, script, args);
        return;
    case 0x76:
        scriptSetInteractorFlags(ctx, script, args);
        return;
    case 0x77:
        scriptClearObjFlags(ctx, script, args);
        return;
    case 0x6E:
        scriptAddInteractorRadarBody(ctx, script, args);
        return;
    case 0x6F:
        scriptOtherActorRemoveFromRadar(ctx, script, args);
        return;
    case 0x7A:
        scriptNoOp(ctx, script, args);
        return;
    case 0x7B:
        scriptToggleCameraMode(ctx, script, args);
        return;
    case 0x7C:
        scriptStartCamPath(ctx, script, args);
        return;
    case 0x7D:
        scriptSetCamPathPoint(ctx, script, args);
        return;
    case 0x7E:
        scriptSetCameraRail(ctx, script, args);
        return;
    case 0x7F:
        scriptClearInteractorPathBlock(ctx, script, args);
        return;
    case 0x80:
        scriptStartCameraMove(ctx, script, args);
        return;
    case 0x81:
        scriptCameraFollowInteractor(ctx, script, args);
        return;
    case 0x82:
        scriptStorePoint(ctx, script, args);
        return;
    case 0x84:
        scriptSetCameraTargets(ctx, script, args);
        return;
    case 0x83:
        scriptSetInteractorActorValue(ctx, script, args);
        return;
    case 0x85:
        scriptShowStageMessage(ctx, script, args);
        return;
    case 0x86:
        scriptSetActorWait(ctx, script, args);
        return;
    case 0x87:
        scriptSetInteractorHalfword(ctx, script, args);
        return;
    case 0x88:
        scriptSetInteractorX(ctx, script, args);
        return;
    case 0x89:
        scriptSetActorHeight(ctx, script, args);
        return;
    case 0x8A:
        scriptSetInteractorZ(ctx, script, args);
        return;
    case 0x8B:
        scriptAttachActor(ctx, script, args);
        return;
    case 0x8C:
        scriptAddRadarBlip(ctx, script, args);
        return;
    case 0x8E:
        scriptSetActorImpulse(ctx, script, args);
        return;
    case 0x8F:
        scriptSetInteractor(ctx, script, args);
        return;
    case 0x90:
        scriptSetObjMoveProgress(ctx, script, args);
        return;
    case 0x91:
        scriptSetCameraPathActive(ctx, script, args);
        return;
    case 0x92:
        scriptSetValue(ctx, script, args);
        return;
    case 0x93:
        scriptSetInteractorTargetValue(ctx, script, args);
        return;
    case 0x94:
        scriptCamTransition(ctx, script, args);
        return;
    case 0x95:
        scriptClearInteractorBoxFlag1(ctx, script, args);
        return;
    case 0x96:
        scriptSetActorMode(ctx, script, args);
        return;
    case 0x97:
        scriptRestartObjAnim(ctx, script, args);
        return;
    case 0x98:
        scriptClearInteractorLink(ctx, script, args);
        return;
    case 0x99:
        scriptSetObjSound(ctx, script, args);
        return;
    case 0x9A:
        scriptStopSoundSlot(ctx, script, args);
        return;
    case 0x9B:
        scriptRemoveInteractorWeapon(ctx, script, args);
        return;
    case 0x9C:
        scriptStampInteractorFrame(ctx, script, args);
        return;
    case 0x9D:
        scriptSpawnEffect(ctx, script, args);
        return;
    case 0x9E:
        scriptSetMenuEntryBits2(ctx, script, args);
        return;
    case 0x9F:
        scriptSetMenuEntryBits(ctx, script, args);
        return;
    case 0x8D:
        scriptSetMenuCursor(ctx, script, args);
        return;
    case 0xA0:
        scriptLatchStackValue(ctx, script, args);
        return;
    case 0xA1:
        scriptSetInteractorBounds(ctx, script, args);
        return;
    case 0xA2:
        scriptRefreshStage(ctx, script, args);
        return;
    case 0xA4:
        scriptSetActorField50(ctx, script, args);
        return;
    case 0xA3:
        scriptSetObjRadius(ctx, script, args);
        return;
    case 0xA5:
        scriptSelectSlot(ctx, script, args);
        return;
    case 0xA6:
        scriptSetActorTargetPos(ctx, script, args);
        return;
    case 0xA7:
        scriptSetInteractorVelocity(ctx, script, args);
        return;
    case 0xA8:
        scriptReleaseSlot(ctx, script, args);
        return;
    case 0xA9:
        scriptSetPlayerFlag80(ctx, script, args);
        return;
    case 0xAA:
        scriptSetInteractorBoundsType(ctx, script, args);
        return;
    case 0xAB:
        scriptResetInteractorTask(ctx, script, args);
        return;
    case 0xAD:
        scriptInitObjTask(ctx, script, args);
        return;
    case 0xAC:
        scriptStartActorTask(ctx, script, args);
        return;
    case 0xAE:
        scriptSetMusicFromStack(ctx, script, args);
        return;
    case 0xAF:
        scriptSilenceIdleVoices(ctx, script, args);
        return;
    case 0xB0:
        scriptAdjustActorSlot(ctx, script, args);
        return;
    case 0xB1:
        scriptSetCamLimitRecs(ctx, script, args);
        return;
    case 0xB2:
        scriptSetRadarOn(ctx, script, args);
        return;
    case 0xB3:
        scriptSetPlayerStateFromStack(ctx, script, args);
        return;
    case 0xB4:
        scriptSetPlayerFlag100(ctx, script, args);
        return;
    case 0xB5:
        scriptSetObjFlag400(ctx, script, args);
        return;
    case 0xB6:
        scriptSetViewOrigin(ctx, script, args);
        return;
    case 0xB7:
        scriptSetPlayerFlag200(ctx, script, args);
        return;
    case 0xB8:
        scriptSetPlayerFlagAndVar(ctx, script, args);
        return;
    case 0xB9:
        scriptOtherActorSetFlag800(ctx, script, args);
        return;
    case 0xBA:
        scriptSetReverbFromStack(ctx, script, args);
        return;
    case 0xBB:
        scriptSetFadeAlphaFromStack(ctx, script, args);
        return;
    case 0xBC:
        scriptStartFadeIn(ctx, script, args);
        return;
    case 0xBD:
        scriptStartFadeOut(ctx, script, args);
        return;
    case 0xBE:
        scriptSetInteractorPos(ctx, script, args);
        return;
    case 0xBF:
        scriptSetCamOverride(ctx, script, args);
        return;
    case 0xC0:
        scriptSetPlayerFlag1000FromStack(ctx, script, args);
        return;
    case 0xC1:
        scriptSelectObj(ctx, script, args);
        return;
    case 0xC2:
        scriptSetInteractorValue(ctx, script, args);
        return;
    case 0xC3:
        scriptSetStageTimer(ctx, script, args);
        return;
    case 0xC4:
        scriptOtherActorBlockPath(ctx, script, args);
        return;
    case 0xC5:
        scriptStartActorPairCam(ctx, script, args);
        return;
    case 0xC6:
        scriptLoadInteractorBank(ctx, script, args);
        return;
    case 0xC7:
        scriptOtherActorReleaseResource(ctx, script, args);
        return;
    case 0xC8:
        scriptSetByteFromStack(ctx, script, args);
        return;
    case 0xC9:
        scriptMoveActorToPoint(ctx, script, args);
        return;
    case 0xCA:
        scriptMoveActorToPoint2(ctx, script, args);
        return;
    case 0xCB:
        scriptSnapActorHeight(ctx, script, args);
        return;
    case 0xCC:
        scriptOpClearFlag(ctx, script, args);
        return;
    case 0xCD:
        scriptSetGadgetActive(ctx, script, args);
        return;
    case 0xCE:
        scriptSetSightSpot(ctx, script, args);
        return;
    case 0xCF:
        scriptAddCamAngleLimit(ctx, script, args);
        return;
    case 0xD0:
        scriptPlaceAtSpawn(ctx, script, args);
        return;
    case 0xD1:
        scriptStorePendingParams(ctx, script, args);
        return;
    case 0xD2:
        scriptSetSightAndAim(ctx, script, args);
        return;
    case 0xD3:
        scriptHaltForever(ctx, script, args);
        return;
    case 0xD4:
        scriptStartCameraPath(ctx, script, args);
        return;
    case 0xD5:
        scriptSetFloatReg(ctx, script, args);
        return;
    case 0xD6:
        scriptApplyMenuFlags(ctx, script, args);
        return;
    case 0xD7:
        scriptSetRecordByte(ctx, script, args);
        return;
    case 0xD8:
        scriptDisableInteractorPathBox(ctx, script, args);
        return;
    case 0xD9:
        scriptPlaySfx(ctx, script, args);
        return;
    case 0xDA:
        scriptSetDrawDistFromStack(ctx, script, args);
        return;
    case 0xDB:
        scriptSetSoundSource(ctx, script, args);
        return;
    case 0xDC:
        scriptSetBlockedMask(ctx, script, args);
        return;
    case 0xDD:
        scriptEquipWeapon(ctx, script, args);
        return;
    case 0xDE:
        scriptSetPlayerFlagBit22FromStack(ctx, script, args);
        return;
    case 0xDF:
        scriptStartInteractorMove(ctx, script, args);
        return;
    case 0xE0:
        scriptKeepInteractorsAtRange(ctx, script, args);
        return;
    case 0xE1:
        scriptEquipShooterWeapon(ctx, script, args);
        return;
    case 0xE2:
        scriptPlaceOnSurface(ctx, script, args);
        return;
    case 0xE3:
        scriptStartMoveToSpot(ctx, script, args);
        return;
    case 0xE4:
        scriptOtherActorClearPathFlag(ctx, script, args);
        return;
    case 0xE5:
        scriptMoveActorToSpotPos(ctx, script, args);
        return;
    case 0xE6:
        scriptTurnActorToSpot(ctx, script, args);
        return;
    case 0xE8:
        scriptSetTriggerFlag(ctx, script, args);
        return;
    case 0xE9:
        scriptSetInteractorParam(ctx, script, args);
        return;
    case 0xEA:
        scriptSetInteractorRadarCenter(ctx, script, args);
        return;
    case 0xEB:
        scriptSnapActorToFloor(ctx, script, args);
        return;
    case 0xEC:
        scriptSetStageByteFromStack(ctx, script, args);
        return;
    case 0xED:
        scriptSetSplitParams(ctx, script, args);
        return;
    case 0xEE:
        scriptSetDrawColor(ctx, script, args);
        return;
    case 0xEF:
        scriptOtherActorSetInteractorFlag(ctx, script, args);
        return;
    case 0xF0:
        scriptPlaceActorOnSpot(ctx, script, args);
        return;
    case 0xF1:
        scriptOtherActorSelectInteractor(ctx, script, args);
        return;
    case 0xF2:
        scriptStopInteractorActor(ctx, script, args);
        return;
    case 0xF3:
        scriptEquipWeaponInstant(ctx, script, args);
        return;
    case 0xF4:
        scriptCameraSetFollowGoal(ctx, script, args);
        return;
    case 0xF5:
        scriptSetTimerMode(ctx, script, args);
        return;
    case 0xF6:
        scriptSetStageCounter(ctx, script, args);
        return;
    case 0xF7:
        scriptSetMusicTrack(ctx, script, args);
        return;
    case 0xF8:
        scriptShowSubtitle(ctx, script, args);
        return;
    case 0xF9:
        scriptSetMenuActiveFromStack(ctx, script, args);
        return;
    case 0xFA:
        scriptSetSceneByteFromStack(ctx, script, args);
        return;
    case 0xFB:
        scriptOpResetMenu(ctx, script, args);
        return;
    case 0xFC:
        scriptStorePoint2(ctx, script, args);
        /* fallthrough */
    default:
        return;
    }
}

