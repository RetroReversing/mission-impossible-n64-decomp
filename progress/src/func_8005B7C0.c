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

void func_8005C664(s32, s32, s32); /* matched callee */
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
M2C_UNK func_8005D954(s32, s32, M2C_UNK);           /* extern */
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
M2C_UNK func_8005FB3C(s32, s32, M2C_UNK);           /* extern */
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
M2C_UNK func_8006040C(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetGadgetActive(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetSightSpot(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptPlaceAtSpawn(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptStorePendingParams(s32, s32, M2C_UNK);           /* extern */
M2C_UNK scriptSetSightAndAim(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_800606C4(s32, s32, M2C_UNK);           /* extern */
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
M2C_UNK func_80060D48(s32, s32, M2C_UNK);           /* extern */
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
M2C_UNK func_80061264(s32, s32, M2C_UNK);           /* extern */
s32 scriptStackTop(s32, M2C_UNK);                    /* extern */

void func_8005B7C0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;

    temp_v0 = scriptStackTop(arg1, 1) & 0xFFFF;
    switch (temp_v0) {
    case 0x64:
        func_8005C664(arg0, arg1, arg2);
        return;
    case 0x65:
        scriptSpawnTask(arg0, arg1, arg2);
        return;
    case 0x66:
        scriptSetActorValue(arg0, arg1, arg2);
        return;
    case 0x67:
        scriptMoveActorToSpot(arg0, arg1, arg2);
        return;
    case 0x68:
        scriptStartObjAnim(arg0, arg1, arg2);
        return;
    case 0x6A:
        scriptPlayInteractorAnim(arg0, arg1, arg2);
        return;
    case 0x69:
        scriptPlayObjAnim(arg0, arg1, arg2);
        return;
    case 0x6B:
        scriptSetInteractorState(arg0, arg1, arg2);
        return;
    case 0x6C:
        scriptResetInteractorActor(arg0, arg1, arg2);
        return;
    case 0x6D:
        scriptTurnToAngle(arg0, arg1, arg2);
        return;
    case 0x78:
        scriptEntityPath(arg0, arg1, arg2);
        return;
    case 0x79:
        scriptOtherActorUpdateMotion(arg0, arg1, arg2);
        return;
    case 0x70:
        scriptSetInteractorByte(arg0, arg1, arg2);
        return;
    case 0x71:
        scriptSetInteractorByte13(arg0, arg1, arg2);
        return;
    case 0x72:
        scriptShowStageSubtitle(arg0, arg1, arg2);
        return;
    case 0x73:
        scriptDeactivateActor(arg0, arg1, arg2);
        return;
    case 0x74:
        scriptAimActorAtActor(arg0, arg1, arg2);
        return;
    case 0x75:
        scriptCollectInteractor(arg0, arg1, arg2);
        return;
    case 0x76:
        scriptSetInteractorFlags(arg0, arg1, arg2);
        return;
    case 0x77:
        scriptClearObjFlags(arg0, arg1, arg2);
        return;
    case 0x6E:
        scriptAddInteractorRadarBody(arg0, arg1, arg2);
        return;
    case 0x6F:
        scriptOtherActorRemoveFromRadar(arg0, arg1, arg2);
        return;
    case 0x7A:
        func_8005D954(arg0, arg1, arg2);
        return;
    case 0x7B:
        scriptToggleCameraMode(arg0, arg1, arg2);
        return;
    case 0x7C:
        scriptStartCamPath(arg0, arg1, arg2);
        return;
    case 0x7D:
        scriptSetCamPathPoint(arg0, arg1, arg2);
        return;
    case 0x7E:
        scriptSetCameraRail(arg0, arg1, arg2);
        return;
    case 0x7F:
        scriptClearInteractorPathBlock(arg0, arg1, arg2);
        return;
    case 0x80:
        scriptStartCameraMove(arg0, arg1, arg2);
        return;
    case 0x81:
        scriptCameraFollowInteractor(arg0, arg1, arg2);
        return;
    case 0x82:
        scriptStorePoint(arg0, arg1, arg2);
        return;
    case 0x84:
        scriptSetCameraTargets(arg0, arg1, arg2);
        return;
    case 0x83:
        scriptSetInteractorActorValue(arg0, arg1, arg2);
        return;
    case 0x85:
        scriptShowStageMessage(arg0, arg1, arg2);
        return;
    case 0x86:
        scriptSetActorWait(arg0, arg1, arg2);
        return;
    case 0x87:
        scriptSetInteractorHalfword(arg0, arg1, arg2);
        return;
    case 0x88:
        scriptSetInteractorX(arg0, arg1, arg2);
        return;
    case 0x89:
        scriptSetActorHeight(arg0, arg1, arg2);
        return;
    case 0x8A:
        scriptSetInteractorZ(arg0, arg1, arg2);
        return;
    case 0x8B:
        scriptAttachActor(arg0, arg1, arg2);
        return;
    case 0x8C:
        scriptAddRadarBlip(arg0, arg1, arg2);
        return;
    case 0x8E:
        scriptSetActorImpulse(arg0, arg1, arg2);
        return;
    case 0x8F:
        scriptSetInteractor(arg0, arg1, arg2);
        return;
    case 0x90:
        scriptSetObjMoveProgress(arg0, arg1, arg2);
        return;
    case 0x91:
        scriptSetCameraPathActive(arg0, arg1, arg2);
        return;
    case 0x92:
        scriptSetValue(arg0, arg1, arg2);
        return;
    case 0x93:
        scriptSetInteractorTargetValue(arg0, arg1, arg2);
        return;
    case 0x94:
        scriptCamTransition(arg0, arg1, arg2);
        return;
    case 0x95:
        scriptClearInteractorBoxFlag1(arg0, arg1, arg2);
        return;
    case 0x96:
        scriptSetActorMode(arg0, arg1, arg2);
        return;
    case 0x97:
        scriptRestartObjAnim(arg0, arg1, arg2);
        return;
    case 0x98:
        scriptClearInteractorLink(arg0, arg1, arg2);
        return;
    case 0x99:
        scriptSetObjSound(arg0, arg1, arg2);
        return;
    case 0x9A:
        scriptStopSoundSlot(arg0, arg1, arg2);
        return;
    case 0x9B:
        scriptRemoveInteractorWeapon(arg0, arg1, arg2);
        return;
    case 0x9C:
        scriptStampInteractorFrame(arg0, arg1, arg2);
        return;
    case 0x9D:
        scriptSpawnEffect(arg0, arg1, arg2);
        return;
    case 0x9E:
        scriptSetMenuEntryBits2(arg0, arg1, arg2);
        return;
    case 0x9F:
        scriptSetMenuEntryBits(arg0, arg1, arg2);
        return;
    case 0x8D:
        scriptSetMenuCursor(arg0, arg1, arg2);
        return;
    case 0xA0:
        scriptLatchStackValue(arg0, arg1, arg2);
        return;
    case 0xA1:
        scriptSetInteractorBounds(arg0, arg1, arg2);
        return;
    case 0xA2:
        scriptRefreshStage(arg0, arg1, arg2);
        return;
    case 0xA4:
        scriptSetActorField50(arg0, arg1, arg2);
        return;
    case 0xA3:
        scriptSetObjRadius(arg0, arg1, arg2);
        return;
    case 0xA5:
        scriptSelectSlot(arg0, arg1, arg2);
        return;
    case 0xA6:
        scriptSetActorTargetPos(arg0, arg1, arg2);
        return;
    case 0xA7:
        scriptSetInteractorVelocity(arg0, arg1, arg2);
        return;
    case 0xA8:
        scriptReleaseSlot(arg0, arg1, arg2);
        return;
    case 0xA9:
        scriptSetPlayerFlag80(arg0, arg1, arg2);
        return;
    case 0xAA:
        scriptSetInteractorBoundsType(arg0, arg1, arg2);
        return;
    case 0xAB:
        scriptResetInteractorTask(arg0, arg1, arg2);
        return;
    case 0xAD:
        scriptInitObjTask(arg0, arg1, arg2);
        return;
    case 0xAC:
        scriptStartActorTask(arg0, arg1, arg2);
        return;
    case 0xAE:
        scriptSetMusicFromStack(arg0, arg1, arg2);
        return;
    case 0xAF:
        func_8005FB3C(arg0, arg1, arg2);
        return;
    case 0xB0:
        scriptAdjustActorSlot(arg0, arg1, arg2);
        return;
    case 0xB1:
        scriptSetCamLimitRecs(arg0, arg1, arg2);
        return;
    case 0xB2:
        scriptSetRadarOn(arg0, arg1, arg2);
        return;
    case 0xB3:
        scriptSetPlayerStateFromStack(arg0, arg1, arg2);
        return;
    case 0xB4:
        scriptSetPlayerFlag100(arg0, arg1, arg2);
        return;
    case 0xB5:
        scriptSetObjFlag400(arg0, arg1, arg2);
        return;
    case 0xB6:
        scriptSetViewOrigin(arg0, arg1, arg2);
        return;
    case 0xB7:
        scriptSetPlayerFlag200(arg0, arg1, arg2);
        return;
    case 0xB8:
        scriptSetPlayerFlagAndVar(arg0, arg1, arg2);
        return;
    case 0xB9:
        scriptOtherActorSetFlag800(arg0, arg1, arg2);
        return;
    case 0xBA:
        scriptSetReverbFromStack(arg0, arg1, arg2);
        return;
    case 0xBB:
        scriptSetFadeAlphaFromStack(arg0, arg1, arg2);
        return;
    case 0xBC:
        scriptStartFadeIn(arg0, arg1, arg2);
        return;
    case 0xBD:
        scriptStartFadeOut(arg0, arg1, arg2);
        return;
    case 0xBE:
        scriptSetInteractorPos(arg0, arg1, arg2);
        return;
    case 0xBF:
        scriptSetCamOverride(arg0, arg1, arg2);
        return;
    case 0xC0:
        scriptSetPlayerFlag1000FromStack(arg0, arg1, arg2);
        return;
    case 0xC1:
        scriptSelectObj(arg0, arg1, arg2);
        return;
    case 0xC2:
        scriptSetInteractorValue(arg0, arg1, arg2);
        return;
    case 0xC3:
        scriptSetStageTimer(arg0, arg1, arg2);
        return;
    case 0xC4:
        scriptOtherActorBlockPath(arg0, arg1, arg2);
        return;
    case 0xC5:
        scriptStartActorPairCam(arg0, arg1, arg2);
        return;
    case 0xC6:
        scriptLoadInteractorBank(arg0, arg1, arg2);
        return;
    case 0xC7:
        scriptOtherActorReleaseResource(arg0, arg1, arg2);
        return;
    case 0xC8:
        scriptSetByteFromStack(arg0, arg1, arg2);
        return;
    case 0xC9:
        scriptMoveActorToPoint(arg0, arg1, arg2);
        return;
    case 0xCA:
        scriptMoveActorToPoint2(arg0, arg1, arg2);
        return;
    case 0xCB:
        scriptSnapActorHeight(arg0, arg1, arg2);
        return;
    case 0xCC:
        func_8006040C(arg0, arg1, arg2);
        return;
    case 0xCD:
        scriptSetGadgetActive(arg0, arg1, arg2);
        return;
    case 0xCE:
        scriptSetSightSpot(arg0, arg1, arg2);
        return;
    case 0xCF:
        scriptAddCamAngleLimit(arg0, arg1, arg2);
        return;
    case 0xD0:
        scriptPlaceAtSpawn(arg0, arg1, arg2);
        return;
    case 0xD1:
        scriptStorePendingParams(arg0, arg1, arg2);
        return;
    case 0xD2:
        scriptSetSightAndAim(arg0, arg1, arg2);
        return;
    case 0xD3:
        func_800606C4(arg0, arg1, arg2);
        return;
    case 0xD4:
        scriptStartCameraPath(arg0, arg1, arg2);
        return;
    case 0xD5:
        scriptSetFloatReg(arg0, arg1, arg2);
        return;
    case 0xD6:
        scriptApplyMenuFlags(arg0, arg1, arg2);
        return;
    case 0xD7:
        scriptSetRecordByte(arg0, arg1, arg2);
        return;
    case 0xD8:
        scriptDisableInteractorPathBox(arg0, arg1, arg2);
        return;
    case 0xD9:
        scriptPlaySfx(arg0, arg1, arg2);
        return;
    case 0xDA:
        scriptSetDrawDistFromStack(arg0, arg1, arg2);
        return;
    case 0xDB:
        scriptSetSoundSource(arg0, arg1, arg2);
        return;
    case 0xDC:
        scriptSetBlockedMask(arg0, arg1, arg2);
        return;
    case 0xDD:
        scriptEquipWeapon(arg0, arg1, arg2);
        return;
    case 0xDE:
        scriptSetPlayerFlagBit22FromStack(arg0, arg1, arg2);
        return;
    case 0xDF:
        scriptStartInteractorMove(arg0, arg1, arg2);
        return;
    case 0xE0:
        scriptKeepInteractorsAtRange(arg0, arg1, arg2);
        return;
    case 0xE1:
        scriptEquipShooterWeapon(arg0, arg1, arg2);
        return;
    case 0xE2:
        scriptPlaceOnSurface(arg0, arg1, arg2);
        return;
    case 0xE3:
        scriptStartMoveToSpot(arg0, arg1, arg2);
        return;
    case 0xE4:
        scriptOtherActorClearPathFlag(arg0, arg1, arg2);
        return;
    case 0xE5:
        scriptMoveActorToSpotPos(arg0, arg1, arg2);
        return;
    case 0xE6:
        scriptTurnActorToSpot(arg0, arg1, arg2);
        return;
    case 0xE8:
        func_80060D48(arg0, arg1, arg2);
        return;
    case 0xE9:
        scriptSetInteractorParam(arg0, arg1, arg2);
        return;
    case 0xEA:
        scriptSetInteractorRadarCenter(arg0, arg1, arg2);
        return;
    case 0xEB:
        scriptSnapActorToFloor(arg0, arg1, arg2);
        return;
    case 0xEC:
        scriptSetStageByteFromStack(arg0, arg1, arg2);
        return;
    case 0xED:
        scriptSetSplitParams(arg0, arg1, arg2);
        return;
    case 0xEE:
        scriptSetDrawColor(arg0, arg1, arg2);
        return;
    case 0xEF:
        scriptOtherActorSetInteractorFlag(arg0, arg1, arg2);
        return;
    case 0xF0:
        scriptPlaceActorOnSpot(arg0, arg1, arg2);
        return;
    case 0xF1:
        scriptOtherActorSelectInteractor(arg0, arg1, arg2);
        return;
    case 0xF2:
        scriptStopInteractorActor(arg0, arg1, arg2);
        return;
    case 0xF3:
        scriptEquipWeaponInstant(arg0, arg1, arg2);
        return;
    case 0xF4:
        scriptCameraSetFollowGoal(arg0, arg1, arg2);
        return;
    case 0xF5:
        scriptSetTimerMode(arg0, arg1, arg2);
        return;
    case 0xF6:
        scriptSetStageCounter(arg0, arg1, arg2);
        return;
    case 0xF7:
        scriptSetMusicTrack(arg0, arg1, arg2);
        return;
    case 0xF8:
        scriptShowSubtitle(arg0, arg1, arg2);
        return;
    case 0xF9:
        scriptSetMenuActiveFromStack(arg0, arg1, arg2);
        return;
    case 0xFA:
        scriptSetSceneByteFromStack(arg0, arg1, arg2);
        return;
    case 0xFB:
        func_80061264(arg0, arg1, arg2);
        return;
    case 0xFC:
        scriptStorePoint2(arg0, arg1, arg2);
        /* fallthrough */
    default:
        return;
    }
}
