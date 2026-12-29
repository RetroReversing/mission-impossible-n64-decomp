# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_spawnTask_arg0` | 14 | 204 bytes | 0 | 95: [spawnTask](../progress/src/spawnTask.c "[[spawnTask]]"), [getActorTaskSlot](../progress/src/getActorTaskSlot.c "[[getActorTaskSlot]]"), [getActorTaskEntry](../progress/src/getActorTaskEntry.c "[[getActorTaskEntry]]"), [scriptSetActorValue](../progress/src/scriptSetActorValue.c "[[scriptSetActorValue]]"), [scriptMoveActorToSpot](../progress/src/scriptMoveActorToSpot.c "[[scriptMoveActorToSpot]]"), … |
| `S_updateObjMove_arg0` | 39 | 127 bytes | 0 | 81: [updateObjMove](../progress/src/updateObjMove.c "[[updateObjMove]]"), [updateObjPhysics](../progress/src/updateObjPhysics.c "[[updateObjPhysics]]"), [updateObjDisplay](../progress/src/updateObjDisplay.c "[[updateObjDisplay]]"), [updateObjects](../src/ai/updateObjects.c "[[updateObjects]]"), [setActorFlags](../progress/src/setActorFlags.c "[[setActorFlags]]"), … |
| `S_applyRootMotion_arg0` | 83 | 3,020 bytes | 10 | 66: [updateObjPhysics](../progress/src/updateObjPhysics.c "[[updateObjPhysics]]"), [updateObjDisplay](../progress/src/updateObjDisplay.c "[[updateObjDisplay]]"), [drawAnimatedObj](../src/gfx/drawAnimatedObj.c "[[drawAnimatedObj]]"), [updateObjects](../src/ai/updateObjects.c "[[updateObjects]]"), [refreshActorVisibility](../progress/src/refreshActorVisibility.c "[[refreshActorVisibility]]"), … |
| `S_viewOrigin` | 8 | 158 bytes | 0 | 42: [camSaveViewOrigin](../progress/src/camSaveViewOrigin.c "[[camSaveViewOrigin]]"), [setViewOrigin](../progress/src/setViewOrigin.c "[[setViewOrigin]]"), [getViewOrigin](../progress/src/getViewOrigin.c "[[getViewOrigin]]"), [updateCamYaw](../progress/src/updateCamYaw.c "[[updateCamYaw]]"), [getCamLookVec](../src/main/getCamLookVec.c "[[getCamLookVec]]"), … |
| `S_camMode` | 2 | 43 bytes | 0 | 33: [getCamMode](../progress/src/getCamMode.c "[[getCamMode]]"), [isCamMode20To21](../progress/src/isCamMode20To21.c "[[isCamMode20To21]]"), [camIsBit3ModeFree](../progress/src/camIsBit3ModeFree.c "[[camIsBit3ModeFree]]"), [camSaveViewOrigin](../progress/src/camSaveViewOrigin.c "[[camSaveViewOrigin]]"), [cameraReset](../progress/src/cameraReset.c "[[cameraReset]]"), … |
| `S_updateSeqChannel_arg0` | 89 | 216 bytes | 0 | 32: [audioInit](../src/audio/audioInit.c "[[audioInit]]"), [startSongVoices](../progress/src/startSongVoices.c "[[startSongVoices]]"), [startVoiceForSound](../progress/src/startVoiceForSound.c "[[startVoiceForSound]]"), [pickVoiceAndStart](../progress/src/pickVoiceAndStart.c "[[pickVoiceAndStart]]"), [setVoiceFade](../progress/src/setVoiceFade.c "[[setVoiceFade]]"), … |
| `S_viewFovDeg` | 4 | 80 bytes | 0 | 23: [getViewFovDeg](../progress/src/getViewFovDeg.c "[[getViewFovDeg]]"), [cameraReset](../progress/src/cameraReset.c "[[cameraReset]]"), [camAddMode](../progress/src/camAddMode.c "[[camAddMode]]"), [camSetPathPoint](../progress/src/camSetPathPoint.c "[[camSetPathPoint]]"), [setCamFollowGoal](../progress/src/setCamFollowGoal.c "[[setCamFollowGoal]]"), … |
| `S_audioSynth` | 19 | 76 bytes | 0 | 20: [alSynNew](../src/main/alSynNew.c "[[alSynNew]]"), [alAudioFrame](../src/main/alAudioFrame.c "[[alAudioFrame]]"), [allocSynParam](../progress/src/allocSynParam.c "[[allocSynParam]]"), [linkAudioNode](../progress/src/linkAudioNode.c "[[linkAudioNode]]"), [\_collectPVoices](../src/main/_collectPVoices.c "[[_collectPVoices]]"), … |
| `S_D_000BAA88` | 108 | 236 bytes | 13 | 18: [drawAnimatedObj](../src/gfx/drawAnimatedObj.c "[[drawAnimatedObj]]"), [drawModelObj](../progress/src/drawModelObj.c "[[drawModelObj]]"), [appendObjDisplayList](../progress/src/appendObjDisplayList.c "[[appendObjDisplayList]]"), [freeObjData](../progress/src/freeObjData.c "[[freeObjData]]"), [updateBoneTree](../progress/src/updateBoneTree.c "[[updateBoneTree]]"), … |
| `S_pathCellFlagGrid_0` | 2 | 2 bytes | 0 | 18: [updateObjPhysics](../progress/src/updateObjPhysics.c "[[updateObjPhysics]]"), [objSetPosition](../src/main/objSetPosition.c "[[objSetPosition]]"), [keepEntityAtRange](../progress/src/keepEntityAtRange.c "[[keepEntityAtRange]]"), [pathCellFlags](../src/main/pathCellFlags.c "[[pathCellFlags]]"), [setPathCellFlags](../progress/src/setPathCellFlags.c "[[setPathCellFlags]]"), … |
| `S_drawEntryBoxes_ret` | 165 | 704 bytes | 0 | 17: [drawAnimatedObj](../src/gfx/drawAnimatedObj.c "[[drawAnimatedObj]]"), [drawModelObj](../progress/src/drawModelObj.c "[[drawModelObj]]"), [appendObjDisplayList](../progress/src/appendObjDisplayList.c "[[appendObjDisplayList]]"), [updateCameraMatrices](../src/camera/updateCameraMatrices.c "[[updateCameraMatrices]]"), [drawPartQuad](../progress/src/drawPartQuad.c "[[drawPartQuad]]"), … |
| `S_D_8008A4E8` | 8 | 23 bytes | 0 | 17: [runStage](../progress/src/runStage.c "[[runStage]]"), [isLastMenuItemSpecial](../progress/src/isLastMenuItemSpecial.c "[[isLastMenuItemSpecial]]"), [runMenuLoop](../src/menu/runMenuLoop.c "[[runMenuLoop]]"), [runMenuPage](../src/menu/runMenuPage.c "[[runMenuPage]]"), [drawSaveSlotScreen](../progress/src/drawSaveSlotScreen.c "[[drawSaveSlotScreen]]"), … |
| `S_camSnapX` | 5 | 200 bytes | 0 | 17: [cameraReset](../progress/src/cameraReset.c "[[cameraReset]]"), [clearCameraMode](../src/camera/clearCameraMode.c "[[clearCameraMode]]"), [updateCameraOcclusion](../progress/src/updateCameraOcclusion.c "[[updateCameraOcclusion]]"), [setCameraRail](../progress/src/setCameraRail.c "[[setCameraRail]]"), [startCameraPath](../progress/src/startCameraPath.c "[[startCameraPath]]"), … |
| `S_camState` | 8 | 168 bytes | 0 | 16: [updateCamYaw](../progress/src/updateCamYaw.c "[[updateCamYaw]]"), [getCamLookVec](../src/main/getCamLookVec.c "[[getCamLookVec]]"), [clearCameraMode](../src/camera/clearCameraMode.c "[[clearCameraMode]]"), [pickUnblockedCamFraming](../progress/src/pickUnblockedCamFraming.c "[[pickUnblockedCamFraming]]"), [cameraUpdateView](../progress/src/cameraUpdateView.c "[[cameraUpdateView]]"), … |
| `S_setCacheStamp_arg0` | 3 | 12 bytes | 0 | 16: [setCacheStamp](../progress/src/setCacheStamp.c "[[setCacheStamp]]"), [ageCacheEntries](../progress/src/ageCacheEntries.c "[[ageCacheEntries]]"), [cacheFindSlot](../src/main/cacheFindSlot.c "[[cacheFindSlot]]"), [cacheEvictStale](../progress/src/cacheEvictStale.c "[[cacheEvictStale]]"), [cacheClearEntries](../progress/src/cacheClearEntries.c "[[cacheClearEntries]]"), … |
| `S_pathGridOriginX` | 4 | 16 bytes | 0 | 15: [loadPathGrid](../progress/src/loadPathGrid.c "[[loadPathGrid]]"), [pathCellCost](../src/main/pathCellCost.c "[[pathCellCost]]"), [pathCellsBlocked](../progress/src/pathCellsBlocked.c "[[pathCellsBlocked]]"), [cellDistSq](../src/main/cellDistSq.c "[[cellDistSq]]"), [pathCellContains](../progress/src/pathCellContains.c "[[pathCellContains]]"), … |
| `S_freeRadarBlip_ret` | 4 | 12 bytes | 0 | 15: [expireRadarBlips](../progress/src/expireRadarBlips.c "[[expireRadarBlips]]"), [releaseRadarBlips](../progress/src/releaseRadarBlips.c "[[releaseRadarBlips]]"), [radarLoadBlip](../progress/src/radarLoadBlip.c "[[radarLoadBlip]]"), [freeRadarBlip](../progress/src/freeRadarBlip.c "[[freeRadarBlip]]"), [radarTouchBlip](../progress/src/radarTouchBlip.c "[[radarTouchBlip]]"), … |
| `S_camDesiredX` | 2 | 156 bytes | 0 | 15: [getCamDesiredPos](../progress/src/getCamDesiredPos.c "[[getCamDesiredPos]]"), [startCameraPath](../progress/src/startCameraPath.c "[[startCameraPath]]"), [placeTwoShotCamera](../src/camera/placeTwoShotCamera.c "[[placeTwoShotCamera]]"), [camStepTracks](../progress/src/camStepTracks.c "[[camStepTracks]]"), [camApplyTrackDeltas](../progress/src/camApplyTrackDeltas.c "[[camApplyTrackDeltas]]"), … |
| `S_D_000BA988` | 14 | 40 bytes | 6 | 14: [initItemBounds](../progress/src/initItemBounds.c "[[initItemBounds]]"), [initObjShape](../progress/src/initObjShape.c "[[initObjShape]]"), [getNodeVisibility](../progress/src/getNodeVisibility.c "[[getNodeVisibility]]"), [collideNodeCollectAreas](../progress/src/collideNodeCollectAreas.c "[[collideNodeCollectAreas]]"), [numberTreeLeaves](../progress/src/numberTreeLeaves.c "[[numberTreeLeaves]]"), … |
| `S_setCameraRail_arg0` | 6 | 100 bytes | 0 | 14: [setCameraRail](../progress/src/setCameraRail.c "[[setCameraRail]]"), [cameraSetTarget](../progress/src/cameraSetTarget.c "[[cameraSetTarget]]"), [snapCameraToRail](../src/camera/snapCameraToRail.c "[[snapCameraToRail]]"), [resetCameraView](../progress/src/resetCameraView.c "[[resetCameraView]]"), [cameraRotateXZ](../progress/src/cameraRotateXZ.c "[[cameraRotateXZ]]"), … |
| `S_padSlots` | 13 | 102 bytes | 0 | 12: `osPfsInitPak`, `osMotorStop`, `osMotorStart`, `osMotorInit`, `__osRepairPackId`, … |
| `S_stepInteractorOpcode_arg0` | 9 | 192 bytes | 0 | 12: [stepInteractorOpcode](../progress/src/stepInteractorOpcode.c "[[stepInteractorOpcode]]"), [actorTestState](../progress/src/actorTestState.c "[[actorTestState]]"), [getInteractorId](../progress/src/getInteractorId.c "[[getInteractorId]]"), [latchTaskRequest](../progress/src/latchTaskRequest.c "[[latchTaskRequest]]"), [getTaskRequest](../progress/src/getTaskRequest.c "[[getTaskRequest]]"), … |
| `S_objHitsArea_arg0` | 7 | 16 bytes | 0 | 12: [findAreaHeight](../src/collision/findAreaHeight.c "[[findAreaHeight]]"), [floorHeightAt](../src/main/floorHeightAt.c "[[floorHeightAt]]"), [areaHeightAt](../src/main/areaHeightAt.c "[[areaHeightAt]]"), [updateRoomVisibility](../progress/src/updateRoomVisibility.c "[[updateRoomVisibility]]"), [collideNodeCollectAreas](../progress/src/collideNodeCollectAreas.c "[[collideNodeCollectAreas]]"), … |
| `S_camFlags` | 2 | 184 bytes | 0 | 12: [camAddMode](../progress/src/camAddMode.c "[[camAddMode]]"), [clearCameraMode](../src/camera/clearCameraMode.c "[[clearCameraMode]]"), [startCameraPath](../progress/src/startCameraPath.c "[[startCameraPath]]"), [cameraSetTarget](../progress/src/cameraSetTarget.c "[[cameraSetTarget]]"), [placeTwoShotCamera](../src/camera/placeTwoShotCamera.c "[[placeTwoShotCamera]]"), … |
| `S___osRunningThread_0` | 60 | 432 bytes | 0 | 11: [osGetThreadPri](../progress/src/osGetThreadPri.c "[[osGetThreadPri]]"), [osJamMesg](../src/main/osJamMesg.c "[[osJamMesg]]"), [osRecvMesg](../src/main/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../src/main/osSendMesg.c "[[osSendMesg]]"), [osSetThreadPri](../src/main/osSetThreadPri.c "[[osSetThreadPri]]"), … |
| `S___osViContext` | 11 | 48 bytes | 0 | 10: [osViSetSpecialFeatures](../src/main/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [osViBlack](../src/main/osViBlack.c "[[osViBlack]]"), [\_\_osViInit](../src/main/__osViInit.c "[[__osViInit]]"), [readViCurrCounter](../progress/src/readViCurrCounter.c "[[readViCurrCounter]]"), [readViNextCounter](../progress/src/readViNextCounter.c "[[readViNextCounter]]"), … |
| `S_drawSlotQuads_arg1` | 24 | 42 bytes | 0 | 9: [drawSlotEffects](../progress/src/drawSlotEffects.c "[[drawSlotEffects]]"), [drawSlotQuads](../progress/src/drawSlotQuads.c "[[drawSlotQuads]]"), [findFreeSlot](../progress/src/findFreeSlot.c "[[findFreeSlot]]"), [addWallPair](../src/collision/addWallPair.c "[[addWallPair]]"), [addCollisionSlots](../src/collision/addCollisionSlots.c "[[addCollisionSlots]]"), … |
| `S_camObjFollowFlag` | 10 | 183 bytes | 0 | 9: [cameraReset](../progress/src/cameraReset.c "[[cameraReset]]"), [camEaseToTarget](../progress/src/camEaseToTarget.c "[[camEaseToTarget]]"), [updateFollowCam](../progress/src/updateFollowCam.c "[[updateFollowCam]]"), [updateObjCam](../progress/src/updateObjCam.c "[[updateObjCam]]"), [applyCameraMode](../progress/src/applyCameraMode.c "[[applyCameraMode]]"), … |
| `S_soundSlots` | 3 | 12 bytes | 0 | 9: [pauseSoundSlots](../progress/src/pauseSoundSlots.c "[[pauseSoundSlots]]"), [resumeSoundSlots](../progress/src/resumeSoundSlots.c "[[resumeSoundSlots]]"), [isSoundPlayingForObj](../progress/src/isSoundPlayingForObj.c "[[isSoundPlayingForObj]]"), [updateSoundSlots](../progress/src/updateSoundSlots.c "[[updateSoundSlots]]"), [playSoundAt](../progress/src/playSoundAt.c "[[playSoundAt]]"), … |
| `S_camDefaultViewX` | 3 | 12 bytes | 0 | 9: [placeTwoShotCamera](../src/camera/placeTwoShotCamera.c "[[placeTwoShotCamera]]"), [pickUnblockedCamFraming](../progress/src/pickUnblockedCamFraming.c "[[pickUnblockedCamFraming]]"), [resetCameraView](../progress/src/resetCameraView.c "[[resetCameraView]]"), [updateCameraLookInput](../progress/src/updateCameraLookInput.c "[[updateCameraLookInput]]"), [updateObjCam](../progress/src/updateObjCam.c "[[updateObjCam]]"), … |
| `S_checkAttackHit_arg2` | 3 | 12 bytes | 0 | 9: [checkAttackHit](../progress/src/checkAttackHit.c "[[checkAttackHit]]"), [slideActorInCollision](../progress/src/slideActorInCollision.c "[[slideActorInCollision]]"), [boxOverlapsXZ](../progress/src/boxOverlapsXZ.c "[[boxOverlapsXZ]]"), [collectNearbyAreas](../progress/src/collectNearbyAreas.c "[[collectNearbyAreas]]"), [updateActorProximity](../src/collision/updateActorProximity.c "[[updateActorProximity]]"), … |
| `S_camTrackState_0` | 16 | 46 bytes | 0 | 8: [clearCameraMode](../src/camera/clearCameraMode.c "[[clearCameraMode]]"), [startCameraPath](../progress/src/startCameraPath.c "[[startCameraPath]]"), [getCamTrackDirection](../progress/src/getCamTrackDirection.c "[[getCamTrackDirection]]"), [camComputeTrackStep](../progress/src/camComputeTrackStep.c "[[camComputeTrackStep]]"), [camStepTracks](../progress/src/camStepTracks.c "[[camStepTracks]]"), … |
| `S_stopPathing_arg1` | 14 | 40 bytes | 2 | 8: [planEntityPath](../src/ai/planEntityPath.c "[[planEntityPath]]"), [updateEntityPath](../progress/src/updateEntityPath.c "[[updateEntityPath]]"), [updatePathFollower](../src/ai/updatePathFollower.c "[[updatePathFollower]]"), [chaseActorAlongPath](../progress/src/chaseActorAlongPath.c "[[chaseActorAlongPath]]"), [followActorPath](../progress/src/followActorPath.c "[[followActorPath]]"), … |
| `S___scMain_arg0` | 9 | 644 bytes | 0 | 8: [\_\_scMain](../src/main/__scMain.c "[[__scMain]]"), [\_\_scHandleRetrace](../src/main/__scHandleRetrace.c "[[__scHandleRetrace]]"), [\_\_scHandleRSP](../src/main/__scHandleRSP.c "[[__scHandleRSP]]"), [\_\_scHandleRDP](../src/main/__scHandleRDP.c "[[__scHandleRDP]]"), [\_\_scAppendList](../src/main/__scAppendList.c "[[__scAppendList]]"), … |
| `S_planEntityPath_arg0` | 6 | 72 bytes | 0 | 8: [planEntityPath](../src/ai/planEntityPath.c "[[planEntityPath]]"), [updateEntityPath](../progress/src/updateEntityPath.c "[[updateEntityPath]]"), [updatePathFollower](../src/ai/updatePathFollower.c "[[updatePathFollower]]"), [chaseActorAlongPath](../progress/src/chaseActorAlongPath.c "[[chaseActorAlongPath]]"), [followActorPath](../progress/src/followActorPath.c "[[followActorPath]]"), … |
| `S_camSetLimitRecs_arg0` | 6 | 88 bytes | 0 | 8: [camSetLimitRecs](../progress/src/camSetLimitRecs.c "[[camSetLimitRecs]]"), [addCamAngleLimit](../progress/src/addCamAngleLimit.c "[[addCamAngleLimit]]"), [beginCameraTransition](../progress/src/beginCameraTransition.c "[[beginCameraTransition]]"), [setCameraTargets](../progress/src/setCameraTargets.c "[[setCameraTargets]]"), [placeTwoShotCamera](../src/camera/placeTwoShotCamera.c "[[placeTwoShotCamera]]"), … |
| `S___osPfsPifRam` | 6 | 41 bytes | 2 | 8: `osMotorStop`, `osMotorStart`, `__osContRamRead`, `__osPackRamReadData`, `__osContRamWrite`, … |
| `S_freeRadarBlip_ret_0` | 3 | 8 bytes | 0 | 8: [radarTouchBlip](../progress/src/radarTouchBlip.c "[[radarTouchBlip]]"), [radarCenterBlip](../progress/src/radarCenterBlip.c "[[radarCenterBlip]]"), [radarGetBlipEntry](../progress/src/radarGetBlipEntry.c "[[radarGetBlipEntry]]"), [getRadarBlipSlotData](../progress/src/getRadarBlipSlotData.c "[[getRadarBlipSlotData]]"), [radarBlipFlags](../progress/src/radarBlipFlags.c "[[radarBlipFlags]]"), … |
| `S___scTaskComplete_arg1` | 9 | 88 bytes | 0 | 7: [\_\_scHandleRSP](../src/main/__scHandleRSP.c "[[__scHandleRSP]]"), [\_\_scHandleRDP](../src/main/__scHandleRDP.c "[[__scHandleRDP]]"), [\_\_scTaskComplete](../src/main/__scTaskComplete.c "[[__scTaskComplete]]"), [\_\_scAppendList](../src/main/__scAppendList.c "[[__scAppendList]]"), `__scExec`, … |
| `S_setInteractorField_ret` | 8 | 16 bytes | 1 | 7: [setInteractorField](../progress/src/setInteractorField.c "[[setInteractorField]]"), [getInteractorVar](../progress/src/getInteractorVar.c "[[getInteractorVar]]"), [stepInteractorOpcode](../progress/src/stepInteractorOpcode.c "[[stepInteractorOpcode]]"), [requestInteractorState](../progress/src/requestInteractorState.c "[[requestInteractorState]]"), [checkMethodAccess](../progress/src/checkMethodAccess.c "[[checkMethodAccess]]"), … |
| `S_camPathTable_0` | 6 | 24 bytes | 0 | 7: [camSetPathPoint](../progress/src/camSetPathPoint.c "[[camSetPathPoint]]"), [startCamPathSegment](../progress/src/startCamPathSegment.c "[[startCamPathSegment]]"), [setCameraRail](../progress/src/setCameraRail.c "[[setCameraRail]]"), [startCameraPath](../progress/src/startCameraPath.c "[[startCameraPath]]"), [loadCamPathBank](../progress/src/loadCamPathBank.c "[[loadCamPathBank]]"), … |
| `S_camYawFreeFlag` | 6 | 166 bytes | 0 | 7: [cameraRotateXZ](../progress/src/cameraRotateXZ.c "[[cameraRotateXZ]]"), [updateFollowCam](../progress/src/updateFollowCam.c "[[updateFollowCam]]"), [updateObjCam](../progress/src/updateObjCam.c "[[updateObjCam]]"), [applyCameraMode](../progress/src/applyCameraMode.c "[[applyCameraMode]]"), [updateCameraByMode](../progress/src/updateCameraByMode.c "[[updateCameraByMode]]"), … |
| `S_alSynAllocVoice_arg1` | 6 | 28 bytes | 0 | 7: [alSynAllocVoice](../src/main/alSynAllocVoice.c "[[alSynAllocVoice]]"), [alSynStopVoice](../src/main/alSynStopVoice.c "[[alSynStopVoice]]"), [alSynStartVoice](../src/main/alSynStartVoice.c "[[alSynStartVoice]]"), [alSynSetPitch](../src/main/alSynSetPitch.c "[[alSynSetPitch]]"), [alSynSetVol](../src/main/alSynSetVol.c "[[alSynSetVol]]"), … |
| `S_weaponRecords` | 4 | 14 bytes | 0 | 7: [applyWeaponSettings](../src/collision/applyWeaponSettings.c "[[applyWeaponSettings]]"), [updateShooterPlayer](../progress/src/updateShooterPlayer.c "[[updateShooterPlayer]]"), [addRadarSlot](../progress/src/addRadarSlot.c "[[addRadarSlot]]"), [updateRadarSlots](../progress/src/updateRadarSlots.c "[[updateRadarSlots]]"), [rebuildSlotRings](../progress/src/rebuildSlotRings.c "[[rebuildSlotRings]]"), … |
| `S_findSweepHit_arg1` | 35 | 144 bytes | 0 | 6: [findSweepHit](../src/collision/findSweepHit.c "[[findSweepHit]]"), [computeSweepBounds](../progress/src/computeSweepBounds.c "[[computeSweepBounds]]"), [sweepHitBoxFace](../src/collision/sweepHitBoxFace.c "[[sweepHitBoxFace]]"), [sweepHitBoxTop](../progress/src/sweepHitBoxTop.c "[[sweepHitBoxTop]]"), [objHitsArea](../src/collision/objHitsArea.c "[[objHitsArea]]"), … |
| `S_addRadarSlot_arg1` | 3 | 108 bytes | 0 | 6: [addRadarSlot](../progress/src/addRadarSlot.c "[[addRadarSlot]]"), [updateRadarSlots](../progress/src/updateRadarSlots.c "[[updateRadarSlots]]"), [rebuildSlotRings](../progress/src/rebuildSlotRings.c "[[rebuildSlotRings]]"), [drawWeaponMenu](../progress/src/drawWeaponMenu.c "[[drawWeaponMenu]]"), [updateSelectedSlot](../src/camera/updateSelectedSlot.c "[[updateSelectedSlot]]"), … |
| `S_stopPathing_arg1_C` | 2 | 4 bytes | 0 | 6: [planEntityPath](../src/ai/planEntityPath.c "[[planEntityPath]]"), [updateEntityPath](../progress/src/updateEntityPath.c "[[updateEntityPath]]"), [updatePathFollower](../src/ai/updatePathFollower.c "[[updatePathFollower]]"), [chaseActorAlongPath](../progress/src/chaseActorAlongPath.c "[[chaseActorAlongPath]]"), [followActorPath](../progress/src/followActorPath.c "[[followActorPath]]"), … |
| `S_drawAnimatedObj_arg1` | 39 | 200 bytes | 0 | 5: [drawAnimatedObj](../src/gfx/drawAnimatedObj.c "[[drawAnimatedObj]]"), [drawPartByFlags](../progress/src/drawPartByFlags.c "[[drawPartByFlags]]"), [drawPartQuad](../progress/src/drawPartQuad.c "[[drawPartQuad]]"), [addDepthSortEntry](../src/camera/addDepthSortEntry.c "[[addDepthSortEntry]]"), [drawDepthSorted](../progress/src/drawDepthSorted.c "[[drawDepthSorted]]") |
| `S_setCurFont_arg0` | 8 | 16 bytes | 0 | 5: [textWidth](../progress/src/textWidth.c "[[textWidth]]"), [wrappedTextHeight](../progress/src/wrappedTextHeight.c "[[wrappedTextHeight]]"), [drawWrappedText](../progress/src/drawWrappedText.c "[[drawWrappedText]]"), [drawText](../src/main/drawText.c "[[drawText]]"), [setCurFont](../progress/src/setCurFont.c "[[setCurFont]]") |
| `S_boxOverlapsXZ_arg1` | 7 | 14 bytes | 0 | 5: [slideActorInCollision](../progress/src/slideActorInCollision.c "[[slideActorInCollision]]"), [boxOverlapsXZ](../progress/src/boxOverlapsXZ.c "[[boxOverlapsXZ]]"), [boxOverlapsSlope](../progress/src/boxOverlapsSlope.c "[[boxOverlapsSlope]]"), [findSweepHit](../src/collision/findSweepHit.c "[[findSweepHit]]"), [sweepHitBoxFace](../src/collision/sweepHitBoxFace.c "[[sweepHitBoxFace]]") |
| `S_getObjBoundsEntry_ret` | 6 | 12 bytes | 0 | 5: [calcObjShapeRadius](../progress/src/calcObjShapeRadius.c "[[calcObjShapeRadius]]"), [updateObjBounds](../progress/src/updateObjBounds.c "[[updateObjBounds]]"), [setObjBoundsBox](../progress/src/setObjBoundsBox.c "[[setObjBoundsBox]]"), [initObjShape](../progress/src/initObjShape.c "[[initObjShape]]"), [setObjBoundsType](../progress/src/setObjBoundsType.c "[[setObjBoundsType]]") |
| `S_taskSlots` | 2 | 8 bytes | 0 | 5: [clearTaskSlot](../progress/src/clearTaskSlot.c "[[clearTaskSlot]]"), [initTaskTable](../progress/src/initTaskTable.c "[[initTaskTable]]"), [freeTaskTable](../progress/src/freeTaskTable.c "[[freeTaskTable]]"), [setTaskEntry](../progress/src/setTaskEntry.c "[[setTaskEntry]]"), [getTaskSlotCount](../progress/src/getTaskSlotCount.c "[[getTaskSlotCount]]") |
| `S__Putfld_arg0` | 15 | 53 bytes | 1 | 4: `_Putfld`, `_Litob`, `_Ldtob`, `_Genld` |
| `S_osViModeTable` | 13 | 60 bytes | 0 | 4: [osViSetSpecialFeatures](../src/main/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [\_\_osViInit](../src/main/__osViInit.c "[[__osViInit]]"), [osViSetMode](../src/main/osViSetMode.c "[[osViSetMode]]"), `__osViSwapContext` |
| `S_resolveActorBoxCollision_arg1` | 11 | 172 bytes | 0 | 4: [collectNearbyObjs](../progress/src/collectNearbyObjs.c "[[collectNearbyObjs]]"), [checkActorBoxHits](../progress/src/checkActorBoxHits.c "[[checkActorBoxHits]]"), [resolveActorBoxCollision](../progress/src/resolveActorBoxCollision.c "[[resolveActorBoxCollision]]"), [collideActorWithBox](../progress/src/collideActorWithBox.c "[[collideActorWithBox]]") |
| `S_findPathAStar_arg0` | 10 | 28 bytes | 0 | 4: [findPathAStar](../src/ai/findPathAStar.c "[[findPathAStar]]"), [findPathRoute](../src/main/findPathRoute.c "[[findPathRoute]]"), [nudgeRoutePoints](../progress/src/nudgeRoutePoints.c "[[nudgeRoutePoints]]"), [smoothPathRoute](../progress/src/smoothPathRoute.c "[[smoothPathRoute]]") |
| `S_linkAudioNode_arg0` | 10 | 28 bytes | 0 | 4: [alSynNew](../src/main/alSynNew.c "[[alSynNew]]"), [allocSynParam](../progress/src/allocSynParam.c "[[allocSynParam]]"), [linkAudioNode](../progress/src/linkAudioNode.c "[[linkAudioNode]]"), [alEnvmixerPull](../src/audio/alEnvmixerPull.c "[[alEnvmixerPull]]") |
| `S_eepromTimer` | 8 | 32 bytes | 0 | 4: [osSetTimer](../src/main/osSetTimer.c "[[osSetTimer]]"), `__osTimerServicesInit`, [\_\_osTimerInterrupt](../src/main/__osTimerInterrupt.c "[[__osTimerInterrupt]]"), [\_\_osInsertTimer](../src/main/__osInsertTimer.c "[[__osInsertTimer]]") |
| `S_collectVisibleActors_arg0` | 7 | 72 bytes | 0 | 4: [collectVisibleActors](../progress/src/collectVisibleActors.c "[[collectVisibleActors]]"), [getObjField0C](../progress/src/getObjField0C.c "[[getObjField0C]]"), [scriptNextActorTask](../progress/src/scriptNextActorTask.c "[[scriptNextActorTask]]"), [scriptCollectInteractor](../progress/src/scriptCollectInteractor.c "[[scriptCollectInteractor]]") |
| `S_clampCameraToWall_arg1` | 7 | 14 bytes | 0 | 4: [clampCameraToWall](../src/camera/clampCameraToWall.c "[[clampCameraToWall]]"), [getCamWallSide](../progress/src/getCamWallSide.c "[[getCamWallSide]]"), [setCamTrailWallPoints](../progress/src/setCamTrailWallPoints.c "[[setCamTrailWallPoints]]"), [addCamWallTrail](../progress/src/addCamWallTrail.c "[[addCamWallTrail]]") |
| `S_getItemBoundsSlot_arg0` | 7 | 16 bytes | 0 | 4: [getItemBoundsSlot](../progress/src/getItemBoundsSlot.c "[[getItemBoundsSlot]]"), [spawnBoxSmallPuffGrid](../progress/src/spawnBoxSmallPuffGrid.c "[[spawnBoxSmallPuffGrid]]"), [spawnBoxPuffs](../progress/src/spawnBoxPuffs.c "[[spawnBoxPuffs]]"), [spawnObjEffect](../progress/src/spawnObjEffect.c "[[spawnObjEffect]]") |
| `S_D_80095BC0` | 7 | 16 bytes | 0 | 4: [applyShotHit](../progress/src/applyShotHit.c "[[applyShotHit]]"), [setEntryBounds](../src/collision/setEntryBounds.c "[[setEntryBounds]]"), [drawEntryBoxes](../progress/src/drawEntryBoxes.c "[[drawEntryBoxes]]"), [drawEntryBoxGroup](../progress/src/drawEntryBoxGroup.c "[[drawEntryBoxGroup]]") |
| `S_alFxPull_arg0` | 6 | 37 bytes | 0 | 4: [alFxPull](../src/audio/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../src/main/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [\_loadBuffer](../src/main/_loadBuffer.c "[[_loadBuffer]]"), [\_saveBuffer](../src/main/_saveBuffer.c "[[_saveBuffer]]") |
| `S_camSetPathPoint_arg0` | 5 | 36 bytes | 0 | 4: [camSetPathPoint](../progress/src/camSetPathPoint.c "[[camSetPathPoint]]"), [setCamFollowGoal](../progress/src/setCamFollowGoal.c "[[setCamFollowGoal]]"), [applyCameraMode](../progress/src/applyCameraMode.c "[[applyCameraMode]]"), [updateCameraByMode](../progress/src/updateCameraByMode.c "[[updateCameraByMode]]") |
| `S_spawnBoxSmallPuffGrid_arg0` | 5 | 36 bytes | 0 | 4: [spawnBoxSmallPuffGrid](../progress/src/spawnBoxSmallPuffGrid.c "[[spawnBoxSmallPuffGrid]]"), [spawnBoxPuffs](../progress/src/spawnBoxPuffs.c "[[spawnBoxPuffs]]"), [spawnObjEffect](../progress/src/spawnObjEffect.c "[[spawnObjEffect]]"), [blastNearbyActors](../progress/src/blastNearbyActors.c "[[blastNearbyActors]]") |
| `S_initSoundBank_arg0` | 5 | 48 bytes | 0 | 4: [MusBankStartSong](../src/main/MusBankStartSong.c "[[MusBankStartSong]]"), [allocVoice](../progress/src/allocVoice.c "[[allocVoice]]"), [allocAudioVoice](../progress/src/allocAudioVoice.c "[[allocAudioVoice]]"), [relocateSoundBank](../progress/src/relocateSoundBank.c "[[relocateSoundBank]]") |
| `S_setCameraSnapTarget_arg1` | 4 | 72 bytes | 0 | 4: [snapCameraToTarget](../progress/src/snapCameraToTarget.c "[[snapCameraToTarget]]"), [updateShooterAim](../progress/src/updateShooterAim.c "[[updateShooterAim]]"), [setSightAndAimObjs](../progress/src/setSightAndAimObjs.c "[[setSightAndAimObjs]]"), [updateShooterControl](../progress/src/updateShooterControl.c "[[updateShooterControl]]") |
| `S_gShooterVelocity` | 3 | 12 bytes | 0 | 4: [updateObjPhysics](../progress/src/updateObjPhysics.c "[[updateObjPhysics]]"), [setCameraPathActive](../progress/src/setCameraPathActive.c "[[setCameraPathActive]]"), [resetPlayerShooter](../progress/src/resetPlayerShooter.c "[[resetPlayerShooter]]"), [updateShooterPlayer](../progress/src/updateShooterPlayer.c "[[updateShooterPlayer]]") |
| `S_savedMoveVec` | 3 | 12 bytes | 0 | 4: [setCameraPathActive](../progress/src/setCameraPathActive.c "[[setCameraPathActive]]"), [resetPlayerShooter](../progress/src/resetPlayerShooter.c "[[resetPlayerShooter]]"), [getSavedMoveVec](../progress/src/getSavedMoveVec.c "[[getSavedMoveVec]]"), [updateShooterControl](../progress/src/updateShooterControl.c "[[updateShooterControl]]") |
| `S_loadMenuEntries_ret` | 3 | 3 bytes | 0 | 4: [checkMenuEntries](../progress/src/checkMenuEntries.c "[[checkMenuEntries]]"), [menuEntriesEmpty](../progress/src/menuEntriesEmpty.c "[[menuEntriesEmpty]]"), [drawOptionMenu](../src/menu/drawOptionMenu.c "[[drawOptionMenu]]"), [countMenuEntriesForMode](../progress/src/countMenuEntriesForMode.c "[[countMenuEntriesForMode]]") |
| `S_pairActorA` | 2 | 8 bytes | 0 | 4: [startActorPairCam](../progress/src/startActorPairCam.c "[[startActorPairCam]]"), [pairActorCheckDone](../progress/src/pairActorCheckDone.c "[[pairActorCheckDone]]"), [applyCameraMode](../progress/src/applyCameraMode.c "[[applyCameraMode]]"), [updateCameraByMode](../progress/src/updateCameraByMode.c "[[updateCameraByMode]]") |
| `S_isWithinAimCone_arg1` | 18 | 130 bytes | 0 | 3: [isWithinAimCone](../progress/src/isWithinAimCone.c "[[isWithinAimCone]]"), [traceRayToBox](../progress/src/traceRayToBox.c "[[traceRayToBox]]"), [snapAimToActor](../progress/src/snapAimToActor.c "[[snapAimToActor]]") |
| `S_osEPiRawStartDma_arg0` | 18 | 96 bytes | 0 | 3: [osEPiRawStartDma](../src/main/osEPiRawStartDma.c "[[osEPiRawStartDma]]"), [\_\_osLeoInterrupt](../src/disk/__osLeoInterrupt.c "[[__osLeoInterrupt]]"), [\_\_osLeoAbnormalResume](../src/main/__osLeoAbnormalResume.c "[[__osLeoAbnormalResume]]") |
| `S__loadOutputBuffer_arg1` | 11 | 40 bytes | 0 | 3: [alFxPull](../src/audio/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../src/main/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [runModulator](../progress/src/runModulator.c "[[runModulator]]") |
| `S_amInit_arg1` | 7 | 36 bytes | 0 | 3: [amInit](../src/audio/amInit.c "[[amInit]]"), [alSynNew](../src/main/alSynNew.c "[[alSynNew]]"), `alFxNew` |
| `S_initHeap_ret` | 6 | 28 bytes | 0 | 3: [initHeap](../progress/src/initHeap.c "[[initHeap]]"), [taskAlloc](../src/main/taskAlloc.c "[[taskAlloc]]"), [heapLargestFree](../progress/src/heapLargestFree.c "[[heapLargestFree]]") |
| `S_pointInRect_arg2` | 5 | 14 bytes | 0 | 3: [pointInRect](../progress/src/pointInRect.c "[[pointInRect]]"), [collectActiveRects](../progress/src/collectActiveRects.c "[[collectActiveRects]]"), [getActorRectFlags](../progress/src/getActorRectFlags.c "[[getActorRectFlags]]") |
| `S_startSongVoices_arg0` | 5 | 20 bytes | 0 | 3: [startSongVoices](../progress/src/startSongVoices.c "[[startSongVoices]]"), [updateSeqChannel](../src/audio/updateSeqChannel.c "[[updateSeqChannel]]"), [pickVoiceSlot](../progress/src/pickVoiceSlot.c "[[pickVoiceSlot]]") |
| `S_amDmaBufs_0` | 5 | 20 bytes | 0 | 3: [amInit](../src/audio/amInit.c "[[amInit]]"), [amDmaGetPhysAddr](../progress/src/amDmaGetPhysAddr.c "[[amDmaGetPhysAddr]]"), [clearAudioDmaQueue](../progress/src/clearAudioDmaQueue.c "[[clearAudioDmaQueue]]") |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: [alAudioFrame](../src/main/alAudioFrame.c "[[alAudioFrame]]"), [alSaveNew](../src/main/alSaveNew.c "[[alSaveNew]]"), [alSaveParam](../src/main/alSaveParam.c "[[alSaveParam]]") |
| `S_setCameraTargets_arg2` | 4 | 72 bytes | 0 | 3: [updateCameraOcclusion](../progress/src/updateCameraOcclusion.c "[[updateCameraOcclusion]]"), [placeTwoShotCamera](../src/camera/placeTwoShotCamera.c "[[placeTwoShotCamera]]"), [pickUnblockedCamFraming](../progress/src/pickUnblockedCamFraming.c "[[pickUnblockedCamFraming]]") |
| `S_setSightAndAimObjs_arg0` | 4 | 72 bytes | 0 | 3: [updateShooterAim](../progress/src/updateShooterAim.c "[[updateShooterAim]]"), [setSightAndAimObjs](../progress/src/setSightAndAimObjs.c "[[setSightAndAimObjs]]"), [updateShooterControl](../progress/src/updateShooterControl.c "[[updateShooterControl]]") |
| `S___osEepPifRam` | 3 | 60 bytes | 0 | 3: `__osPackEepReadData`, `__osPackEepWriteData`, `__osEepStatus` |
| `S_clampCameraToWall_arg2` | 2 | 12 bytes | 0 | 3: [clampCameraToWall](../src/camera/clampCameraToWall.c "[[clampCameraToWall]]"), [setCamTrailWallPoints](../progress/src/setCamTrailWallPoints.c "[[setCamTrailWallPoints]]"), [addCamWallTrail](../progress/src/addCamWallTrail.c "[[addCamWallTrail]]") |
| `S_D_80093EE2` | 2 | 6 bytes | 0 | 3: [getAimOffset](../progress/src/getAimOffset.c "[[getAimOffset]]"), [resetPlayerShooter](../progress/src/resetPlayerShooter.c "[[resetPlayerShooter]]"), [updateShooterPlayer](../progress/src/updateShooterPlayer.c "[[updateShooterPlayer]]") |
| `S_sightAnchor` | 2 | 4 bytes | 0 | 3: [updateObjPhysics](../progress/src/updateObjPhysics.c "[[updateObjPhysics]]"), [setSightTarget](../progress/src/setSightTarget.c "[[setSightTarget]]"), [updateShooterControl](../progress/src/updateShooterControl.c "[[updateShooterControl]]") |
| `S_scriptStackPush_arg0` | 2 | 156 bytes | 0 | 3: [scriptStackPush](../progress/src/scriptStackPush.c "[[scriptStackPush]]"), [scriptPopValue](../progress/src/scriptPopValue.c "[[scriptPopValue]]"), [scriptPopStack](../progress/src/scriptPopStack.c "[[scriptPopStack]]") |
| `S_D_800A5194` | 2 | 8 bytes | 0 | 3: [amDmaGetPhysAddr](../progress/src/amDmaGetPhysAddr.c "[[amDmaGetPhysAddr]]"), [initAudioDriveAndGetLoader](../src/main/initAudioDriveAndGetLoader.c "[[initAudioDriveAndGetLoader]]"), [clearAudioDmaQueue](../progress/src/clearAudioDmaQueue.c "[[clearAudioDmaQueue]]") |
| `S_audioPlayer` | 2 | 20 bytes | 0 | 3: [audioInit](../src/audio/audioInit.c "[[audioInit]]"), [\_\_nextSampleTime](../src/main/__nextSampleTime.c "[[__nextSampleTime]]"), [alSynAddPlayer](../src/main/alSynAddPlayer.c "[[alSynAddPlayer]]") |
| `S_puffPool_0` | 33 | 200 bytes | 0 | 2: [spawnPuff](../progress/src/spawnPuff.c "[[spawnPuff]]"), [updatePuffs](../progress/src/updatePuffs.c "[[updatePuffs]]") |
| `S_alEnvmixerPull_arg0` | 21 | 76 bytes | 0 | 2: [alEnvmixerPull](../src/audio/alEnvmixerPull.c "[[alEnvmixerPull]]"), [\_pullSubFrame](../src/audio/_pullSubFrame.c "[[_pullSubFrame]]") |
| `S_drawRadarBlipAnim_arg1` | 20 | 184 bytes | 0 | 2: [drawRadarBlipAnim](../progress/src/drawRadarBlipAnim.c "[[drawRadarBlipAnim]]"), [drawRadarBlipSprites](../progress/src/drawRadarBlipSprites.c "[[drawRadarBlipSprites]]") |
| `S_spawnParticle_ret` | 19 | 184 bytes | 0 | 2: [spawnParticle](../progress/src/spawnParticle.c "[[spawnParticle]]"), [buildCameraMatrices](../progress/src/buildCameraMatrices.c "[[buildCameraMatrices]]") |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: [osCreateThread](../src/main/osCreateThread.c "[[osCreateThread]]"), [osDestroyThread](../src/main/osDestroyThread.c "[[osDestroyThread]]") |
| `S_audioConfig` | 16 | 64 bytes | 0 | 2: [audioSystemInit](../progress/src/audioSystemInit.c "[[audioSystemInit]]"), [audioInit](../src/audio/audioInit.c "[[audioInit]]") |
| `S_faceActorToward_arg0` | 15 | 127 bytes | 0 | 2: [faceActorToward](../progress/src/faceActorToward.c "[[faceActorToward]]"), [blastNearbyActors](../progress/src/blastNearbyActors.c "[[blastNearbyActors]]") |
| `S_startEntityMove_arg0` | 14 | 88 bytes | 0 | 2: [startEntityMove](../progress/src/startEntityMove.c "[[startEntityMove]]"), [keepEntityAtRange](../progress/src/keepEntityAtRange.c "[[keepEntityAtRange]]") |
| `S_sightVerts` | 13 | 246 bytes | 0 | 2: [setSightTarget](../progress/src/setSightTarget.c "[[setSightTarget]]"), [drawShooterSight](../src/gfx/drawShooterSight.c "[[drawShooterSight]]") |
| `S_alAdpcmPull_arg0` | 13 | 72 bytes | 0 | 2: [alAdpcmPull](../src/audio/alAdpcmPull.c "[[alAdpcmPull]]"), [decodeChunk](../progress/src/decodeChunk.c "[[decodeChunk]]") |
| `S_scheduler` | 10 | 640 bytes | 0 | 2: [osCreateScheduler](../src/main/osCreateScheduler.c "[[osCreateScheduler]]"), [osScAddClient](../src/main/osScAddClient.c "[[osScAddClient]]") |
| `S_decodeChunk_arg0` | 10 | 40 bytes | 0 | 2: [alAdpcmPull](../src/audio/alAdpcmPull.c "[[alAdpcmPull]]"), [decodeChunk](../progress/src/decodeChunk.c "[[decodeChunk]]") |
| `S_getPathNode_ret` | 9 | 24 bytes | 0 | 2: [findPathAStar](../src/ai/findPathAStar.c "[[findPathAStar]]"), [getPathNode](../progress/src/getPathNode.c "[[getPathNode]]") |
| `S_saveSlots` | 9 | 32 bytes | 0 | 2: [writeAndVerifySave](../progress/src/writeAndVerifySave.c "[[writeAndVerifySave]]"), [loadSaveSlot](../src/save/loadSaveSlot.c "[[loadSaveSlot]]") |
| `S_screenToRay_arg2` | 7 | 140 bytes | 0 | 2: [screenToRay](../src/camera/screenToRay.c "[[screenToRay]]"), [makeShotRay](../progress/src/makeShotRay.c "[[makeShotRay]]") |
| `S_freeObjBuffersCallback_arg0` | 6 | 24 bytes | 0 | 2: [loadArchive](../progress/src/loadArchive.c "[[loadArchive]]"), [freeObjBuffers](../progress/src/freeObjBuffers.c "[[freeObjBuffers]]") |
| `S_findActorBelow_arg0` | 4 | 36 bytes | 0 | 2: [findActorBelow](../progress/src/findActorBelow.c "[[findActorBelow]]"), [scriptGetSupportTaskId](../progress/src/scriptGetSupportTaskId.c "[[scriptGetSupportTaskId]]") |
| `S_D_80093BC0` | 4 | 16 bytes | 0 | 2: [guLookAtHiliteF](../src/gfx/guLookAtHiliteF.c "[[guLookAtHiliteF]]"), [drawPartQuad](../progress/src/drawPartQuad.c "[[drawPartQuad]]") |
| `S_modelMtx` | 4 | 60 bytes | 0 | 2: [drawWorldScene](../progress/src/drawWorldScene.c "[[drawWorldScene]]"), [mtxSetTranslate](../src/main/mtxSetTranslate.c "[[mtxSetTranslate]]") |
| `S_audioHeap` | 4 | 16 bytes | 0 | 2: [audioInit](../src/audio/audioInit.c "[[audioInit]]"), [alHeapInit](../src/main/alHeapInit.c "[[alHeapInit]]") |
| `S_getAnimRootMotion_arg1` | 3 | 12 bytes | 0 | 2: [getAnimRootMotion](../src/ai/getAnimRootMotion.c "[[getAnimRootMotion]]"), [applyRootMotion](../progress/src/applyRootMotion.c "[[applyRootMotion]]") |
| `S_savedSoundSlots` | 3 | 12 bytes | 0 | 2: [pauseSoundSlots](../progress/src/pauseSoundSlots.c "[[pauseSoundSlots]]"), [resumeSoundSlots](../progress/src/resumeSoundSlots.c "[[resumeSoundSlots]]") |
| `S_getActorCellFlags_arg0` | 3 | 6 bytes | 0 | 2: [getActorCellFlags](../progress/src/getActorCellFlags.c "[[getActorCellFlags]]"), [worldToCell](../src/main/worldToCell.c "[[worldToCell]]") |
| `S_alAuxBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alAuxBusNew](../src/main/alAuxBusNew.c "[[alAuxBusNew]]"), [alSynCommandAppend](../progress/src/alSynCommandAppend.c "[[alSynCommandAppend]]") |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alMainBusNew](../src/main/alMainBusNew.c "[[alMainBusNew]]"), [synAppendCommandValue](../progress/src/synAppendCommandValue.c "[[synAppendCommandValue]]") |
| `S__Putfld_ret` | 3 | 3 bytes | 0 | 2: `_Putfld`, `_Ldtob` |
| `S_getActorTaskRef_arg0` | 2 | 96 bytes | 0 | 2: [getActorTaskRef](../progress/src/getActorTaskRef.c "[[getActorTaskRef]]"), [scriptFindActorTask](../progress/src/scriptFindActorTask.c "[[scriptFindActorTask]]") |
| `S_applyRootMotion_ret` | 2 | 8 bytes | 0 | 2: [getAnimBankScale](../progress/src/getAnimBankScale.c "[[getAnimBankScale]]"), [getAnimBankValue](../progress/src/getAnimBankValue.c "[[getAnimBankValue]]") |
| `S_entryMenuItems` | 2 | 6 bytes | 0 | 2: [drawEntryMenu](../progress/src/drawEntryMenu.c "[[drawEntryMenu]]"), [runEntryMenu](../src/menu/runEntryMenu.c "[[runEntryMenu]]") |
| `S_menuSelTable` | 2 | 4 bytes | 0 | 2: [menuCountItems](../progress/src/menuCountItems.c "[[menuCountItems]]"), [moveMenuCursor](../src/menu/moveMenuCursor.c "[[moveMenuCursor]]") |
| `S_radarMap` | 2 | 6 bytes | 0 | 2: [setRadarTarget](../progress/src/setRadarTarget.c "[[setRadarTarget]]"), [drawRadar](../src/hud/drawRadar.c "[[drawRadar]]") |
| `S_setObjAnimField1E_arg0` | 2 | 19 bytes | 0 | 2: [setObjAnimField1E](../progress/src/setObjAnimField1E.c "[[setObjAnimField1E]]"), [scriptRestartObjAnim](../progress/src/scriptRestartObjAnim.c "[[scriptRestartObjAnim]]") |
| `S_setAnimField1E_arg0` | 2 | 36 bytes | 0 | 2: [setAnimField1E](../progress/src/setAnimField1E.c "[[setAnimField1E]]"), [scriptRestartObjAnim](../progress/src/scriptRestartObjAnim.c "[[scriptRestartObjAnim]]") |
| `S_depthSortList` | 2 | 10 bytes | 0 | 2: [addDepthSortEntry](../src/camera/addDepthSortEntry.c "[[addDepthSortEntry]]"), [drawDepthSorted](../progress/src/drawDepthSorted.c "[[drawDepthSorted]]") |
| `S_cordicAtanTable` | 2 | 8 bytes | 0 | 2: [cordicAtanVectoring](../progress/src/cordicAtanVectoring.c "[[cordicAtanVectoring]]"), [cordicSinCos](../progress/src/cordicSinCos.c "[[cordicSinCos]]") |
| `S_playAnim_arg0` | 40 | 3,020 bytes | 0 | 1: [playAnim](../src/main/playAnim.c "[[playAnim]]") |
| `S_startVoice_arg0` | 34 | 204 bytes | 0 | 1: [startVoice](../progress/src/startVoice.c "[[startVoice]]") |
| `S_resetVoice_arg0` | 30 | 204 bytes | 0 | 1: [resetVoice](../progress/src/resetVoice.c "[[resetVoice]]") |
| `S_updateAndDrawPart_arg1` | 23 | 196 bytes | 0 | 1: [updateAndDrawPart](../src/gfx/updateAndDrawPart.c "[[updateAndDrawPart]]") |
| `S_gfxState` | 22 | 224 bytes | 0 | 1: [submitGfxTask](../progress/src/submitGfxTask.c "[[submitGfxTask]]") |
| `S_amBuildFrame_arg0` | 21 | 96 bytes | 0 | 1: [amBuildFrame](../progress/src/amBuildFrame.c "[[amBuildFrame]]") |
| `S_type2465` | 20 | 80 bytes | 0 | 1: [runStage](../progress/src/runStage.c "[[runStage]]") |
| `S_alEnvmixerNew_arg0` | 18 | 76 bytes | 0 | 1: [alEnvmixerNew](../src/main/alEnvmixerNew.c "[[alEnvmixerNew]]") |
| `S_D_80089FF6` | 17 | 36 bytes | 0 | 1: [runKeyPromptPage](../src/menu/runKeyPromptPage.c "[[runKeyPromptPage]]") |
| `S_actorInitTask_arg0` | 17 | 3,020 bytes | 0 | 1: [actorInitTask](../progress/src/actorInitTask.c "[[actorInitTask]]") |
| `S_advanceStreamEntry_arg0` | 17 | 289 bytes | 0 | 1: [advanceStreamEntry](../progress/src/advanceStreamEntry.c "[[advanceStreamEntry]]") |
| `S_initSegment_arg0` | 16 | 144 bytes | 0 | 1: [initSegment](../progress/src/initSegment.c "[[initSegment]]") |
| `S_guLookAtHiliteF_arg0` | 16 | 64 bytes | 0 | 1: [guLookAtHiliteF](../src/gfx/guLookAtHiliteF.c "[[guLookAtHiliteF]]") |
| `S_makeRotYMtxF_arg0` | 16 | 64 bytes | 0 | 1: [makeRotYMtxF](../src/main/makeRotYMtxF.c "[[makeRotYMtxF]]") |
| `S_makeYRotMatrix_arg0` | 16 | 64 bytes | 0 | 1: [makeYRotMatrix](../progress/src/makeYRotMatrix.c "[[makeYRotMatrix]]") |
| `S_initObjState_arg0` | 16 | 64 bytes | 0 | 1: [initObjState](../progress/src/initObjState.c "[[initObjState]]") |
| `S_lookAtMtx` | 16 | 64 bytes | 0 | 1: [guLookAtF](../src/camera/guLookAtF.c "[[guLookAtF]]") |
| `S_seqPushCallFrame_arg0` | 15 | 289 bytes | 0 | 1: [seqPushCallFrame](../progress/src/seqPushCallFrame.c "[[seqPushCallFrame]]") |
| `S_actorStartMove_arg0` | 12 | 116 bytes | 0 | 1: [actorStartMove](../progress/src/actorStartMove.c "[[actorStartMove]]") |
| `S_lerpObjMovePos_arg0` | 12 | 3,020 bytes | 0 | 1: [lerpObjMovePos](../progress/src/lerpObjMovePos.c "[[lerpObjMovePos]]") |
| `S_D_800B99B0` | 12 | 54 bytes | 0 | 1: [drawObjShadow](../progress/src/drawObjShadow.c "[[drawObjShadow]]") |
| `S_seqLoadEnvelope_arg0` | 12 | 193 bytes | 0 | 1: [seqLoadEnvelope](../progress/src/seqLoadEnvelope.c "[[seqLoadEnvelope]]") |
| `S_guMtxXFMF_arg0` | 12 | 60 bytes | 0 | 1: `guMtxXFMF` |
| `S_objSetMoveTarget_arg0` | 11 | 64 bytes | 0 | 1: [objSetMoveTarget](../progress/src/objSetMoveTarget.c "[[objSetMoveTarget]]") |
| `S_type2626` | 11 | 18 bytes | 0 | 1: [resetMenuState](../progress/src/resetMenuState.c "[[resetMenuState]]") |
| `S_seqReadEnvelope_arg0` | 11 | 193 bytes | 0 | 1: [seqReadEnvelope](../progress/src/seqReadEnvelope.c "[[seqReadEnvelope]]") |
| `S_alFxNew_arg0_20` | 11 | 40 bytes | 0 | 1: `alFxNew` |
| `S___osRepairPackId_arg2` | 11 | 32 bytes | 0 | 1: `__osRepairPackId` |
| `S_setEntryBounds_arg1` | 10 | 30 bytes | 0 | 1: [setEntryBounds](../src/collision/setEntryBounds.c "[[setEntryBounds]]") |
| `S_setBoxFromPos_arg1` | 10 | 30 bytes | 0 | 1: [setBoxFromPos](../progress/src/setBoxFromPos.c "[[setBoxFromPos]]") |
| `S_type2552` | 10 | 40 bytes | 0 | 1: [runMenuHeaderStage](../progress/src/runMenuHeaderStage.c "[[runMenuHeaderStage]]") |
| `S_clearStageState_arg0` | 10 | 28 bytes | 0 | 1: [clearStageState](../progress/src/clearStageState.c "[[clearStageState]]") |
| `S_sweepHitBodyCylinder_arg2` | 9 | 140 bytes | 0 | 1: [sweepHitBodyCylinder](../src/collision/sweepHitBodyCylinder.c "[[sweepHitBodyCylinder]]") |
| `S_objPlaceAtSpawn_arg1` | 9 | 64 bytes | 0 | 1: [objPlaceAtSpawn](../progress/src/objPlaceAtSpawn.c "[[objPlaceAtSpawn]]") |
| `S_mtxFromAngles_arg0` | 9 | 44 bytes | 0 | 1: [mtxFromAngles](../progress/src/mtxFromAngles.c "[[mtxFromAngles]]") |
| `S_mtxSetRotation2D_arg0` | 9 | 44 bytes | 0 | 1: [mtxSetRotation2D](../progress/src/mtxSetRotation2D.c "[[mtxSetRotation2D]]") |
| `S_mtxMakeRotateX_arg0` | 9 | 44 bytes | 0 | 1: [mtxMakeRotateX](../progress/src/mtxMakeRotateX.c "[[mtxMakeRotateX]]") |
| `S_mtxMakeRotateZ_arg0` | 9 | 44 bytes | 0 | 1: [mtxMakeRotateZ](../progress/src/mtxMakeRotateZ.c "[[mtxMakeRotateZ]]") |
| `S_drawParticle_arg1` | 9 | 195 bytes | 0 | 1: [drawParticle](../src/gfx/drawParticle.c "[[drawParticle]]") |
| `S_type3408` | 9 | 100 bytes | 0 | 1: [scriptAttachActor](../progress/src/scriptAttachActor.c "[[scriptAttachActor]]") |
| `S_alLoadParam_arg0` | 9 | 72 bytes | 0 | 1: [alLoadParam](../src/main/alLoadParam.c "[[alLoadParam]]") |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_collectNearbyAreas_arg0` | 8 | 60 bytes | 0 | 1: [collectNearbyAreas](../progress/src/collectNearbyAreas.c "[[collectNearbyAreas]]") |
| `S_pathBoxSetBlocked_arg0` | 8 | 172 bytes | 0 | 1: [pathBoxSetBlocked](../progress/src/pathBoxSetBlocked.c "[[pathBoxSetBlocked]]") |
| `S_updateObjBounds_arg0` | 8 | 172 bytes | 0 | 1: [updateObjBounds](../progress/src/updateObjBounds.c "[[updateObjBounds]]") |
| `S_applyShotHit_arg2` | 8 | 140 bytes | 0 | 1: [applyShotHit](../progress/src/applyShotHit.c "[[applyShotHit]]") |
| `S_type2621` | 8 | 32 bytes | 0 | 1: [runSaveSlotMenu](../progress/src/runSaveSlotMenu.c "[[runSaveSlotMenu]]") |
| `S_type2622` | 8 | 32 bytes | 0 | 1: [runSaveSlotMenu](../progress/src/runSaveSlotMenu.c "[[runSaveSlotMenu]]") |
| `S_alResampleNew_arg0` | 8 | 52 bytes | 0 | 1: [alResampleNew](../src/main/alResampleNew.c "[[alResampleNew]]") |
| `S_alRaw16Pull_arg0` | 8 | 72 bytes | 0 | 1: [alRaw16Pull](../src/audio/alRaw16Pull.c "[[alRaw16Pull]]") |
| `S_turnToAngle_arg0` | 7 | 76 bytes | 0 | 1: [turnToAngle](../src/main/turnToAngle.c "[[turnToAngle]]") |
| `S_stepAnim_arg0` | 7 | 22 bytes | 0 | 1: [stepAnim](../progress/src/stepAnim.c "[[stepAnim]]") |
| `S_addCollisionSlots_arg0` | 7 | 14 bytes | 0 | 1: [addCollisionSlots](../src/collision/addCollisionSlots.c "[[addCollisionSlots]]") |
| `S_drawBoxQuad_arg2` | 7 | 20 bytes | 0 | 1: [drawBoxQuad](../src/gfx/drawBoxQuad.c "[[drawBoxQuad]]") |
| `S_type2627` | 7 | 18 bytes | 0 | 1: [applySettingsSlot](../progress/src/applySettingsSlot.c "[[applySettingsSlot]]") |
| `S_engineTaskOp_arg0` | 7 | 32 bytes | 0 | 1: [engineTaskOp](../src/ai/engineTaskOp.c "[[engineTaskOp]]") |
| `S_seqReadEnvelope_arg1` | 7 | 7 bytes | 0 | 1: [seqReadEnvelope](../progress/src/seqReadEnvelope.c "[[seqReadEnvelope]]") |
| `S_decodePosStream_arg0` | 7 | 158 bytes | 0 | 1: [decodePosStream](../src/main/decodePosStream.c "[[decodePosStream]]") |
| `S_D_800A9528` | 7 | 64 bytes | 0 | 1: `osMotorInit` |
| `S_D_800BADE0` | 7 | 64 bytes | 0 | 1: `osMotorInit` |
| `S_osPiStartDma_arg0` | 7 | 24 bytes | 0 | 1: [osPiStartDma](../src/main/osPiStartDma.c "[[osPiStartDma]]") |
| `S_alFxNew_arg0` | 7 | 44 bytes | 0 | 1: `alFxNew` |
| `S_type5246` | 7 | 48 bytes | 0 | 1: `alFxNew` |
| `S_alResamplePull_arg0` | 7 | 40 bytes | 0 | 1: [alResamplePull](../src/main/alResamplePull.c "[[alResamplePull]]") |
| `S_appendObjDisplayList_arg1` | 6 | 72 bytes | 0 | 1: [appendObjDisplayList](../progress/src/appendObjDisplayList.c "[[appendObjDisplayList]]") |
| `S_keepEntityAtRange_arg1` | 6 | 88 bytes | 0 | 1: [keepEntityAtRange](../progress/src/keepEntityAtRange.c "[[keepEntityAtRange]]") |
| `S_cacheFreeSlot_ret` | 6 | 16 bytes | 0 | 1: [cacheFreeSlot](../src/main/cacheFreeSlot.c "[[cacheFreeSlot]]") |
| `S_sweepHitBoxTop_arg1` | 6 | 14 bytes | 0 | 1: [sweepHitBoxTop](../progress/src/sweepHitBoxTop.c "[[sweepHitBoxTop]]") |
| `S_emitBoxVertices_arg1` | 6 | 12 bytes | 0 | 1: [emitBoxVertices](../progress/src/emitBoxVertices.c "[[emitBoxVertices]]") |
| `S_addWallPair_arg0` | 6 | 14 bytes | 0 | 1: [addWallPair](../src/collision/addWallPair.c "[[addWallPair]]") |
| `S_applyShotHit_arg1` | 6 | 15 bytes | 0 | 1: [applyShotHit](../progress/src/applyShotHit.c "[[applyShotHit]]") |
| `S_radarUpdateBlip_arg0` | 6 | 30 bytes | 0 | 1: [radarUpdateBlip](../progress/src/radarUpdateBlip.c "[[radarUpdateBlip]]") |
| `S_pointInBox_arg1` | 6 | 14 bytes | 0 | 1: [pointInBox](../progress/src/pointInBox.c "[[pointInBox]]") |
| `S_type2687` | 6 | 24 bytes | 0 | 1: [runSelectMenu](../src/menu/runSelectMenu.c "[[runSelectMenu]]") |
| `S_readSoolHeader_arg0` | 6 | 28 bytes | 0 | 1: [readSoolHeader](../progress/src/readSoolHeader.c "[[readSoolHeader]]") |
| `S_type3069` | 6 | 176 bytes | 0 | 1: [checkActorSight](../src/ai/checkActorSight.c "[[checkActorSight]]") |
| `S_type3075` | 6 | 176 bytes | 0 | 1: [checkSightCondition](../src/ai/checkSightCondition.c "[[checkSightCondition]]") |
| `S_decodePosStream_arg1` | 6 | 6 bytes | 0 | 1: [decodePosStream](../src/main/decodePosStream.c "[[decodePosStream]]") |
| `S_guPerspectiveF_arg0` | 6 | 64 bytes | 0 | 1: [guPerspectiveF](../src/main/guPerspectiveF.c "[[guPerspectiveF]]") |
| `S_osCreateMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: [osCreateMesgQueue](../src/main/osCreateMesgQueue.c "[[osCreateMesgQueue]]") |
| `S_D_800A8CD8` | 6 | 288 bytes | 0 | 1: `func_80079CB0` |
| `S_alLowPassSetCutoff_arg0` | 6 | 48 bytes | 0 | 1: [alLowPassSetCutoff](../progress/src/alLowPassSetCutoff.c "[[alLowPassSetCutoff]]") |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: [alLoadNew](../src/main/alLoadNew.c "[[alLoadNew]]") |
| `S_alEnvmixerParam_arg0` | 6 | 76 bytes | 0 | 1: [alEnvmixerParam](../src/main/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S_initAudioObj_arg0` | 6 | 20 bytes | 0 | 1: [initAudioObj](../progress/src/initAudioObj.c "[[initAudioObj]]") |
| `S_alResampleParam_arg0` | 6 | 52 bytes | 0 | 1: [alResampleParam](../src/main/alResampleParam.c "[[alResampleParam]]") |
| `S__filterBuffer_arg3` | 6 | 24 bytes | 0 | 1: [\_filterBuffer](../src/main/_filterBuffer.c "[[_filterBuffer]]") |
| `S___osRepairPackId_arg1` | 6 | 28 bytes | 0 | 1: `__osRepairPackId` |
| `S_updateObjTurn_arg0` | 5 | 80 bytes | 0 | 1: [updateObjTurn](../progress/src/updateObjTurn.c "[[updateObjTurn]]") |
| `S_updateObjGroundOffset_arg0` | 5 | 100 bytes | 0 | 1: [updateObjGroundOffset](../progress/src/updateObjGroundOffset.c "[[updateObjGroundOffset]]") |
| `S_drawModelObj_arg1` | 5 | 72 bytes | 0 | 1: [drawModelObj](../progress/src/drawModelObj.c "[[drawModelObj]]") |
| `S_objSetPosition_arg0` | 5 | 36 bytes | 0 | 1: [objSetPosition](../src/main/objSetPosition.c "[[objSetPosition]]") |
| `S_setObjVelocity_arg0` | 5 | 64 bytes | 0 | 1: [setObjVelocity](../progress/src/setObjVelocity.c "[[setObjVelocity]]") |
| `S_getAnimRootMotion_arg0` | 5 | 24 bytes | 0 | 1: [getAnimRootMotion](../src/ai/getAnimRootMotion.c "[[getAnimRootMotion]]") |
| `S_startPathSearch_arg0` | 5 | 20 bytes | 0 | 1: [startPathSearch](../progress/src/startPathSearch.c "[[startPathSearch]]") |
| `S_boxOverlapsSlopeZ_arg0` | 5 | 36 bytes | 0 | 1: [boxOverlapsSlopeZ](../progress/src/boxOverlapsSlopeZ.c "[[boxOverlapsSlopeZ]]") |
| `S_boxOverlapsSlopeZ_arg1` | 5 | 14 bytes | 0 | 1: [boxOverlapsSlopeZ](../progress/src/boxOverlapsSlopeZ.c "[[boxOverlapsSlopeZ]]") |
| `S_boxOverlapsSlope_arg0` | 5 | 32 bytes | 0 | 1: [boxOverlapsSlope](../progress/src/boxOverlapsSlope.c "[[boxOverlapsSlope]]") |
| `S_findActorBelow_ret` | 5 | 36 bytes | 0 | 1: [findActorBelow](../progress/src/findActorBelow.c "[[findActorBelow]]") |
| `S_type2104` | 5 | 127 bytes | 0 | 1: [fireWeapon](../src/collision/fireWeapon.c "[[fireWeapon]]") |
| `S_relocateSpotList_arg0` | 5 | 32 bytes | 0 | 1: [relocateSpotList](../progress/src/relocateSpotList.c "[[relocateSpotList]]") |
| `S_D_800920C8` | 5 | 15 bytes | 0 | 1: [runMenuHeaderStage](../progress/src/runMenuHeaderStage.c "[[runMenuHeaderStage]]") |
| `S_selectMenuItems` | 5 | 26 bytes | 0 | 1: [runSelectMenu](../src/menu/runSelectMenu.c "[[runSelectMenu]]") |
| `S_menuInfoIcons` | 5 | 26 bytes | 0 | 1: [runMenuInfoScreen](../src/menu/runMenuInfoScreen.c "[[runMenuInfoScreen]]") |
| `S_pickObjStateValue_arg0` | 5 | 180 bytes | 0 | 1: [pickObjStateValue](../progress/src/pickObjStateValue.c "[[pickObjStateValue]]") |
| `S_type3099` | 5 | 127 bytes | 0 | 1: [scriptSpawnShot](../progress/src/scriptSpawnShot.c "[[scriptSpawnShot]]") |
| `S_type3234` | 5 | 36 bytes | 0 | 1: [scriptMoveActorToSpot](../progress/src/scriptMoveActorToSpot.c "[[scriptMoveActorToSpot]]") |
| `S_type3237` | 5 | 36 bytes | 0 | 1: [scriptPlaceActorOnSpot](../progress/src/scriptPlaceActorOnSpot.c "[[scriptPlaceActorOnSpot]]") |
| `S_type3563` | 5 | 36 bytes | 0 | 1: [scriptSnapActorHeight](../progress/src/scriptSnapActorHeight.c "[[scriptSnapActorHeight]]") |
| `S_copyArchiveEntry_arg2` | 5 | 20 bytes | 0 | 1: [copyArchiveEntry](../progress/src/copyArchiveEntry.c "[[copyArchiveEntry]]") |
| `S_resetVoiceFields_arg0` | 5 | 160 bytes | 0 | 1: [resetVoiceFields](../progress/src/resetVoiceFields.c "[[resetVoiceFields]]") |
| `S_playSoundOpcode_arg0` | 5 | 182 bytes | 0 | 1: [playSoundOpcode](../progress/src/playSoundOpcode.c "[[playSoundOpcode]]") |
| `S_type4792` | 5 | 16 bytes | 0 | 1: [alSynStartVoice](../src/main/alSynStartVoice.c "[[alSynStartVoice]]") |
| `S_type4804` | 5 | 20 bytes | 0 | 1: [alSynSetVol](../src/main/alSynSetVol.c "[[alSynSetVol]]") |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: [\_\_osDevMgrMain](../src/disk/__osDevMgrMain.c "[[__osDevMgrMain]]") |
| `S_osJamMesg_arg0` | 5 | 24 bytes | 0 | 1: [osJamMesg](../src/main/osJamMesg.c "[[osJamMesg]]") |
| `S_osRecvMesg_arg0` | 5 | 24 bytes | 0 | 1: [osRecvMesg](../src/main/osRecvMesg.c "[[osRecvMesg]]") |
| `S_osSendMesg_arg0` | 5 | 24 bytes | 0 | 1: [osSendMesg](../src/main/osSendMesg.c "[[osSendMesg]]") |
| `S_alLoadParam_arg2` | 5 | 20 bytes | 0 | 1: [alLoadParam](../src/main/alLoadParam.c "[[alLoadParam]]") |
| `S_setObjRotation_arg2` | 4 | 16 bytes | 0 | 1: [setObjRotation](../src/ai/setObjRotation.c "[[setObjRotation]]") |
| `S_type305` | 4 | 16 bytes | 0 | 1: [loadPathGrid](../progress/src/loadPathGrid.c "[[loadPathGrid]]") |
| `S_nudgePathTarget_arg0` | 4 | 8 bytes | 0 | 1: [nudgePathTarget](../src/ai/nudgePathTarget.c "[[nudgePathTarget]]") |
| `S_boxOverlapsXZ_arg0` | 4 | 36 bytes | 0 | 1: [boxOverlapsXZ](../progress/src/boxOverlapsXZ.c "[[boxOverlapsXZ]]") |
| `S_collectNearbyAreas_arg1` | 4 | 8 bytes | 0 | 1: [collectNearbyAreas](../progress/src/collectNearbyAreas.c "[[collectNearbyAreas]]") |
| `S_collideActorWithBox_arg0` | 4 | 100 bytes | 0 | 1: [collideActorWithBox](../progress/src/collideActorWithBox.c "[[collideActorWithBox]]") |
| `S_calcObjShapeRadius_arg0` | 4 | 28 bytes | 0 | 1: [calcObjShapeRadius](../progress/src/calcObjShapeRadius.c "[[calcObjShapeRadius]]") |
| `S_type1525` | 4 | 12 bytes | 0 | 1: [initStageSystems](../progress/src/initStageSystems.c "[[initStageSystems]]") |
| `S_camViewMtx` | 4 | 16 bytes | 0 | 1: [drawRadarBlipAnim](../progress/src/drawRadarBlipAnim.c "[[drawRadarBlipAnim]]") |
| `S_areaBank_0` | 4 | 20 bytes | 0 | 1: [loadAreaData](../progress/src/loadAreaData.c "[[loadAreaData]]") |
| `S_setBoxFromPos_arg0` | 4 | 15 bytes | 0 | 1: [setBoxFromPos](../progress/src/setBoxFromPos.c "[[setBoxFromPos]]") |
| `S_type2519` | 4 | 9 bytes | 0 | 1: [drawSaveSlotScreen](../progress/src/drawSaveSlotScreen.c "[[drawSaveSlotScreen]]") |
| `S_type2527` | 4 | 9 bytes | 0 | 1: [drawSaveSlotDetails](../progress/src/drawSaveSlotDetails.c "[[drawSaveSlotDetails]]") |
| `S_type2690` | 4 | 16 bytes | 0 | 1: [runMenuInfoScreen](../src/menu/runMenuInfoScreen.c "[[runMenuInfoScreen]]") |
| `S_type2715` | 4 | 9 bytes | 0 | 1: [setStartingUnlocks](../progress/src/setStartingUnlocks.c "[[setStartingUnlocks]]") |
| `S_type3062` | 4 | 176 bytes | 0 | 1: [getRefDistance](../src/ai/getRefDistance.c "[[getRefDistance]]") |
| `S_type3073` | 4 | 72 bytes | 0 | 1: [checkActorSight](../src/ai/checkActorSight.c "[[checkActorSight]]") |
| `S_type3079` | 4 | 72 bytes | 0 | 1: [checkSightCondition](../src/ai/checkSightCondition.c "[[checkSightCondition]]") |
| `S_type3235` | 4 | 12 bytes | 0 | 1: [scriptMoveActorToSpot](../progress/src/scriptMoveActorToSpot.c "[[scriptMoveActorToSpot]]") |
| `S_type3641` | 4 | 36 bytes | 0 | 1: [scriptSnapActorToFloor](../progress/src/scriptSnapActorToFloor.c "[[scriptSnapActorToFloor]]") |
| `S_type3658` | 4 | 64 bytes | 0 | 1: [scriptStopInteractorActor](../progress/src/scriptStopInteractorActor.c "[[scriptStopInteractorActor]]") |
| `S_heapTrimBlock_arg0` | 4 | 16 bytes | 0 | 1: [heapTrimBlock](../progress/src/heapTrimBlock.c "[[heapTrimBlock]]") |
| `S_gfxDlBuf_0` | 4 | 16 bytes | 0 | 1: [beginFrameDl](../src/main/beginFrameDl.c "[[beginFrameDl]]") |
| `S_submitGfxTask_arg0` | 4 | 16 bytes | 0 | 1: [submitGfxTask](../progress/src/submitGfxTask.c "[[submitGfxTask]]") |
| `S_audioApplyGroupParam_arg0` | 4 | 160 bytes | 0 | 1: [audioApplyGroupParam](../progress/src/audioApplyGroupParam.c "[[audioApplyGroupParam]]") |
| `S_readSpinEffectParams_arg0` | 4 | 216 bytes | 0 | 1: [readSpinEffectParams](../progress/src/readSpinEffectParams.c "[[readSpinEffectParams]]") |
| `S_readLfoParams_arg0` | 4 | 216 bytes | 0 | 1: [readLfoParams](../progress/src/readLfoParams.c "[[readLfoParams]]") |
| `S_type4773` | 4 | 20 bytes | 0 | 1: [alSynAllocVoice](../src/main/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type4799` | 4 | 16 bytes | 0 | 1: [alSynSetPitch](../src/main/alSynSetPitch.c "[[alSynSetPitch]]") |
| `S_type4811` | 4 | 16 bytes | 0 | 1: [alSynSetFXMix](../src/main/alSynSetFXMix.c "[[alSynSetFXMix]]") |
| `S_type4816` | 4 | 16 bytes | 0 | 1: [alSynSetPan](../src/main/alSynSetPan.c "[[alSynSetPan]]") |
| `S_guScaleF_arg0` | 4 | 64 bytes | 0 | 1: [guScaleF](../src/main/guScaleF.c "[[guScaleF]]") |
| `S_osContGetReadData_arg0` | 4 | 5 bytes | 0 | 1: [osContGetReadData](../src/main/osContGetReadData.c "[[osContGetReadData]]") |
| `S_D_80093390` | 4 | 16 bytes | 0 | 1: [computeRampRate](../progress/src/computeRampRate.c "[[computeRampRate]]") |
| `S_type5416` | 4 | 16 bytes | 0 | 1: [\_loadOutputBuffer](../src/main/_loadOutputBuffer.c "[[_loadOutputBuffer]]") |
| `S__filterBuffer_arg0` | 4 | 48 bytes | 0 | 1: [\_filterBuffer](../src/main/_filterBuffer.c "[[_filterBuffer]]") |
| `S_bzero_arg0` | 4 | 16 bytes | 0 | 1: `bzero` |
| `S__Ldunscale_arg1` | 4 | 8 bytes | 0 | 1: `_Ldunscale` |
| `S_lldiv_arg0` | 4 | 16 bytes | 0 | 1: `lldiv` |
| `S_memCompare_arg0` | 4 | 7 bytes | 0 | 1: [memCompare](../progress/src/memCompare.c "[[memCompare]]") |
| `S_memCompare_arg1` | 4 | 7 bytes | 0 | 1: [memCompare](../progress/src/memCompare.c "[[memCompare]]") |
| `S_memset_arg0` | 4 | 7 bytes | 0 | 1: [memset](../progress/src/memset.c "[[memset]]") |
| `S_copyObjPosition_arg0` | 3 | 36 bytes | 0 | 1: [copyObjPosition](../progress/src/copyObjPosition.c "[[copyObjPosition]]") |
| `S_copyObjPosition_arg1` | 3 | 12 bytes | 0 | 1: [copyObjPosition](../progress/src/copyObjPosition.c "[[copyObjPosition]]") |
| `S_objSetPosition_arg1` | 3 | 12 bytes | 0 | 1: [objSetPosition](../src/main/objSetPosition.c "[[objSetPosition]]") |
| `S_setObjHeading_arg0` | 3 | 72 bytes | 0 | 1: [setObjHeading](../progress/src/setObjHeading.c "[[setObjHeading]]") |
| `S_objSetMoveTarget_arg1` | 3 | 6 bytes | 0 | 1: [objSetMoveTarget](../progress/src/objSetMoveTarget.c "[[objSetMoveTarget]]") |
| `S_startEntityMove_arg1` | 3 | 6 bytes | 0 | 1: [startEntityMove](../progress/src/startEntityMove.c "[[startEntityMove]]") |
| `S_actorStartMove_arg1` | 3 | 6 bytes | 0 | 1: [actorStartMove](../progress/src/actorStartMove.c "[[actorStartMove]]") |
| `S_getBoneEuler_arg2` | 3 | 12 bytes | 0 | 1: [getBoneEuler](../progress/src/getBoneEuler.c "[[getBoneEuler]]") |
| `S_updateBoneTree_arg2` | 3 | 12 bytes | 0 | 1: [updateBoneTree](../progress/src/updateBoneTree.c "[[updateBoneTree]]") |
| `S_pathInsertCell_arg0` | 3 | 20 bytes | 0 | 1: [pathInsertCell](../progress/src/pathInsertCell.c "[[pathInsertCell]]") |
| `S_planEntityPath_arg1` | 3 | 12 bytes | 0 | 1: [planEntityPath](../src/ai/planEntityPath.c "[[planEntityPath]]") |
| `S_vec3Length_arg0` | 3 | 12 bytes | 0 | 1: [vec3Length](../progress/src/vec3Length.c "[[vec3Length]]") |
| `S_getSoundVolumeAndPan_arg0` | 3 | 36 bytes | 0 | 1: [getSoundVolumeAndPan](../progress/src/getSoundVolumeAndPan.c "[[getSoundVolumeAndPan]]") |
| `S_type662` | 3 | 12 bytes | 0 | 1: [cacheCreateTable](../progress/src/cacheCreateTable.c "[[cacheCreateTable]]") |
| `S_getCamDesiredPos_arg0` | 3 | 12 bytes | 0 | 1: [getCamDesiredPos](../progress/src/getCamDesiredPos.c "[[getCamDesiredPos]]") |
| `S_boxInViewCone_arg1` | 3 | 12 bytes | 0 | 1: [boxInViewCone](../src/collision/boxInViewCone.c "[[boxInViewCone]]") |
| `S_boxInViewCone_arg3` | 3 | 12 bytes | 0 | 1: [boxInViewCone](../src/collision/boxInViewCone.c "[[boxInViewCone]]") |
| `S_boxInViewCone_arg2` | 3 | 12 bytes | 0 | 1: [boxInViewCone](../src/collision/boxInViewCone.c "[[boxInViewCone]]") |
| `S_collisionBank_0` | 3 | 16 bytes | 0 | 1: [loadCollisionArea](../progress/src/loadCollisionArea.c "[[loadCollisionArea]]") |
| `S_getActorBounds_arg1` | 3 | 12 bytes | 0 | 1: [getActorBounds](../progress/src/getActorBounds.c "[[getActorBounds]]") |
| `S_updateActorPathCell_arg0` | 3 | 122 bytes | 0 | 1: [updateActorPathCell](../progress/src/updateActorPathCell.c "[[updateActorPathCell]]") |
| `S_traceRayToBox_arg0` | 3 | 12 bytes | 0 | 1: [traceRayToBox](../progress/src/traceRayToBox.c "[[traceRayToBox]]") |
| `S_sweepHitBodyCylinder_arg0` | 3 | 12 bytes | 0 | 1: [sweepHitBodyCylinder](../src/collision/sweepHitBodyCylinder.c "[[sweepHitBodyCylinder]]") |
| `S_sweepHitBoxFace_arg0` | 3 | 12 bytes | 0 | 1: [sweepHitBoxFace](../src/collision/sweepHitBoxFace.c "[[sweepHitBoxFace]]") |
| `S_sweepHitBoxTop_arg0` | 3 | 12 bytes | 0 | 1: [sweepHitBoxTop](../progress/src/sweepHitBoxTop.c "[[sweepHitBoxTop]]") |
| `S_initSegment_arg1` | 3 | 12 bytes | 0 | 1: [initSegment](../progress/src/initSegment.c "[[initSegment]]") |
| `S_initSegment_arg2` | 3 | 12 bytes | 0 | 1: [initSegment](../progress/src/initSegment.c "[[initSegment]]") |
| `S_moveBlocked_arg0` | 3 | 12 bytes | 0 | 1: [moveBlocked](../src/collision/moveBlocked.c "[[moveBlocked]]") |
| `S_moveBlocked_arg1` | 3 | 12 bytes | 0 | 1: [moveBlocked](../src/collision/moveBlocked.c "[[moveBlocked]]") |
| `S_resolveSweepPosition_arg1` | 3 | 12 bytes | 0 | 1: [resolveSweepPosition](../src/collision/resolveSweepPosition.c "[[resolveSweepPosition]]") |
| `S_resolveSweepPosition_arg2` | 3 | 12 bytes | 0 | 1: [resolveSweepPosition](../src/collision/resolveSweepPosition.c "[[resolveSweepPosition]]") |
| `S_resolveSweepPosition_arg3` | 3 | 12 bytes | 0 | 1: [resolveSweepPosition](../src/collision/resolveSweepPosition.c "[[resolveSweepPosition]]") |
| `S_setObjBoundsBox_arg1` | 3 | 6 bytes | 0 | 1: [setObjBoundsBox](../progress/src/setObjBoundsBox.c "[[setObjBoundsBox]]") |
| `S_setObjBoundsBox_arg2` | 3 | 6 bytes | 0 | 1: [setObjBoundsBox](../progress/src/setObjBoundsBox.c "[[setObjBoundsBox]]") |
| `S_puffVtxA_0` | 3 | 15 bytes | 0 | 1: [partInit](../progress/src/partInit.c "[[partInit]]") |
| `S_spawnEffectParticles_arg0` | 3 | 6 bytes | 0 | 1: [spawnEffectParticles](../progress/src/spawnEffectParticles.c "[[spawnEffectParticles]]") |
| `S_spawnParticle_arg3` | 3 | 3 bytes | 0 | 1: [spawnParticle](../progress/src/spawnParticle.c "[[spawnParticle]]") |
| `S_sweepAreaHit_arg0` | 3 | 12 bytes | 0 | 1: [sweepAreaHit](../src/main/sweepAreaHit.c "[[sweepAreaHit]]") |
| `S_sweepAreaHit_arg1` | 3 | 12 bytes | 0 | 1: [sweepAreaHit](../src/main/sweepAreaHit.c "[[sweepAreaHit]]") |
| `S_addEffectSlot_arg0` | 3 | 36 bytes | 0 | 1: [addEffectSlot](../progress/src/addEffectSlot.c "[[addEffectSlot]]") |
| `S_particleTint` | 3 | 3 bytes | 0 | 1: [spawnObjParticle](../progress/src/spawnObjParticle.c "[[spawnObjParticle]]") |
| `S_optionBlips` | 3 | 14 bytes | 0 | 1: [runOptionMenu](../progress/src/runOptionMenu.c "[[runOptionMenu]]") |
| `S_setSightTarget_arg0` | 3 | 6 bytes | 0 | 1: [setSightTarget](../progress/src/setSightTarget.c "[[setSightTarget]]") |
| `S_getSavedMoveVec_arg0` | 3 | 12 bytes | 0 | 1: [getSavedMoveVec](../progress/src/getSavedMoveVec.c "[[getSavedMoveVec]]") |
| `S_pointInBox_arg0` | 3 | 12 bytes | 0 | 1: [pointInBox](../progress/src/pointInBox.c "[[pointInBox]]") |
| `S_type2630` | 3 | 14 bytes | 0 | 1: [syncSlotSettings](../progress/src/syncSlotSettings.c "[[syncSlotSettings]]") |
| `S_type2632` | 3 | 11 bytes | 0 | 1: [refreshMenuUnlocks](../progress/src/refreshMenuUnlocks.c "[[refreshMenuUnlocks]]") |
| `S_showMenuBlips_arg0` | 3 | 6 bytes | 0 | 1: [showMenuBlips](../progress/src/showMenuBlips.c "[[showMenuBlips]]") |
| `S_menuScreenModels` | 3 | 6 bytes | 0 | 1: [runMenuTitleScreen](../src/menu/runMenuTitleScreen.c "[[runMenuTitleScreen]]") |
| `S_getObjStateByte_arg0` | 3 | 176 bytes | 0 | 1: [getObjStateByte](../progress/src/getObjStateByte.c "[[getObjStateByte]]") |
| `S_setShortVec3_arg0` | 3 | 134 bytes | 0 | 1: [setShortVec3](../progress/src/setShortVec3.c "[[setShortVec3]]") |
| `S_radarAddBody_arg0` | 3 | 36 bytes | 0 | 1: [drawRadar](../src/hud/drawRadar.c "[[drawRadar]]") |
| `S_type3054` | 3 | 176 bytes | 0 | 1: [getRefDistance](../src/ai/getRefDistance.c "[[getRefDistance]]") |
| `S_type3059` | 3 | 176 bytes | 0 | 1: [getRefDistance](../src/ai/getRefDistance.c "[[getRefDistance]]") |
| `S_type3063` | 3 | 36 bytes | 0 | 1: [getRefDistance](../src/ai/getRefDistance.c "[[getRefDistance]]") |
| `S_type3064` | 3 | 8 bytes | 0 | 1: [getRefDistance](../src/ai/getRefDistance.c "[[getRefDistance]]") |
| `S_type3065` | 3 | 36 bytes | 0 | 1: [getRefDistance](../src/ai/getRefDistance.c "[[getRefDistance]]") |
| `S_type3068` | 3 | 36 bytes | 0 | 1: [checkActorSight](../src/ai/checkActorSight.c "[[checkActorSight]]") |
| `S_type3072` | 3 | 8 bytes | 0 | 1: [checkActorSight](../src/ai/checkActorSight.c "[[checkActorSight]]") |
| `S_type3076` | 3 | 36 bytes | 0 | 1: [checkSightCondition](../src/ai/checkSightCondition.c "[[checkSightCondition]]") |
| `S_type3080` | 3 | 8 bytes | 0 | 1: [checkSightCondition](../src/ai/checkSightCondition.c "[[checkSightCondition]]") |
| `S_type3121` | 3 | 36 bytes | 0 | 1: [scriptGetObjFloorHeight](../progress/src/scriptGetObjFloorHeight.c "[[scriptGetObjFloorHeight]]") |
| `S_initStageTask_arg0` | 3 | 18 bytes | 0 | 1: [initStageTask](../progress/src/initStageTask.c "[[initStageTask]]") |
| `S_type3268` | 3 | 76 bytes | 0 | 1: [scriptResetInteractorActor](../progress/src/scriptResetInteractorActor.c "[[scriptResetInteractorActor]]") |
| `S_type3410` | 3 | 36 bytes | 0 | 1: [scriptAttachActor](../progress/src/scriptAttachActor.c "[[scriptAttachActor]]") |
| `S_type3467` | 3 | 8 bytes | 0 | 1: [scriptSpawnEffect](../progress/src/scriptSpawnEffect.c "[[scriptSpawnEffect]]") |
| `S_type3569` | 3 | 36 bytes | 0 | 1: [scriptPlaceOnSurface](../progress/src/scriptPlaceOnSurface.c "[[scriptPlaceOnSurface]]") |
| `S_type3578` | 3 | 8 bytes | 0 | 1: [scriptSetSightSpot](../progress/src/scriptSetSightSpot.c "[[scriptSetSightSpot]]") |
| `S_type3622` | 3 | 8 bytes | 0 | 1: [scriptStartMoveToSpot](../progress/src/scriptStartMoveToSpot.c "[[scriptStartMoveToSpot]]") |
| `S_type3629` | 3 | 8 bytes | 0 | 1: [scriptMoveActorToSpotPos](../progress/src/scriptMoveActorToSpotPos.c "[[scriptMoveActorToSpotPos]]") |
| `S_offsetObjectPosition_arg0` | 3 | 60 bytes | 0 | 1: [offsetObjectPosition](../src/main/offsetObjectPosition.c "[[offsetObjectPosition]]") |
| `S_vec3Cross_arg1` | 3 | 12 bytes | 0 | 1: [vec3Cross](../progress/src/vec3Cross.c "[[vec3Cross]]") |
| `S_vec3Cross_arg2` | 3 | 12 bytes | 0 | 1: [vec3Cross](../progress/src/vec3Cross.c "[[vec3Cross]]") |
| `S_vec3Cross_arg0` | 3 | 12 bytes | 0 | 1: [vec3Cross](../progress/src/vec3Cross.c "[[vec3Cross]]") |
| `S_getEntryHandle_arg0` | 3 | 12 bytes | 0 | 1: [getEntryHandle](../progress/src/getEntryHandle.c "[[getEntryHandle]]") |
| `S_findNamedEntry_arg0` | 3 | 12 bytes | 0 | 1: [findNamedEntry](../progress/src/findNamedEntry.c "[[findNamedEntry]]") |
| `S_dmaReadNamedEntry_arg0` | 3 | 12 bytes | 0 | 1: [dmaReadNamedEntry](../progress/src/dmaReadNamedEntry.c "[[dmaReadNamedEntry]]") |
| `S_loadPakEntryByName_arg0` | 3 | 12 bytes | 0 | 1: [loadPakEntryByName](../progress/src/loadPakEntryByName.c "[[loadPakEntryByName]]") |
| `S_loadBankByName_arg0` | 3 | 12 bytes | 0 | 1: [loadBankByName](../progress/src/loadBankByName.c "[[loadBankByName]]") |
| `S_readFlagAndCopyPos_arg0` | 3 | 177 bytes | 0 | 1: [readFlagAndCopyPos](../progress/src/readFlagAndCopyPos.c "[[readFlagAndCopyPos]]") |
| `S_readSpinEffectParams_arg1` | 3 | 3 bytes | 0 | 1: [readSpinEffectParams](../progress/src/readSpinEffectParams.c "[[readSpinEffectParams]]") |
| `S_readLfoParams_arg1` | 3 | 3 bytes | 0 | 1: [readLfoParams](../progress/src/readLfoParams.c "[[readLfoParams]]") |
| `S_readObjStateBytes_arg1` | 3 | 3 bytes | 0 | 1: [readObjStateBytes](../progress/src/readObjStateBytes.c "[[readObjStateBytes]]") |
| `S_readObjStateBytes_arg0` | 3 | 209 bytes | 0 | 1: [readObjStateBytes](../progress/src/readObjStateBytes.c "[[readObjStateBytes]]") |
| `S_readBendRange_arg0` | 3 | 112 bytes | 0 | 1: [readBendRange](../progress/src/readBendRange.c "[[readBendRange]]") |
| `S_amInit_arg3` | 3 | 12 bytes | 0 | 1: [amInit](../src/audio/amInit.c "[[amInit]]") |
| `S_D_800A9288_0` | 3 | 120 bytes | 0 | 1: [amInit](../src/audio/amInit.c "[[amInit]]") |
| `S_alHeapDBAlloc_arg2` | 3 | 12 bytes | 0 | 1: `alHeapDBAlloc` |
| `S_alSynAllocVoice_arg2` | 3 | 5 bytes | 0 | 1: [alSynAllocVoice](../src/main/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type4774` | 3 | 10 bytes | 0 | 1: [alSynAllocVoice](../src/main/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type4787` | 3 | 10 bytes | 0 | 1: [alSynStopVoice](../src/main/alSynStopVoice.c "[[alSynStopVoice]]") |
| `S_guMtxL2F_arg1` | 3 | 36 bytes | 0 | 1: `guMtxL2F` |
| `S_guTranslateF_arg0` | 3 | 60 bytes | 0 | 1: [guTranslateF](../src/main/guTranslateF.c "[[guTranslateF]]") |
| `S___osEepStatus_arg1` | 3 | 4 bytes | 0 | 1: `__osEepStatus` |
| `S___osContGetInitData_arg1` | 3 | 4 bytes | 0 | 1: [\_\_osContGetInitData](../progress/src/__osContGetInitData.c "[[__osContGetInitData]]") |
| `S___osPfsGetOneChannelData_arg1` | 3 | 4 bytes | 0 | 1: [\_\_osPfsGetOneChannelData](../src/main/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]") |
| `S___osPfsGetInitData_arg1` | 3 | 4 bytes | 0 | 1: [\_\_osPfsGetInitData](../progress/src/__osPfsGetInitData.c "[[__osPfsGetInitData]]") |
| `S___osEnqueueThread_arg1` | 3 | 12 bytes | 0 | 1: `__osEnqueueThread` |
| `S_type5245` | 3 | 40 bytes | 0 | 1: `alFxNew` |
| `S_alEnvmixerParam_arg2` | 3 | 76 bytes | 0 | 1: [alEnvmixerParam](../src/main/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S___osCheckPackId_arg1` | 3 | 32 bytes | 0 | 1: `__osCheckPackId` |
| `S___osPfsSelectBank_arg0` | 3 | 102 bytes | 0 | 1: [\_\_osPfsSelectBank](../src/main/__osPfsSelectBank.c "[[__osPfsSelectBank]]") |
| `S_initInodeCache_arg1` | 3 | 513 bytes | 0 | 1: [initInodeCache](../progress/src/initInodeCache.c "[[initInodeCache]]") |
| `S_countInodeCopies_arg2` | 3 | 258 bytes | 0 | 1: [countInodeCopies](../progress/src/countInodeCopies.c "[[countInodeCopies]]") |
| `S_D_80093708` | 3 | 3 bytes | 0 | 1: `_Ldtob` |
| `S_strcpy_arg0` | 3 | 5 bytes | 0 | 1: [strcpy](../src/main/strcpy.c "[[strcpy]]") |
| `S_updateObjAnimProgress_arg0` | 2 | 80 bytes | 0 | 1: [updateObjAnimProgress](../progress/src/updateObjAnimProgress.c "[[updateObjAnimProgress]]") |
| `S_actorInRect_arg0` | 2 | 36 bytes | 0 | 1: [actorInRect](../progress/src/actorInRect.c "[[actorInRect]]") |
| `S_isObjInRect_arg0` | 2 | 36 bytes | 0 | 1: [isObjInRect](../progress/src/isObjInRect.c "[[isObjInRect]]") |
| `S_setObjLinkedSlot_arg0` | 2 | 22 bytes | 0 | 1: [setObjLinkedSlot](../progress/src/setObjLinkedSlot.c "[[setObjLinkedSlot]]") |
| `S_resumeActiveInteractor_arg0` | 2 | 24 bytes | 0 | 1: [resumeActiveInteractor](../progress/src/resumeActiveInteractor.c "[[resumeActiveInteractor]]") |
| `S_releaseActorResource_arg0` | 2 | 19 bytes | 0 | 1: [releaseActorResource](../progress/src/releaseActorResource.c "[[releaseActorResource]]") |
| `S_loadActorBank_arg0` | 2 | 19 bytes | 0 | 1: [loadActorBank](../progress/src/loadActorBank.c "[[loadActorBank]]") |
| `S_getBoneEuler_arg0` | 2 | 22 bytes | 0 | 1: [getBoneEuler](../progress/src/getBoneEuler.c "[[getBoneEuler]]") |

The 400 most used of 514 layouts.

```c
typedef struct S_spawnTask_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_updateObjMove_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0x9C];
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ u16 unk_A6; /* 2 functions */
    /* 0xA8 */ s32 unk_A8; /* 2 functions */
    /* 0xAC */ struct S_spawnTask_arg0 *unk_AC; /* 90 functions */
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ s16 unk_B2; /* 1 function */
    /* 0xB4 */ u8 unk_B4; /* 2 functions */
    /* 0xB5 */ u8 unk_B5[0x3];
    /* 0xB8 */ struct S_spawnTask_arg0_B8 *unk_B8; /* 3 functions */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ struct S_spawnTask_arg0_C4 *unk_C4; /* 3 functions */
    /* 0xC8 */ s32 unk_C8; /* 2 functions */
} S_spawnTask_arg0; /* at least 0xCC bytes */
```

```c
typedef struct S_updateObjMove_arg0 {
    /* 0x00 */ struct S_spawnTask_arg0 *unk_00; /* 4 functions; also u16 at 0x2 */
    /* 0x04 */ struct S_applyRootMotion_arg0 *unk_04; /* 40 functions */
    /* 0x08 */ struct S_D_000BAA88 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ u8 unk_12; /* 19 functions */
    /* 0x13 */ u8 unk_13; /* 8 functions */
    /* 0x14 */ u16 unk_14; /* 3 functions */
    /* 0x16 */ u16 unk_16; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 35 functions */
    /* 0x1C */ f32 unk_1C; /* 30 functions */
    /* 0x20 */ f32 unk_20; /* 35 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ u16 unk_30; /* 2 functions */
    /* 0x32 */ u16 unk_32; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ f32 unk_38; /* 3 functions */
    /* 0x3C */ f32 unk_3C; /* 3 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 23 functions */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 4 functions */
    /* 0x50 */ u8 unk_50[0x2];
    /* 0x52 */ u16 unk_52; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 5 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ struct S_updateObjMove_arg0 *unk_5C; /* 4 functions */
    /* 0x60 */ struct S_updateObjMove_arg0 *unk_60; /* 7 functions */
    /* 0x64 */ struct S_updateObjMove_arg0 *unk_64; /* 2 functions */
    /* 0x68 */ u16 unk_68; /* 4 functions */
    /* 0x6A */ u16 unk_6A; /* 3 functions */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 3 functions */
    /* 0x78 */ u16 unk_78; /* 1 function */
    /* 0x7A */ u16 unk_7A; /* 4 functions */
    /* 0x7C */ s16 unk_7C; /* 2 functions */
    /* 0x7E */ u8 unk_7E; /* 3 functions */
} S_updateObjMove_arg0; /* at least 0x7F bytes */
```

```c
typedef struct S_applyRootMotion_arg0 {
    /* 0x00 */ struct S_D_000BAA88 *unk_00; /* 7 functions; 1 read it as s16; also s16 at 0x2 */
    /* 0x04 */ s16 unk_04; /* 16 functions; 2 read it as s32 */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 6 functions; 4 read it as s32 */
    /* 0x0A */ s16 unk_0A; /* 6 functions */
    /* 0x0C */ u16 unk_0C; /* 18 functions */
    /* 0x0E */ s16 unk_0E; /* 6 functions */
    /* 0x10 */ f32 unk_10; /* 4 functions; 3 read it as s32 */
    /* 0x14 */ u16 unk_14; /* 4 functions; 1 read it as f32 */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 9 functions; 4 read it as f32 */
    /* 0x1A */ s16 unk_1A; /* 8 functions */
    /* 0x1C */ s16 unk_1C; /* 9 functions; also u8 at 0x1D */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 1 function; also s16 at 0x22 */
    /* 0x24 */ s16 unk_24; /* 4 functions */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ s16 unk_28; /* 4 functions */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 4 functions */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 5 functions */
    /* 0x38 */ s16 unk_38; /* 5 functions */
    /* 0x3A */ s16 unk_3A; /* 5 functions */
    /* 0x3C */ s16 unk_3C; /* 5 functions */
    /* 0x3E */ s16 unk_3E; /* 5 functions */
    /* 0x40 */ s16 unk_40; /* 5 functions */
    /* 0x42 */ s16 unk_42; /* 5 functions */
    /* 0x44 */ f32 unk_44; /* 6 functions */
    /* 0x48 */ f32 unk_48; /* 4 functions */
    /* 0x4C */ f32 unk_4C; /* 5 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C; /* 2 functions */
    /* 0x5D */ u8 unk_5D; /* 6 functions */
    /* 0x5E */ u8 unk_5E; /* 5 functions */
    /* 0x5F */ u8 unk_5F; /* 4 functions */
    /* 0x60 */ u16 unk_60; /* 4 functions */
    /* 0x62 */ u16 unk_62; /* 9 functions */
    /* 0x64 */ u16 unk_64; /* 4 functions */
    /* 0x66 */ u8 unk_66[0x2];
    /* 0x68 */ struct S_updateObjMove_arg0 *unk_68; /* 3 functions */
    /* 0x6C */ u16 unk_6C; /* 7 functions */
    /* 0x6E */ u8 unk_6E; /* 3 functions */
    /* 0x6F */ u8 unk_6F; /* 4 functions */
    /* 0x70 */ f32 unk_70; /* 6 functions */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u32 unk_7C; /* 1 function; also s16 at 0x7E */
    /* 0x80 */ s32 unk_80; /* 1 function; also s16 at 0x82 */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ struct S_updateObjMove_arg0 *unk_88; /* 3 functions; 3 read it as s16; also u16 at 0x8A */
    /* 0x8C */ u16 unk_8C; /* 8 functions */
    /* 0x8E */ u16 unk_8E; /* 3 functions; also u8 at 0x8F */
    /* 0x90 */ f32 unk_90; /* 4 functions; 3 read it as s16; also u16 at 0x92 */
    /* 0x94 */ f32 unk_94; /* 1 function; 1 read it as s16 */
    /* 0x98 */ s32 unk_98; /* 2 functions */
    /* 0x9C */ u32 unk_9C; /* 1 function; also s16 at 0x9E */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ struct S_updateObjMove_arg0 *unk_A8; /* 3 functions */
    /* 0xAC */ s32 unk_AC; /* 4 functions; 2 read it as s16; also s8 at 0xAF */
    /* 0xB0 */ f32 unk_B0; /* 4 functions */
    /* 0xB4 */ f32 unk_B4; /* 2 functions */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x42];
    /* 0x10A */ u16 unk_10A; /* 1 function */
    /* 0x10C */ u8 unk_10C[0xA4];
    /* 0x1B0 */ s16 unk_1B0; /* 1 function */
    /* 0x1B2 */ s16 unk_1B2; /* 1 function */
    /* 0x1B4 */ s16 unk_1B4; /* 1 function */
    /* 0x1B6 */ u8 unk_1B6[0xA12];
    /* 0xBC8 */ struct S_updateObjMove_arg0 *unk_BC8; /* 14 functions */
} S_applyRootMotion_arg0; /* at least 0xBCC bytes */
```

```c
typedef struct S_viewOrigin {
    /* 0x00 */ f32 unk_00; /* 42 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x60];
    /* 0x9C */ s16 unk_9C; /* 1 function */
} S_viewOrigin; /* at least 0x9E bytes */
```

```c
typedef struct S_camMode {
    /* 0x00 */ u16 unk_00; /* 33 functions */
    /* 0x02 */ u8 unk_02[0x28];
    /* 0x2A */ s8 unk_2A; /* 1 function */
} S_camMode; /* at least 0x2B bytes */
```

```c
typedef struct S_updateSeqChannel_arg0 {
    /* 0x00 */ struct S_updateSeqChannel_arg0_78 *unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ struct S_updateSeqChannel_arg0_80 *unk_30; /* 3 functions */
    /* 0x34 */ struct S_updateSeqChannel_arg0_84 *unk_34; /* 3 functions */
    /* 0x38 */ s32 unk_38; /* 3 functions */
    /* 0x3C */ s32 unk_3C; /* 5 functions */
    /* 0x40 */ s32 unk_40; /* 11 functions */
    /* 0x44 */ s32 unk_44; /* 5 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ struct S_startSongVoices_arg0 *unk_70; /* 5 functions */
    /* 0x74 */ struct S_updateSeqChannel_arg0_74 *unk_74; /* 2 functions */
    /* 0x78 */ struct S_updateSeqChannel_arg0_78 *unk_78; /* 2 functions */
    /* 0x7C */ struct S_updateSeqChannel_arg0_7C *unk_7C; /* 1 function */
    /* 0x80 */ struct S_updateSeqChannel_arg0_80 *unk_80; /* 1 function */
    /* 0x84 */ struct S_updateSeqChannel_arg0_84 *unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 3 functions */
    /* 0x90 */ s16 unk_90; /* 1 function */
    /* 0x92 */ u16 unk_92; /* 3 functions */
    /* 0x94 */ u16 unk_94; /* 3 functions */
    /* 0x96 */ s16 unk_96; /* 2 functions */
    /* 0x98 */ u16 unk_98; /* 2 functions */
    /* 0x9A */ u16 unk_9A; /* 1 function */
    /* 0x9C */ u16 unk_9C; /* 1 function */
    /* 0x9E */ u16 unk_9E; /* 9 functions */
    /* 0xA0 */ u16 unk_A0; /* 2 functions */
    /* 0xA2 */ u16 unk_A2; /* 4 functions */
    /* 0xA4 */ u16 unk_A4; /* 1 function */
    /* 0xA6 */ u16 unk_A6; /* 1 function */
    /* 0xA8 */ s16 unk_A8; /* 2 functions */
    /* 0xAA */ u16 unk_AA; /* 1 function */
    /* 0xAC */ u16 unk_AC; /* 1 function */
    /* 0xAE */ u8 unk_AE; /* 1 function */
    /* 0xAF */ u8 unk_AF; /* 1 function */
    /* 0xB0 */ u8 unk_B0; /* 1 function */
    /* 0xB1 */ u8 unk_B1; /* 1 function */
    /* 0xB2 */ u8 unk_B2; /* 1 function */
    /* 0xB3 */ u8 unk_B3; /* 3 functions */
    /* 0xB4 */ u8 unk_B4; /* 2 functions */
    /* 0xB5 */ u8 unk_B5; /* 4 functions */
    /* 0xB6 */ u8 unk_B6; /* 2 functions */
    /* 0xB7 */ u8 unk_B7; /* 3 functions */
    /* 0xB8 */ u8 unk_B8; /* 3 functions */
    /* 0xB9 */ u8 unk_B9; /* 2 functions */
    /* 0xBA */ u8 unk_BA; /* 2 functions */
    /* 0xBB */ u8 unk_BB; /* 4 functions */
    /* 0xBC */ u8 unk_BC; /* 4 functions */
    /* 0xBD */ u8 unk_BD; /* 3 functions */
    /* 0xBE */ u8 unk_BE; /* 2 functions */
    /* 0xBF */ u8 unk_BF; /* 2 functions */
    /* 0xC0 */ u8 unk_C0; /* 2 functions */
    /* 0xC1 */ u8 unk_C1; /* 4 functions */
    /* 0xC2 */ u8 unk_C2; /* 1 function */
    /* 0xC3 */ u8 unk_C3; /* 2 functions */
    /* 0xC4 */ u8 unk_C4; /* 2 functions */
    /* 0xC5 */ u8 unk_C5; /* 2 functions */
    /* 0xC6 */ u8 unk_C6; /* 2 functions */
    /* 0xC7 */ u8 unk_C7; /* 2 functions */
    /* 0xC8 */ u8 unk_C8; /* 2 functions */
    /* 0xC9 */ s8 unk_C9; /* 2 functions */
    /* 0xCA */ u8 unk_CA; /* 1 function */
    /* 0xCB */ u8 unk_CB; /* 1 function */
    /* 0xCC */ u8 unk_CC; /* 3 functions */
    /* 0xCD */ u8 unk_CD; /* 1 function */
    /* 0xCE */ u8 unk_CE; /* 1 function */
    /* 0xCF */ u8 unk_CF; /* 1 function */
    /* 0xD0 */ u8 unk_D0; /* 1 function */
    /* 0xD1 */ u8 unk_D1; /* 2 functions */
    /* 0xD2 */ u8 unk_D2; /* 2 functions */
    /* 0xD3 */ u8 unk_D3[0x1];
    /* 0xD4 */ f32 unk_D4; /* 1 function */
} S_updateSeqChannel_arg0; /* at least 0xD8 bytes */
```

```c
typedef struct S_viewFovDeg {
    /* 0x00 */ f32 unk_00; /* 23 functions */
    /* 0x04 */ u8 unk_04[0x40];
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 2 functions */
} S_viewFovDeg; /* at least 0x50 bytes */
```

```c
typedef struct S_audioSynth {
    /* 0x00 */ struct S_audioPlayer *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_audioSynth_C *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 9 functions */
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_linkAudioNode_arg0 *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_alAuxBusNew_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 4 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
} S_audioSynth; /* at least 0x4C bytes */
```

```c
typedef struct S_D_000BAA88 {
    /* 0x00 */ s16 unk_00; /* 7 functions; 6 read it as s32; 1 read it as s8; also s8 at 0x1 */
    /* 0x02 */ s16 unk_02; /* 7 functions; 1 read it as s8; also s8 at 0x3 */
    /* 0x04 */ s16 unk_04; /* 8 functions; 3 read it as s32; 1 read it as s8; also s8 at 0x5 */
    /* 0x06 */ u16 unk_06; /* 4 functions; 1 read it as s8; also s8 at 0x7 */
    /* 0x08 */ s16 unk_08; /* 6 functions; 4 read it as s32; 1 read it as s8; also s8 at 0x9 */
    /* 0x0A */ s16 unk_0A; /* 6 functions; 1 read it as s8 */
    /* 0x0C */ struct S_D_000BAA88 *unk_0C; /* 3 functions; 2 read it as s8; also s8 at 0xD; also s8 at 0xE */
    /* 0x10 */ s16 unk_10; /* 7 functions; 1 read it as s8; also s8 at 0x11 */
    /* 0x12 */ s16 unk_12; /* 7 functions; 1 read it as s8; also s8 at 0x13 */
    /* 0x14 */ s16 unk_14; /* 7 functions; 1 read it as s8; also s8 at 0x15 */
    /* 0x16 */ s16 unk_16; /* 3 functions; 1 read it as s8; also s8 at 0x17 */
    /* 0x18 */ s16 unk_18; /* 6 functions; 1 read it as s8; also s8 at 0x19 */
    /* 0x1A */ s16 unk_1A; /* 6 functions; 1 read it as s8 */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ u8 unk_1F[0x1];
    /* 0x20 */ s16 unk_20; /* 7 functions */
    /* 0x22 */ s16 unk_22; /* 7 functions */
    /* 0x24 */ s16 unk_24; /* 7 functions */
    /* 0x26 */ s16 unk_26; /* 3 functions */
    /* 0x28 */ s16 unk_28; /* 6 functions */
    /* 0x2A */ s16 unk_2A; /* 6 functions */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F[0x1];
    /* 0x30 */ s16 unk_30; /* 5 functions */
    /* 0x32 */ s16 unk_32; /* 5 functions */
    /* 0x34 */ s16 unk_34; /* 5 functions */
    /* 0x36 */ s16 unk_36; /* 3 functions */
    /* 0x38 */ s16 unk_38; /* 5 functions */
    /* 0x3A */ s16 unk_3A; /* 5 functions */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ s16 unk_40; /* 2 functions */
    /* 0x42 */ s16 unk_42; /* 2 functions */
    /* 0x44 */ s16 unk_44; /* 2 functions */
    /* 0x46 */ s16 unk_46; /* 2 functions */
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ s16 unk_4A; /* 2 functions */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s16 unk_50; /* 2 functions */
    /* 0x52 */ s16 unk_52; /* 2 functions */
    /* 0x54 */ s16 unk_54; /* 2 functions */
    /* 0x56 */ s16 unk_56; /* 2 functions */
    /* 0x58 */ s16 unk_58; /* 2 functions */
    /* 0x5A */ s16 unk_5A; /* 2 functions */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s16 unk_60; /* 2 functions */
    /* 0x62 */ s16 unk_62; /* 2 functions */
    /* 0x64 */ s16 unk_64; /* 2 functions */
    /* 0x66 */ s16 unk_66; /* 2 functions */
    /* 0x68 */ s16 unk_68; /* 2 functions */
    /* 0x6A */ s16 unk_6A; /* 2 functions */
    /* 0x6C */ u8 unk_6C[0x4];
    /* 0x70 */ s16 unk_70; /* 2 functions */
    /* 0x72 */ s16 unk_72; /* 2 functions */
    /* 0x74 */ s16 unk_74; /* 2 functions */
    /* 0x76 */ s16 unk_76; /* 2 functions */
    /* 0x78 */ s16 unk_78; /* 2 functions */
    /* 0x7A */ s16 unk_7A; /* 2 functions */
    /* 0x7C */ u8 unk_7C[0x4];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ s16 unk_86; /* 1 function */
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ s16 unk_8A; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x4];
    /* 0x90 */ s16 unk_90; /* 1 function */
    /* 0x92 */ s16 unk_92; /* 1 function */
    /* 0x94 */ s16 unk_94; /* 1 function */
    /* 0x96 */ s16 unk_96; /* 1 function */
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ s16 unk_9A; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x4];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ s16 unk_A8; /* 1 function */
    /* 0xAA */ u8 unk_AA[0x6];
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ s16 unk_B2; /* 1 function */
    /* 0xB4 */ s16 unk_B4; /* 1 function */
    /* 0xB6 */ s16 unk_B6; /* 1 function */
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ s16 unk_BA; /* 1 function */
    /* 0xBC */ u8 unk_BC[0x4];
    /* 0xC0 */ s16 unk_C0; /* 1 function */
    /* 0xC2 */ s16 unk_C2; /* 1 function */
    /* 0xC4 */ s16 unk_C4; /* 1 function */
    /* 0xC6 */ s16 unk_C6; /* 1 function */
    /* 0xC8 */ s16 unk_C8; /* 1 function */
    /* 0xCA */ s16 unk_CA; /* 1 function */
    /* 0xCC */ u8 unk_CC[0x4];
    /* 0xD0 */ s16 unk_D0; /* 1 function */
    /* 0xD2 */ s16 unk_D2; /* 1 function */
    /* 0xD4 */ s16 unk_D4; /* 1 function */
    /* 0xD6 */ s16 unk_D6; /* 1 function */
    /* 0xD8 */ s16 unk_D8; /* 1 function */
    /* 0xDA */ s16 unk_DA; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x4];
    /* 0xE0 */ s16 unk_E0; /* 1 function */
    /* 0xE2 */ s16 unk_E2; /* 1 function */
    /* 0xE4 */ s16 unk_E4; /* 1 function */
    /* 0xE6 */ s16 unk_E6; /* 1 function */
    /* 0xE8 */ s16 unk_E8; /* 1 function */
    /* 0xEA */ s16 unk_EA; /* 1 function */
} S_D_000BAA88; /* at least 0xEC bytes */
```

```c
typedef struct S_pathCellFlagGrid_0 {
    /* 0x00 */ u8 unk_00; /* 18 functions */
    /* 0x01 */ u8 unk_01; /* 4 functions */
} S_pathCellFlagGrid_0; /* at least 0x2 bytes */
```

```c
typedef struct S_drawEntryBoxes_ret {
    /* 0x00 */ s32 unk_00; /* 17 functions */
    /* 0x04 */ struct S_D_000BAA88 *unk_04; /* 17 functions */
    /* 0x08 */ s32 unk_08; /* 10 functions */
    /* 0x0C */ struct S_D_000BAA88 *unk_0C; /* 10 functions */
    /* 0x10 */ s32 unk_10; /* 10 functions */
    /* 0x14 */ s32 unk_14; /* 10 functions */
    /* 0x18 */ s32 unk_18; /* 9 functions */
    /* 0x1C */ struct S_D_000BA988 *unk_1C; /* 9 functions */
    /* 0x20 */ s32 unk_20; /* 10 functions */
    /* 0x24 */ struct S_D_000BAA88 *unk_24; /* 10 functions */
    /* 0x28 */ s32 unk_28; /* 8 functions */
    /* 0x2C */ s32 unk_2C; /* 7 functions */
    /* 0x30 */ s32 unk_30; /* 6 functions */
    /* 0x34 */ s32 unk_34; /* 6 functions */
    /* 0x38 */ s32 unk_38; /* 6 functions */
    /* 0x3C */ struct S_D_000BAA88 *unk_3C; /* 6 functions */
    /* 0x40 */ s32 unk_40; /* 6 functions */
    /* 0x44 */ s32 unk_44; /* 6 functions */
    /* 0x48 */ s32 unk_48; /* 5 functions */
    /* 0x4C */ s32 unk_4C; /* 5 functions */
    /* 0x50 */ s32 unk_50; /* 5 functions */
    /* 0x54 */ struct S_D_000BAA88 *unk_54; /* 5 functions */
    /* 0x58 */ s32 unk_58; /* 4 functions */
    /* 0x5C */ s32 unk_5C; /* 4 functions */
    /* 0x60 */ s32 unk_60; /* 4 functions */
    /* 0x64 */ struct S_D_000BAA88 *unk_64; /* 4 functions */
    /* 0x68 */ s32 unk_68; /* 3 functions */
    /* 0x6C */ struct S_D_000BAA88 *unk_6C; /* 3 functions */
    /* 0x70 */ s32 unk_70; /* 3 functions */
    /* 0x74 */ struct S_D_000BAA88 *unk_74; /* 3 functions */
    /* 0x78 */ s32 unk_78; /* 4 functions */
    /* 0x7C */ s32 unk_7C; /* 4 functions */
    /* 0x80 */ s32 unk_80; /* 4 functions */
    /* 0x84 */ s32 unk_84; /* 4 functions */
    /* 0x88 */ s32 unk_88; /* 3 functions */
    /* 0x8C */ s32 unk_8C; /* 3 functions */
    /* 0x90 */ s32 unk_90; /* 3 functions */
    /* 0x94 */ s32 unk_94; /* 3 functions */
    /* 0x98 */ s32 unk_98; /* 2 functions */
    /* 0x9C */ s32 unk_9C; /* 2 functions */
    /* 0xA0 */ s32 unk_A0; /* 2 functions */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 2 functions */
    /* 0xAC */ s32 unk_AC; /* 2 functions */
    /* 0xB0 */ s32 unk_B0; /* 4 functions */
    /* 0xB4 */ s32 unk_B4; /* 4 functions */
    /* 0xB8 */ s32 unk_B8; /* 4 functions */
    /* 0xBC */ s32 unk_BC; /* 4 functions */
    /* 0xC0 */ s32 unk_C0; /* 3 functions */
    /* 0xC4 */ s32 unk_C4; /* 3 functions */
    /* 0xC8 */ s32 unk_C8; /* 3 functions */
    /* 0xCC */ s32 unk_CC; /* 3 functions */
    /* 0xD0 */ s32 unk_D0; /* 4 functions */
    /* 0xD4 */ struct S_D_000BAA88 *unk_D4; /* 4 functions */
    /* 0xD8 */ s32 unk_D8; /* 3 functions */
    /* 0xDC */ s32 unk_DC; /* 3 functions */
    /* 0xE0 */ s32 unk_E0; /* 3 functions */
    /* 0xE4 */ s32 unk_E4; /* 3 functions */
    /* 0xE8 */ s32 unk_E8; /* 3 functions */
    /* 0xEC */ struct S_D_000BAA88 *unk_EC; /* 3 functions */
    /* 0xF0 */ s32 unk_F0; /* 3 functions */
    /* 0xF4 */ struct S_D_000BAA88 *unk_F4; /* 3 functions */
    /* 0xF8 */ s32 unk_F8; /* 3 functions */
    /* 0xFC */ struct S_D_000BAA88 *unk_FC; /* 3 functions */
    /* 0x100 */ s32 unk_100; /* 3 functions */
    /* 0x104 */ s32 unk_104; /* 2 functions */
    /* 0x108 */ s32 unk_108; /* 2 functions */
    /* 0x10C */ s32 unk_10C; /* 2 functions */
    /* 0x110 */ s32 unk_110; /* 3 functions */
    /* 0x114 */ s32 unk_114; /* 3 functions */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x8];
    /* 0x138 */ s32 unk_138; /* 2 functions */
    /* 0x13C */ s32 unk_13C; /* 2 functions */
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ s32 unk_150; /* 2 functions */
    /* 0x154 */ s32 unk_154; /* 2 functions */
    /* 0x158 */ s32 unk_158; /* 2 functions */
    /* 0x15C */ s32 unk_15C; /* 2 functions */
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 2 functions */
    /* 0x16C */ s32 unk_16C; /* 2 functions */
    /* 0x170 */ s32 unk_170; /* 2 functions */
    /* 0x174 */ s32 unk_174; /* 2 functions */
    /* 0x178 */ s32 unk_178; /* 2 functions */
    /* 0x17C */ s32 unk_17C; /* 2 functions */
    /* 0x180 */ s32 unk_180; /* 2 functions */
    /* 0x184 */ s32 unk_184; /* 2 functions */
    /* 0x188 */ s32 unk_188; /* 2 functions */
    /* 0x18C */ s32 unk_18C; /* 2 functions */
    /* 0x190 */ s32 unk_190; /* 2 functions */
    /* 0x194 */ s32 unk_194; /* 2 functions */
    /* 0x198 */ s32 unk_198; /* 2 functions */
    /* 0x19C */ s32 unk_19C; /* 2 functions */
    /* 0x1A0 */ s32 unk_1A0; /* 2 functions */
    /* 0x1A4 */ s32 unk_1A4; /* 2 functions */
    /* 0x1A8 */ s32 unk_1A8; /* 2 functions */
    /* 0x1AC */ s32 unk_1AC; /* 2 functions */
    /* 0x1B0 */ s32 unk_1B0; /* 2 functions */
    /* 0x1B4 */ s32 unk_1B4; /* 2 functions */
    /* 0x1B8 */ s32 unk_1B8; /* 2 functions */
    /* 0x1BC */ s32 unk_1BC; /* 2 functions */
    /* 0x1C0 */ u8 unk_1C0[0x10];
    /* 0x1D0 */ s32 unk_1D0; /* 1 function */
    /* 0x1D4 */ s32 unk_1D4; /* 1 function */
    /* 0x1D8 */ s32 unk_1D8; /* 1 function */
    /* 0x1DC */ s32 unk_1DC; /* 1 function */
    /* 0x1E0 */ s32 unk_1E0; /* 1 function */
    /* 0x1E4 */ s32 unk_1E4; /* 1 function */
    /* 0x1E8 */ s32 unk_1E8; /* 1 function */
    /* 0x1EC */ s32 unk_1EC; /* 1 function */
    /* 0x1F0 */ s32 unk_1F0; /* 1 function */
    /* 0x1F4 */ s32 unk_1F4; /* 1 function */
    /* 0x1F8 */ s32 unk_1F8; /* 1 function */
    /* 0x1FC */ s32 unk_1FC; /* 1 function */
    /* 0x200 */ s32 unk_200; /* 1 function */
    /* 0x204 */ struct S_D_000BAA88 *unk_204; /* 1 function */
    /* 0x208 */ s32 unk_208; /* 1 function */
    /* 0x20C */ s32 unk_20C; /* 1 function */
    /* 0x210 */ s32 unk_210; /* 1 function */
    /* 0x214 */ s32 unk_214; /* 1 function */
    /* 0x218 */ s32 unk_218; /* 1 function */
    /* 0x21C */ s32 unk_21C; /* 1 function */
    /* 0x220 */ s32 unk_220; /* 1 function */
    /* 0x224 */ s32 unk_224; /* 1 function */
    /* 0x228 */ s32 unk_228; /* 1 function */
    /* 0x22C */ s32 unk_22C; /* 1 function */
    /* 0x230 */ s32 unk_230; /* 1 function */
    /* 0x234 */ s32 unk_234; /* 1 function */
    /* 0x238 */ s32 unk_238; /* 1 function */
    /* 0x23C */ s32 unk_23C; /* 1 function */
    /* 0x240 */ s32 unk_240; /* 1 function */
    /* 0x244 */ s32 unk_244; /* 1 function */
    /* 0x248 */ s32 unk_248; /* 1 function */
    /* 0x24C */ s32 unk_24C; /* 1 function */
    /* 0x250 */ s32 unk_250; /* 1 function */
    /* 0x254 */ struct S_D_000BAA88 *unk_254; /* 1 function */
    /* 0x258 */ s32 unk_258; /* 1 function */
    /* 0x25C */ s32 unk_25C; /* 1 function */
    /* 0x260 */ s32 unk_260; /* 1 function */
    /* 0x264 */ struct S_D_000BAA88 *unk_264; /* 1 function */
    /* 0x268 */ s32 unk_268; /* 1 function */
    /* 0x26C */ u8 unk_26C[0x14];
    /* 0x280 */ s32 unk_280; /* 1 function */
    /* 0x284 */ struct S_D_000BAA88 *unk_284; /* 1 function */
    /* 0x288 */ s32 unk_288; /* 1 function */
    /* 0x28C */ s32 unk_28C; /* 1 function */
    /* 0x290 */ s32 unk_290; /* 1 function */
    /* 0x294 */ s32 unk_294; /* 1 function */
    /* 0x298 */ s32 unk_298; /* 1 function */
    /* 0x29C */ s32 unk_29C; /* 1 function */
    /* 0x2A0 */ s32 unk_2A0; /* 1 function */
    /* 0x2A4 */ s32 unk_2A4; /* 1 function */
    /* 0x2A8 */ s32 unk_2A8; /* 1 function */
    /* 0x2AC */ s32 unk_2AC; /* 1 function */
    /* 0x2B0 */ s32 unk_2B0; /* 1 function */
    /* 0x2B4 */ s32 unk_2B4; /* 1 function */
    /* 0x2B8 */ s32 unk_2B8; /* 1 function */
    /* 0x2BC */ s32 unk_2BC; /* 1 function */
} S_drawEntryBoxes_ret; /* at least 0x2C0 bytes */
```

```c
typedef struct S_D_8008A4E8 {
    /* 0x00 */ u16 unk_00; /* 14 functions */
    /* 0x02 */ u8 unk_02; /* 11 functions */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ struct S_D_8008A4E8 *unk_10; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16; /* 1 function */
} S_D_8008A4E8; /* at least 0x17 bytes */
```

```c
typedef struct S_camSnapX {
    /* 0x00 */ f32 unk_00; /* 17 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0xB4];
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
} S_camSnapX; /* at least 0xC8 bytes */
```

```c
typedef struct S_camState {
    /* 0x00 */ f32 unk_00; /* 16 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x88];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
} S_camState; /* at least 0xA8 bytes */
```

```c
typedef struct S_setCacheStamp_arg0 {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_setCacheStamp_arg0_8 *unk_08; /* 15 functions */
} S_setCacheStamp_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_pathGridOriginX {
    /* 0x00 */ f32 unk_00; /* 15 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_pathGridOriginX; /* at least 0x10 bytes */
```

```c
typedef struct S_freeRadarBlip_ret {
    /* 0x00 */ struct S_freeRadarBlip_ret_0 *unk_00; /* 12 functions */
    /* 0x04 */ s32 unk_04; /* 7 functions */
    /* 0x08 */ u16 unk_08; /* 4 functions */
    /* 0x0A */ u16 unk_0A; /* 4 functions */
} S_freeRadarBlip_ret; /* at least 0xC bytes */
```

```c
typedef struct S_camDesiredX {
    /* 0x00 */ f32 unk_00; /* 15 functions */
    /* 0x04 */ u8 unk_04[0x94];
    /* 0x98 */ f32 unk_98; /* 1 function */
} S_camDesiredX; /* at least 0x9C bytes */
```

```c
typedef struct S_D_000BA988 {
    /* 0x00 */ struct S_D_000BA988 *unk_00; /* 9 functions; 1 read it as s16; 1 read it as s8 */
    /* 0x04 */ struct S_D_000BA988 *unk_04; /* 11 functions; 1 read it as s16; also u16 at 0x6 */
    /* 0x08 */ s16 unk_08; /* 9 functions; 1 read it as s32; 1 read it as s8; also u8 at 0x9 */
    /* 0x0A */ s16 unk_0A; /* 3 functions; 1 read it as s8 */
    /* 0x0C */ struct S_D_000BA988 *unk_0C; /* 3 functions */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u16 unk_12; /* 4 functions */
    /* 0x14 */ f32 unk_14; /* 1 function; 1 read it as s16; also s16 at 0x16 */
    /* 0x18 */ f32 unk_18; /* 1 function; 1 read it as s16 */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ f32 unk_24; /* 1 function */
} S_D_000BA988; /* at least 0x28 bytes */
```

```c
typedef struct S_setCameraRail_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_setCameraRail_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 10 functions */
    /* 0x1C */ f32 unk_1C; /* 7 functions */
    /* 0x20 */ f32 unk_20; /* 10 functions */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 4 functions */
    /* 0x48 */ u8 unk_48[0x18];
    /* 0x60 */ struct S_setCameraRail_arg0_60 *unk_60; /* 1 function */
} S_setCameraRail_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_padSlots {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 10 functions */
    /* 0x08 */ s32 unk_08; /* 10 functions */
    /* 0x0C */ u8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D[0x3F];
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 3 functions */
    /* 0x5C */ s32 unk_5C; /* 3 functions */
    /* 0x60 */ s32 unk_60; /* 6 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 5 functions */
    /* 0x65 */ u8 unk_65; /* 8 functions */
} S_padSlots; /* at least 0x66 bytes */
```

```c
typedef struct S_stepInteractorOpcode_arg0 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ u16 unk_A4; /* 4 functions */
    /* 0xA6 */ u16 unk_A6; /* 2 functions */
    /* 0xA8 */ s32 unk_A8; /* 3 functions */
    /* 0xAC */ struct S_stepInteractorOpcode_arg0 *unk_AC; /* 1 function */
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ s16 unk_B2; /* 1 function */
    /* 0xB4 */ u8 unk_B4; /* 1 function */
    /* 0xB5 */ u8 unk_B5[0x3];
    /* 0xB8 */ struct S_setInteractorField_ret *unk_B8; /* 6 functions */
    /* 0xBC */ struct S_stepInteractorOpcode_arg0_BC *unk_BC; /* 4 functions */
} S_stepInteractorOpcode_arg0; /* at least 0xC0 bytes */
```

```c
typedef struct S_objHitsArea_arg0 {
    /* 0x00 */ s16 unk_00; /* 12 functions */
    /* 0x02 */ s16 unk_02; /* 6 functions */
    /* 0x04 */ s16 unk_04; /* 12 functions */
    /* 0x06 */ s16 unk_06; /* 12 functions */
    /* 0x08 */ s16 unk_08; /* 12 functions */
    /* 0x0A */ u8 unk_0A; /* 4 functions */
    /* 0x0B */ u8 unk_0B[0x1];
    /* 0x0C */ f32 unk_0C; /* 4 functions */
} S_objHitsArea_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_camFlags {
    /* 0x00 */ u16 unk_00; /* 12 functions */
    /* 0x02 */ u8 unk_02[0xB2];
    /* 0xB4 */ f32 unk_B4; /* 1 function */
} S_camFlags; /* at least 0xB8 bytes */
```

```c
typedef struct S___osRunningThread_0 {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S___osDequeueThread_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 8 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S___osRunningThread_0; /* at least 0x1B0 bytes */
```

```c
typedef struct S___osViContext {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_osViModeTable *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S___osViContext; /* at least 0x30 bytes */
```

```c
typedef struct S_drawSlotQuads_arg1 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 5 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 5 functions */
    /* 0x0C */ u8 unk_0C; /* 4 functions */
    /* 0x0D */ u8 unk_0D; /* 4 functions */
    /* 0x0E */ u8 unk_0E; /* 4 functions */
    /* 0x0F */ u8 unk_0F[0x1];
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions; also s16 at 0x16 */
    /* 0x18 */ struct S_drawSlotQuads_arg1_18 *unk_18; /* 4 functions */
    /* 0x1C */ s8 unk_1C; /* 3 functions */
    /* 0x1D */ u8 unk_1D; /* 7 functions */
    /* 0x1E */ u8 unk_1E; /* 4 functions */
    /* 0x1F */ u8 unk_1F[0x1];
    /* 0x20 */ s16 unk_20; /* 3 functions */
    /* 0x22 */ s16 unk_22; /* 3 functions */
    /* 0x24 */ s16 unk_24; /* 6 functions; also u8 at 0x25 */
    /* 0x26 */ s8 unk_26; /* 3 functions */
    /* 0x27 */ s8 unk_27; /* 3 functions */
    /* 0x28 */ s8 unk_28; /* 3 functions */
    /* 0x29 */ s8 unk_29; /* 8 functions */
} S_drawSlotQuads_arg1; /* at least 0x2A bytes */
```

```c
typedef struct S_camObjFollowFlag {
    /* 0x00 */ u8 unk_00; /* 9 functions */
    /* 0x01 */ u8 unk_01[0x30];
    /* 0x31 */ f32 unk_31; /* 1 function */
    /* 0x35 */ u8 unk_35[0x8];
    /* 0x3D */ f32 unk_3D; /* 1 function */
    /* 0x41 */ f32 unk_41; /* 1 function */
    /* 0x45 */ f32 unk_45; /* 1 function */
    /* 0x49 */ f32 unk_49; /* 1 function */
    /* 0x4D */ u8 unk_4D[0x4];
    /* 0x51 */ f32 unk_51; /* 1 function */
    /* 0x55 */ u8 unk_55[0x30];
    /* 0x85 */ f32 unk_85; /* 1 function */
    /* 0x89 */ u8 unk_89[0x4];
    /* 0x8D */ f32 unk_8D; /* 1 function */
    /* 0x91 */ u8 unk_91[0x24];
    /* 0xB5 */ s16 unk_B5; /* 1 function */
} S_camObjFollowFlag; /* at least 0xB7 bytes */
```

```c
typedef struct S_soundSlots {
    /* 0x00 */ s32 unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_soundSlots; /* at least 0xC bytes */
```

```c
typedef struct S_camDefaultViewX {
    /* 0x00 */ f32 unk_00; /* 9 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_camDefaultViewX; /* at least 0xC bytes */
```

```c
typedef struct S_checkAttackHit_arg2 {
    /* 0x00 */ f32 unk_00; /* 9 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 9 functions */
} S_checkAttackHit_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_camTrackState_0 {
    /* 0x00 */ struct S_type751 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_type752 *unk_04; /* 3 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ s16 unk_0E; /* 3 functions */
    /* 0x10 */ s16 unk_10; /* 4 functions */
    /* 0x12 */ s16 unk_12; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 4 functions */
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 4 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ u8 unk_2C; /* 3 functions */
    /* 0x2D */ u8 unk_2D; /* 2 functions */
} S_camTrackState_0; /* at least 0x2E bytes */
```

```c
typedef struct S_stopPathing_arg1 {
    /* 0x00 */ s16 unk_00; /* 4 functions; 2 read it as s32 */
    /* 0x02 */ s16 unk_02; /* 4 functions */
    /* 0x04 */ u16 unk_04; /* 6 functions */
    /* 0x06 */ u16 unk_06; /* 6 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions; 2 read it as s16; also u16 at 0xA */
    /* 0x0C */ struct S_stopPathing_arg1_C *unk_0C; /* 7 functions */
    /* 0x10 */ u16 unk_10; /* 7 functions */
    /* 0x12 */ u16 unk_12; /* 7 functions */
    /* 0x14 */ u16 unk_14; /* 2 functions */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ s16 unk_1C; /* 4 functions */
    /* 0x1E */ u8 unk_1E[0x2];
    /* 0x20 */ s32 unk_20; /* 6 functions */
    /* 0x24 */ s32 unk_24; /* 7 functions */
} S_stopPathing_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S___scMain_arg0 {
    /* 0x00 */ u8 unk_00[0x260];
    /* 0x260 */ struct S___scMain_arg0_260 *unk_260; /* 2 functions */
    /* 0x264 */ struct S___scTaskComplete_arg1 *unk_264; /* 2 functions */
    /* 0x268 */ struct S___scTaskComplete_arg1 *unk_268; /* 3 functions */
    /* 0x26C */ struct S___scTaskComplete_arg1 *unk_26C; /* 2 functions */
    /* 0x270 */ struct S___scTaskComplete_arg1 *unk_270; /* 3 functions */
    /* 0x274 */ struct S___scTaskComplete_arg1 *unk_274; /* 5 functions */
    /* 0x278 */ struct S___scTaskComplete_arg1 *unk_278; /* 4 functions */
    /* 0x27C */ s32 unk_27C; /* 1 function */
    /* 0x280 */ s32 unk_280; /* 3 functions */
} S___scMain_arg0; /* at least 0x284 bytes */
```

```c
typedef struct S_planEntityPath_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_planEntityPath_arg0_4 *unk_04; /* 7 functions */
    /* 0x08 */ struct S_stopPathing_arg1 *unk_08; /* 7 functions */
    /* 0x0C */ u8 unk_0C[0x6];
    /* 0x12 */ u8 unk_12; /* 4 functions */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ s32 unk_44; /* 3 functions */
} S_planEntityPath_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_camSetLimitRecs_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_camSetLimitRecs_arg0_4 *unk_04; /* 4 functions */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_camSetLimitRecs_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S___osPfsPifRam {
    /* 0x00 */ s32 unk_00; /* 6 functions; 1 read it as s8 */
    /* 0x04 */ s32 unk_04; /* 6 functions; 1 read it as s8; also s8 at 0x5 */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 6 functions */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 2 functions */
} S___osPfsPifRam; /* at least 0x29 bytes */
```

```c
typedef struct S_freeRadarBlip_ret_0 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
} S_freeRadarBlip_ret_0; /* at least 0x8 bytes */
```

```c
typedef struct S___scTaskComplete_arg1 {
    /* 0x00 */ struct S___scTaskComplete_arg1 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 7 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 5 functions */
    /* 0x14 */ u8 unk_14[0x24];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S___scTaskComplete_arg1_3C *unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S___scTaskComplete_arg1; /* at least 0x58 bytes */
```

```c
typedef struct S_setInteractorField_ret {
    /* 0x00 */ u16 unk_00; /* 4 functions; also u8 at 0x1 */
    /* 0x02 */ u16 unk_02; /* 1 function; 1 read it as s8; also u8 at 0x3 */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x3];
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ u16 unk_0C; /* 3 functions */
    /* 0x0E */ u16 unk_0E; /* 2 functions */
} S_setInteractorField_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_camPathTable_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_type944 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_type771 *unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_type851 *unk_14; /* 3 functions */
} S_camPathTable_0; /* at least 0x18 bytes */
```

```c
typedef struct S_camYawFreeFlag {
    /* 0x00 */ s16 unk_00; /* 6 functions */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x40];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x4];
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x30];
    /* 0xA4 */ s16 unk_A4; /* 1 function */
} S_camYawFreeFlag; /* at least 0xA6 bytes */
```

```c
typedef struct S_alSynAllocVoice_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_alSynAllocVoice_arg1_8 *unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
} S_alSynAllocVoice_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_weaponRecords {
    /* 0x00 */ struct S_addRadarSlot_arg1 *unk_00; /* 5 functions */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
} S_weaponRecords; /* at least 0xE bytes */
```

```c
typedef struct S_findSweepHit_arg1 {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 5 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ s16 unk_48; /* 4 functions */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 3 functions */
    /* 0x5C */ f32 unk_5C; /* 3 functions */
    /* 0x60 */ f32 unk_60; /* 3 functions */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 2 functions */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 3 functions */
    /* 0x74 */ f32 unk_74; /* 2 functions */
    /* 0x78 */ f32 unk_78; /* 3 functions */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x6];
    /* 0x88 */ f32 unk_88; /* 2 functions */
    /* 0x8C */ f32 unk_8C; /* 2 functions */
} S_findSweepHit_arg1; /* at least 0x90 bytes */
```

```c
typedef struct S_addRadarSlot_arg1 {
    /* 0x00 */ u8 unk_00[0x13];
    /* 0x13 */ u8 unk_13; /* 1 function */
    /* 0x14 */ u8 unk_14[0x3C];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x16];
    /* 0x6A */ u16 unk_6A; /* 4 functions */
} S_addRadarSlot_arg1; /* at least 0x6C bytes */
```

```c
typedef struct S_stopPathing_arg1_C {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 4 functions */
} S_stopPathing_arg1_C; /* at least 0x4 bytes */
```

```c
typedef struct S_drawAnimatedObj_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ struct S_applyRootMotion_arg0 *unk_04; /* 2 functions; also s16 at 0x6 */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13; /* 2 functions */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function; also u8 at 0x1D */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x5C];
    /* 0x80 */ s16 unk_80; /* 2 functions */
    /* 0x82 */ s16 unk_82; /* 2 functions */
    /* 0x84 */ s16 unk_84; /* 2 functions */
    /* 0x86 */ u8 unk_86[0x2];
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ u16 unk_AC; /* 1 function */
    /* 0xAE */ u16 unk_AE; /* 1 function */
    /* 0xB0 */ u16 unk_B0; /* 1 function */
    /* 0xB2 */ u16 unk_B2; /* 1 function */
    /* 0xB4 */ u16 unk_B4; /* 1 function */
    /* 0xB6 */ u16 unk_B6; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x6];
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x1];
    /* 0xC1 */ s8 unk_C1; /* 1 function */
    /* 0xC2 */ s8 unk_C2; /* 1 function */
    /* 0xC3 */ u8 unk_C3; /* 1 function */
    /* 0xC4 */ u8 unk_C4[0x2];
    /* 0xC6 */ u16 unk_C6; /* 1 function */
} S_drawAnimatedObj_arg1; /* at least 0xC8 bytes */
```

```c
typedef struct S_setCurFont_arg0 {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01; /* 4 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 2 functions */
    /* 0x04 */ u8 unk_04; /* 3 functions */
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_setCurFont_arg0_8 *unk_08; /* 5 functions */
    /* 0x0C */ struct S_setCurFont_arg0_C *unk_0C; /* 3 functions */
} S_setCurFont_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_boxOverlapsXZ_arg1 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 4 functions */
} S_boxOverlapsXZ_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_getObjBoundsEntry_ret {
    /* 0x00 */ s16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 5 functions */
    /* 0x06 */ s16 unk_06; /* 5 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 5 functions */
} S_getObjBoundsEntry_ret; /* at least 0xC bytes */
```

```c
typedef struct S_taskSlots {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_setTaskEntry_ret *unk_04; /* 4 functions */
} S_taskSlots; /* at least 0x8 bytes */
```

```c
typedef struct S__Putfld_arg0 {
    /* 0x00 */ f64 unk_00; /* 2 functions; 1 read it as s32; also s32 at 0x4; also u16 at 0x6 */
    /* 0x08 */ struct S__Putfld_ret *unk_08; /* 4 functions */
    /* 0x0C */ struct S__Putfld_ret *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ s8 unk_34; /* 1 function */
} S__Putfld_arg0; /* at least 0x35 bytes */
```

```c
typedef struct S_osViModeTable {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_osViModeTable; /* at least 0x3C bytes */
```

```c
typedef struct S_resolveActorBoxCollision_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ s16 unk_0E; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x1];
    /* 0x1D */ u8 unk_1D; /* 3 functions */
    /* 0x1E */ u8 unk_1E[0x8A];
    /* 0xA8 */ struct S_updateObjMove_arg0 *unk_A8; /* 3 functions */
} S_resolveActorBoxCollision_arg1; /* at least 0xAC bytes */
```

```c
typedef struct S_findPathAStar_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ u16 unk_0A; /* 2 functions */
    /* 0x0C */ struct S_findPathAStar_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ u16 unk_10; /* 3 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s32 unk_18; /* 2 functions */
} S_findPathAStar_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_linkAudioNode_arg0 {
    /* 0x00 */ struct S_linkAudioNode_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_linkAudioNode_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_linkAudioNode_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_eepromTimer {
    /* 0x00 */ struct S_eepromTimer *unk_00; /* 4 functions */
    /* 0x04 */ struct S_eepromTimer *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S_eepromTimer; /* at least 0x20 bytes */
```

```c
typedef struct S_collectVisibleActors_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u8 unk_12[0x6];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_collectVisibleActors_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_clampCameraToWall_arg1 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 4 functions */
    /* 0x0C */ u16 unk_0C; /* 3 functions */
} S_clampCameraToWall_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_getItemBoundsSlot_arg0 {
    /* 0x00 */ struct S_D_000BAA88 *unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ s16 unk_0E; /* 3 functions */
} S_getItemBoundsSlot_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_80095BC0 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_D_80095BC0_8 *unk_08; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ u8 unk_0E; /* 3 functions */
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_D_80095BC0; /* at least 0x10 bytes */
```

```c
typedef struct S_alFxPull_arg0 {
    /* 0x00 */ struct S_alFxPull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S__loadOutputBuffer_arg1 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S_alFxPull_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_camSetPathPoint_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_camSetPathPoint_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 4 functions */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
} S_camSetPathPoint_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_spawnBoxSmallPuffGrid_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_getItemBoundsSlot_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
} S_spawnBoxSmallPuffGrid_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_initSoundBank_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ struct S_initSoundBank_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ struct S_initSoundBank_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ struct S_initSoundBank_arg0_2C *unk_2C; /* 1 function */
} S_initSoundBank_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_setCameraSnapTarget_arg1 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 3 functions */
} S_setCameraSnapTarget_arg1; /* at least 0x48 bytes */
```

```c
typedef struct S_gShooterVelocity {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_gShooterVelocity; /* at least 0xC bytes */
```

```c
typedef struct S_savedMoveVec {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_savedMoveVec; /* at least 0xC bytes */
```

```c
typedef struct S_loadMenuEntries_ret {
    /* 0x00 */ s8 unk_00; /* 4 functions */
    /* 0x01 */ s8 unk_01; /* 3 functions */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_loadMenuEntries_ret; /* at least 0x3 bytes */
```

```c
typedef struct S_pairActorA {
    /* 0x00 */ struct S_updateObjMove_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_updateObjMove_arg0 *unk_04; /* 1 function */
} S_pairActorA; /* at least 0x8 bytes */
```

```c
typedef struct S_isWithinAimCone_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x1C];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ f32 unk_60; /* 2 functions */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x10];
    /* 0x80 */ s16 unk_80; /* 1 function */
} S_isWithinAimCone_arg1; /* at least 0x82 bytes */
```

```c
typedef struct S_osEPiRawStartDma_arg0 {
    /* 0x00 */ u8 unk_00[0x5];
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ struct S_osEPiRawStartDma_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_osEPiRawStartDma_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S__loadOutputBuffer_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S__filterBuffer_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S__loadOutputBuffer_arg1_24 *unk_24; /* 2 functions */
} S__loadOutputBuffer_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_amInit_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_amInit_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_initHeap_ret {
    /* 0x00 */ struct S_initHeap_ret_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_initHeap_ret_0 *unk_10; /* 1 function */
    /* 0x14 */ struct S_initHeap_ret *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_initHeap_ret; /* at least 0x1C bytes */
```

```c
typedef struct S_pointInRect_arg2 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_pointInRect_arg2; /* at least 0xE bytes */
```

```c
typedef struct S_startSongVoices_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_startSongVoices_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_startSongVoices_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_startSongVoices_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_startSongVoices_arg0_10 *unk_10; /* 1 function */
} S_startSongVoices_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_amDmaBufs_0 {
    /* 0x00 */ struct S_amDmaBufs_0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_amDmaBufs_0 *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_amDmaBufs_0; /* at least 0x14 bytes */
```

```c
typedef struct S_alSaveNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSaveNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_setCameraTargets_arg2 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_setCameraTargets_arg2_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_setCameraTargets_arg2; /* at least 0x48 bytes */
```

```c
typedef struct S_setSightAndAimObjs_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 2 functions */
} S_setSightAndAimObjs_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S___osEepPifRam {
    /* 0x00 */ s8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0xB];
    /* 0x0C */ s8 unk_0C; /* 2 functions */
    /* 0x0D */ u8 unk_0D[0x2B];
    /* 0x38 */ s32 unk_38; /* 2 functions */
} S___osEepPifRam; /* at least 0x3C bytes */
```

```c
typedef struct S_clampCameraToWall_arg2 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 3 functions */
} S_clampCameraToWall_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_D_80093EE2 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_D_80093EE2; /* at least 0x6 bytes */
```

```c
typedef struct S_sightAnchor {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_sightAnchor; /* at least 0x4 bytes */
```

```c
typedef struct S_scriptStackPush_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x96];
    /* 0x98 */ s32 unk_98; /* 3 functions */
} S_scriptStackPush_arg0; /* at least 0x9C bytes */
```

```c
typedef struct S_D_800A5194 {
    /* 0x00 */ struct S_amDmaBufs_0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_amDmaBufs_0 *unk_04; /* 1 function */
} S_D_800A5194; /* at least 0x8 bytes */
```

```c
typedef struct S_audioPlayer {
    /* 0x00 */ struct S_audioPlayer *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_audioPlayer; /* at least 0x14 bytes */
```

```c
typedef struct S_puffPool_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x70];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 2 functions */
    /* 0x86 */ u8 unk_86[0x2];
    /* 0x88 */ f32 unk_88; /* 2 functions */
    /* 0x8C */ f32 unk_8C; /* 2 functions */
    /* 0x90 */ f32 unk_90; /* 2 functions */
    /* 0x94 */ f32 unk_94; /* 2 functions */
    /* 0x98 */ f32 unk_98; /* 2 functions */
    /* 0x9C */ f32 unk_9C; /* 2 functions */
    /* 0xA0 */ f32 unk_A0; /* 2 functions */
    /* 0xA4 */ s32 unk_A4; /* 2 functions */
    /* 0xA8 */ s32 unk_A8; /* 2 functions */
    /* 0xAC */ u16 unk_AC; /* 2 functions */
    /* 0xAE */ u16 unk_AE; /* 1 function */
    /* 0xB0 */ u16 unk_B0; /* 1 function */
    /* 0xB2 */ u16 unk_B2; /* 1 function */
    /* 0xB4 */ u16 unk_B4; /* 1 function */
    /* 0xB6 */ u16 unk_B6; /* 1 function */
    /* 0xB8 */ u16 unk_B8; /* 1 function */
    /* 0xBA */ u16 unk_BA; /* 1 function */
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ s8 unk_BE; /* 2 functions */
    /* 0xBF */ s8 unk_BF; /* 2 functions */
    /* 0xC0 */ s8 unk_C0; /* 1 function */
    /* 0xC1 */ s8 unk_C1; /* 2 functions */
    /* 0xC2 */ s8 unk_C2; /* 2 functions */
    /* 0xC3 */ u8 unk_C3; /* 2 functions */
    /* 0xC4 */ s8 unk_C4; /* 2 functions */
    /* 0xC5 */ u8 unk_C5[0x1];
    /* 0xC6 */ u16 unk_C6; /* 2 functions */
} S_puffPool_0; /* at least 0xC8 bytes */
```

```c
typedef struct S_alEnvmixerPull_arg0 {
    /* 0x00 */ struct S_alEnvmixerPull_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 2 functions */
    /* 0x24 */ u16 unk_24; /* 2 functions */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 2 functions */
    /* 0x2A */ u16 unk_2A; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u16 unk_2E; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ struct S_linkAudioNode_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerPull_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_drawRadarBlipAnim_arg1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ u8 unk_06; /* 2 functions */
    /* 0x07 */ u8 unk_07; /* 2 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09[0x8B];
    /* 0x94 */ f32 unk_94; /* 2 functions */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u16 unk_A4; /* 2 functions */
    /* 0xA6 */ s16 unk_A6; /* 2 functions */
    /* 0xA8 */ s16 unk_A8; /* 2 functions */
    /* 0xAA */ u8 unk_AA[0x2];
    /* 0xAC */ s16 unk_AC; /* 2 functions; also u8 at 0xAD */
    /* 0xAE */ u16 unk_AE; /* 1 function */
    /* 0xB0 */ u16 unk_B0; /* 1 function */
    /* 0xB2 */ u16 unk_B2; /* 2 functions */
    /* 0xB4 */ u8 unk_B4[0x2];
    /* 0xB6 */ s8 unk_B6; /* 2 functions */
    /* 0xB7 */ s8 unk_B7; /* 1 function */
} S_drawRadarBlipAnim_arg1; /* at least 0xB8 bytes */
```

```c
typedef struct S_spawnParticle_ret {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x8B];
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 2 functions */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ s16 unk_A8; /* 1 function */
    /* 0xAA */ s16 unk_AA; /* 1 function */
    /* 0xAC */ s16 unk_AC; /* 1 function */
    /* 0xAE */ s16 unk_AE; /* 1 function */
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ u16 unk_B2; /* 2 functions */
    /* 0xB4 */ s16 unk_B4; /* 2 functions */
    /* 0xB6 */ s8 unk_B6; /* 2 functions */
    /* 0xB7 */ s8 unk_B7; /* 1 function */
} S_spawnParticle_ret; /* at least 0xB8 bytes */
```

```c
typedef struct S_osCreateThread_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_osCreateThread_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_audioConfig {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_scheduler *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_initSoundBank_arg0 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_audioConfig_20 *unk_20; /* 1 function */
    /* 0x24 */ struct S_audioConfig_24 *unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_audioConfig; /* at least 0x40 bytes */
```

```c
typedef struct S_faceActorToward_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x4];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x1C];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u16 unk_68; /* 1 function */
    /* 0x6A */ u8 unk_6A[0x12];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s8 unk_7E; /* 1 function */
} S_faceActorToward_arg0; /* at least 0x7F bytes */
```

```c
typedef struct S_startEntityMove_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_applyRootMotion_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x1];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_startEntityMove_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_sightVerts {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xBE];
    /* 0xC0 */ s16 unk_C0; /* 1 function */
    /* 0xC2 */ s16 unk_C2; /* 1 function */
    /* 0xC4 */ s16 unk_C4; /* 1 function */
    /* 0xC6 */ u8 unk_C6[0xA];
    /* 0xD0 */ s16 unk_D0; /* 1 function */
    /* 0xD2 */ s16 unk_D2; /* 1 function */
    /* 0xD4 */ s16 unk_D4; /* 1 function */
    /* 0xD6 */ u8 unk_D6[0xA];
    /* 0xE0 */ s16 unk_E0; /* 1 function */
    /* 0xE2 */ s16 unk_E2; /* 1 function */
    /* 0xE4 */ s16 unk_E4; /* 1 function */
    /* 0xE6 */ u8 unk_E6[0xA];
    /* 0xF0 */ s16 unk_F0; /* 1 function */
    /* 0xF2 */ s16 unk_F2; /* 1 function */
    /* 0xF4 */ s16 unk_F4; /* 1 function */
} S_sightVerts; /* at least 0xF6 bytes */
```

```c
typedef struct S_alAdpcmPull_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alAdpcmPull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
} S_alAdpcmPull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_scheduler {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x23E];
    /* 0x260 */ struct S_gfxScClient *unk_260; /* 2 functions */
    /* 0x264 */ s32 unk_264; /* 1 function */
    /* 0x268 */ s32 unk_268; /* 1 function */
    /* 0x26C */ s32 unk_26C; /* 1 function */
    /* 0x270 */ s32 unk_270; /* 1 function */
    /* 0x274 */ s32 unk_274; /* 1 function */
    /* 0x278 */ s32 unk_278; /* 1 function */
    /* 0x27C */ s32 unk_27C; /* 1 function */
} S_scheduler; /* at least 0x280 bytes */
```

```c
typedef struct S_decodeChunk_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_decodeChunk_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_getPathNode_ret {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ struct S_getPathNode_ret *unk_0C; /* 1 function */
    /* 0x10 */ struct S_getPathNode_ret *unk_10; /* 1 function */
    /* 0x14 */ struct S_getPathNode_ret *unk_14; /* 1 function */
} S_getPathNode_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_saveSlots {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function; also s8 at 0x16 */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
} S_saveSlots; /* at least 0x20 bytes */
```

```c
typedef struct S_screenToRay_arg2 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x58];
    /* 0x64 */ f32 unk_64; /* 2 functions */
    /* 0x68 */ f32 unk_68; /* 2 functions */
    /* 0x6C */ f32 unk_6C; /* 2 functions */
    /* 0x70 */ u8 unk_70[0x18];
    /* 0x88 */ f32 unk_88; /* 2 functions */
} S_screenToRay_arg2; /* at least 0x8C bytes */
```

```c
typedef struct S_freeObjBuffersCallback_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_freeObjBuffersCallback_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_freeObjBuffersCallback_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_findActorBelow_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_findActorBelow_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_D_80093BC0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_D_80093BC0; /* at least 0x10 bytes */
```

```c
typedef struct S_modelMtx {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_modelMtx; /* at least 0x3C bytes */
```

```c
typedef struct S_audioHeap {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_audioHeap; /* at least 0x10 bytes */
```

```c
typedef struct S_getAnimRootMotion_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_getAnimRootMotion_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_savedSoundSlots {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_savedSoundSlots; /* at least 0xC bytes */
```

```c
typedef struct S_getActorCellFlags_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 2 functions */
} S_getActorCellFlags_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_alAuxBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alAuxBusNew_arg1 *unk_1C; /* 2 functions */
} S_alAuxBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alMainBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alMainBusNew_arg1 *unk_1C; /* 2 functions */
} S_alMainBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S__Putfld_ret {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S__Putfld_ret; /* at least 0x3 bytes */
```

```c
typedef struct S_getActorTaskRef_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x49];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_getActorTaskRef_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_applyRootMotion_ret {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_applyRootMotion_ret; /* at least 0x8 bytes */
```

```c
typedef struct S_entryMenuItems {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_entryMenuItems; /* at least 0x6 bytes */
```

```c
typedef struct S_menuSelTable {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_menuSelTable; /* at least 0x4 bytes */
```

```c
typedef struct S_radarMap {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_radarMap; /* at least 0x6 bytes */
```

```c
typedef struct S_setObjAnimField1E_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_setAnimField1E_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
} S_setObjAnimField1E_arg0; /* at least 0x13 bytes */
```

```c
typedef struct S_setAnimField1E_arg0 {
    /* 0x00 */ u8 unk_00[0x1E];
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_setAnimField1E_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_depthSortList {
    /* 0x00 */ struct S_drawAnimatedObj_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u16 unk_08; /* 1 function */
} S_depthSortList; /* at least 0xA bytes */
```

```c
typedef struct S_cordicAtanTable {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_cordicAtanTable; /* at least 0x8 bytes */
```

```c
typedef struct S_playAnim_arg0 {
    /* 0x00 */ u8 unk_00[0x60];
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ u16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0x2];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u16 unk_6C; /* 1 function */
    /* 0x6E */ s8 unk_6E; /* 1 function */
    /* 0x6F */ u8 unk_6F; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ u8 unk_86[0x2];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ u16 unk_8C; /* 1 function */
    /* 0x8E */ s8 unk_8E; /* 1 function */
    /* 0x8F */ s8 unk_8F; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ u16 unk_9C; /* 1 function */
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0x2];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s16 unk_AC; /* 1 function */
    /* 0xAE */ s8 unk_AE; /* 1 function */
    /* 0xAF */ s8 unk_AF; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ s16 unk_BE; /* 1 function */
    /* 0xC0 */ s16 unk_C0; /* 1 function */
    /* 0xC2 */ s16 unk_C2; /* 1 function */
    /* 0xC4 */ s16 unk_C4; /* 1 function */
    /* 0xC6 */ u8 unk_C6[0xB02];
    /* 0xBC8 */ s32 unk_BC8; /* 1 function */
} S_playAnim_arg0; /* at least 0xBCC bytes */
```

```c
typedef struct S_startVoice_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x18];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x8];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x8];
    /* 0x74 */ struct S_initSoundBank_arg0 *unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x14];
    /* 0x90 */ s16 unk_90; /* 1 function */
    /* 0x92 */ s16 unk_92; /* 1 function */
    /* 0x94 */ s16 unk_94; /* 1 function */
    /* 0x96 */ s16 unk_96; /* 1 function */
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ s16 unk_9A; /* 1 function */
    /* 0x9C */ s16 unk_9C; /* 1 function */
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ u8 unk_A2[0x6];
    /* 0xA8 */ s16 unk_A8; /* 1 function */
    /* 0xAA */ u8 unk_AA[0xA];
    /* 0xB4 */ s8 unk_B4; /* 1 function */
    /* 0xB5 */ s8 unk_B5; /* 1 function */
    /* 0xB6 */ s8 unk_B6; /* 1 function */
    /* 0xB7 */ s8 unk_B7; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x1];
    /* 0xB9 */ s8 unk_B9; /* 1 function */
    /* 0xBA */ s8 unk_BA; /* 1 function */
    /* 0xBB */ u8 unk_BB[0x3];
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ s8 unk_C0; /* 1 function */
    /* 0xC1 */ u8 unk_C1; /* 1 function */
    /* 0xC2 */ u8 unk_C2[0x2];
    /* 0xC4 */ s8 unk_C4; /* 1 function */
    /* 0xC5 */ u8 unk_C5[0x5];
    /* 0xCA */ s8 unk_CA; /* 1 function */
    /* 0xCB */ s8 unk_CB; /* 1 function */
} S_startVoice_arg0; /* at least 0xCC bytes */
```

```c
typedef struct S_resetVoice_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x2C];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x8];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x8];
    /* 0x74 */ struct S_initSoundBank_arg0 *unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0x18];
    /* 0x90 */ s16 unk_90; /* 1 function */
    /* 0x92 */ s16 unk_92; /* 1 function */
    /* 0x94 */ s16 unk_94; /* 1 function */
    /* 0x96 */ s16 unk_96; /* 1 function */
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ s16 unk_9A; /* 1 function */
    /* 0x9C */ s16 unk_9C; /* 1 function */
    /* 0x9E */ u8 unk_9E[0x2];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ u8 unk_A2[0x6];
    /* 0xA8 */ s16 unk_A8; /* 1 function */
    /* 0xAA */ u8 unk_AA[0xA];
    /* 0xB4 */ s8 unk_B4; /* 1 function */
    /* 0xB5 */ s8 unk_B5; /* 1 function */
    /* 0xB6 */ s8 unk_B6; /* 1 function */
    /* 0xB7 */ s8 unk_B7; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x1];
    /* 0xB9 */ s8 unk_B9; /* 1 function */
    /* 0xBA */ s8 unk_BA; /* 1 function */
    /* 0xBB */ u8 unk_BB[0x3];
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ s8 unk_C0; /* 1 function */
    /* 0xC1 */ u8 unk_C1; /* 1 function */
    /* 0xC2 */ u8 unk_C2[0x2];
    /* 0xC4 */ s8 unk_C4; /* 1 function */
    /* 0xC5 */ u8 unk_C5[0x5];
    /* 0xCA */ s8 unk_CA; /* 1 function */
    /* 0xCB */ s8 unk_CB; /* 1 function */
} S_resetVoice_arg0; /* at least 0xCC bytes */
```

```c
typedef struct S_updateAndDrawPart_arg1 {
    /* 0x00 */ u8 unk_00[0x80];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ u8 unk_86[0x2];
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ u16 unk_AC; /* 1 function */
    /* 0xAE */ u16 unk_AE; /* 1 function */
    /* 0xB0 */ u16 unk_B0; /* 1 function */
    /* 0xB2 */ u16 unk_B2; /* 1 function */
    /* 0xB4 */ u16 unk_B4; /* 1 function */
    /* 0xB6 */ u16 unk_B6; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x6];
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x1];
    /* 0xC1 */ s8 unk_C1; /* 1 function */
    /* 0xC2 */ s8 unk_C2; /* 1 function */
    /* 0xC3 */ u8 unk_C3; /* 1 function */
} S_updateAndDrawPart_arg1; /* at least 0xC4 bytes */
```

```c
typedef struct S_gfxState {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ struct S_D_800A2728 *unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x78];
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x8];
    /* 0xDC */ s32 unk_DC; /* 1 function */
} S_gfxState; /* at least 0xE0 bytes */
```

```c
typedef struct S_amBuildFrame_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ struct S_alAudioFrame_arg0 *unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_amBuildFrame_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_type2465 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_type2465; /* at least 0x50 bytes */
```

```c
typedef struct S_alEnvmixerNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x4];
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerNew_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_D_80089FF6 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
} S_D_80089FF6; /* at least 0x24 bytes */
```

```c
typedef struct S_actorInitTask_arg0 {
    /* 0x00 */ u8 unk_00[0x62];
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0x2];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s16 unk_6C; /* 1 function */
    /* 0x6E */ s8 unk_6E; /* 1 function */
    /* 0x6F */ s8 unk_6F; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ u8 unk_86[0x6];
    /* 0x8C */ s16 unk_8C; /* 1 function */
    /* 0x8E */ u8 unk_8E[0x1E];
    /* 0xAC */ s16 unk_AC; /* 1 function */
    /* 0xAE */ u8 unk_AE[0xB1A];
    /* 0xBC8 */ s32 unk_BC8; /* 1 function */
} S_actorInitTask_arg0; /* at least 0xBCC bytes */
```

```c
typedef struct S_advanceStreamEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x30];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x2A];
    /* 0x9A */ s16 unk_9A; /* 1 function */
    /* 0x9C */ s16 unk_9C; /* 1 function */
    /* 0x9E */ u8 unk_9E[0x16];
    /* 0xB4 */ s8 unk_B4; /* 1 function */
    /* 0xB5 */ u8 unk_B5[0x1E];
    /* 0xD3 */ u8 unk_D3; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x4];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0xC];
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0xC];
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0xC];
    /* 0x108 */ u16 unk_108; /* 1 function */
    /* 0x10A */ u8 unk_10A[0x6];
    /* 0x110 */ u16 unk_110; /* 1 function */
    /* 0x112 */ u8 unk_112[0x6];
    /* 0x118 */ u8 unk_118; /* 1 function */
    /* 0x119 */ u8 unk_119[0x3];
    /* 0x11C */ u8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0x3];
    /* 0x120 */ u8 unk_120; /* 1 function */
} S_advanceStreamEntry_arg0; /* at least 0x121 bytes */
```

```c
typedef struct S_initSegment_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x28];
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x18];
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
} S_initSegment_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_guLookAtHiliteF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guLookAtHiliteF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_makeRotYMtxF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_makeRotYMtxF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_makeYRotMatrix_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_makeYRotMatrix_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_initObjState_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_initObjState_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_lookAtMtx {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_lookAtMtx; /* at least 0x40 bytes */
```

```c
typedef struct S_seqPushCallFrame_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x34];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x2A];
    /* 0x9A */ u16 unk_9A; /* 1 function */
    /* 0x9C */ u16 unk_9C; /* 1 function */
    /* 0x9E */ u8 unk_9E[0x16];
    /* 0xB4 */ u8 unk_B4; /* 1 function */
    /* 0xB5 */ u8 unk_B5[0x1E];
    /* 0xD3 */ u8 unk_D3; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x4];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0xC];
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0xC];
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0xC];
    /* 0x108 */ s16 unk_108; /* 1 function */
    /* 0x10A */ u8 unk_10A[0x6];
    /* 0x110 */ s16 unk_110; /* 1 function */
    /* 0x112 */ u8 unk_112[0x6];
    /* 0x118 */ s8 unk_118; /* 1 function */
    /* 0x119 */ u8 unk_119[0x3];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0x3];
    /* 0x120 */ s8 unk_120; /* 1 function */
} S_seqPushCallFrame_arg0; /* at least 0x121 bytes */
```

```c
typedef struct S_actorStartMove_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x30];
    /* 0x70 */ s32 unk_70; /* 1 function */
} S_actorStartMove_arg0; /* at least 0x74 bytes */
```

```c
typedef struct S_lerpObjMovePos_arg0 {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x10];
    /* 0x60 */ u16 unk_60; /* 1 function */
    /* 0x62 */ u16 unk_62; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1C];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ u8 unk_86[0x1A];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0xB22];
    /* 0xBC8 */ struct S_lerpObjMovePos_arg0_BC8 *unk_BC8; /* 1 function */
} S_lerpObjMovePos_arg0; /* at least 0xBCC bytes */
```

```c
typedef struct S_D_800B99B0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0xA];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0xA];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0xA];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
} S_D_800B99B0; /* at least 0x36 bytes */
```

```c
typedef struct S_seqLoadEnvelope_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0xC];
    /* 0x70 */ struct S_seqLoadEnvelope_arg0_70 *unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x43];
    /* 0xB7 */ s8 unk_B7; /* 1 function */
    /* 0xB8 */ u8 unk_B8; /* 1 function */
    /* 0xB9 */ u8 unk_B9; /* 1 function */
    /* 0xBA */ s8 unk_BA; /* 1 function */
    /* 0xBB */ u8 unk_BB[0x3];
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ s8 unk_C0; /* 1 function */
} S_seqLoadEnvelope_arg0; /* at least 0xC1 bytes */
```

```c
typedef struct S_guMtxXFMF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_guMtxXFMF_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_objSetMoveTarget_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_objSetMoveTarget_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_type2626 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x1];
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x1];
    /* 0x10 */ s8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 1 function */
} S_type2626; /* at least 0x12 bytes */
```

```c
typedef struct S_seqReadEnvelope_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x53];
    /* 0xB7 */ s8 unk_B7; /* 1 function */
    /* 0xB8 */ u8 unk_B8; /* 1 function */
    /* 0xB9 */ u8 unk_B9; /* 1 function */
    /* 0xBA */ s8 unk_BA; /* 1 function */
    /* 0xBB */ u8 unk_BB[0x3];
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ s8 unk_C0; /* 1 function */
} S_seqReadEnvelope_arg0; /* at least 0xC1 bytes */
```

```c
typedef struct S_alFxNew_arg0_20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_type5246 *unk_20; /* 1 function */
    /* 0x24 */ struct S_type5245 *unk_24; /* 1 function */
} S_alFxNew_arg0_20; /* at least 0x28 bytes */
```

```c
typedef struct S___osRepairPackId_arg2 {
    /* 0x00 */ u32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ s8 unk_1B; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osRepairPackId_arg2; /* at least 0x20 bytes */
```

```c
typedef struct S_setEntryBounds_arg1 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x6];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x2];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
} S_setEntryBounds_arg1; /* at least 0x1E bytes */
```

```c
typedef struct S_setBoxFromPos_arg1 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x6];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x2];
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
} S_setBoxFromPos_arg1; /* at least 0x1E bytes */
```

```c
typedef struct S_type2552 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type2552; /* at least 0x28 bytes */
```

```c
typedef struct S_clearStageState_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_clearStageState_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_sweepHitBodyCylinder_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4C];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x14];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x6];
    /* 0x88 */ f32 unk_88; /* 1 function */
} S_sweepHitBodyCylinder_arg2; /* at least 0x8C bytes */
```

```c
typedef struct S_objPlaceAtSpawn_arg1 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_objPlaceAtSpawn_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_mtxFromAngles_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_mtxFromAngles_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_mtxSetRotation2D_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_mtxSetRotation2D_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_mtxMakeRotateX_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_mtxMakeRotateX_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_mtxMakeRotateZ_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_mtxMakeRotateZ_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_drawParticle_arg1 {
    /* 0x00 */ u8 unk_00[0x80];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ u8 unk_86[0x12];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x4];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0x4];
    /* 0xAC */ u16 unk_AC; /* 1 function */
    /* 0xAE */ u8 unk_AE[0xE];
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ u8 unk_BE[0x4];
    /* 0xC2 */ s8 unk_C2; /* 1 function */
} S_drawParticle_arg1; /* at least 0xC3 bytes */
```

```c
typedef struct S_type3408 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_type3409 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x30];
    /* 0x60 */ struct S_type3410 *unk_60; /* 1 function */
} S_type3408; /* at least 0x64 bytes */
```

```c
typedef struct S_alLoadParam_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alLoadParam_arg2 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadParam_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_bcopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_bcopy_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_collectNearbyAreas_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_collectNearbyAreas_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_pathBoxSetBlocked_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1];
    /* 0x1D */ u8 unk_1D; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x8A];
    /* 0xA8 */ struct S_pathBoxSetBlocked_arg0_A8 *unk_A8; /* 1 function */
} S_pathBoxSetBlocked_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_updateObjBounds_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x98];
    /* 0xA8 */ struct S_updateObjBounds_arg0_A8 *unk_A8; /* 1 function */
} S_updateObjBounds_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_applyShotHit_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x48];
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x18];
    /* 0x88 */ f32 unk_88; /* 1 function */
} S_applyShotHit_arg2; /* at least 0x8C bytes */
```

```c
typedef struct S_type2621 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_type2621; /* at least 0x20 bytes */
```

```c
typedef struct S_type2622 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_type2622; /* at least 0x20 bytes */
```

```c
typedef struct S_alResampleNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleNew_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_alRaw16Pull_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alRaw16Pull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alRaw16Pull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_turnToAngle_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_turnToAngle_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x1];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x1C];
    /* 0x32 */ u16 unk_32; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
} S_turnToAngle_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_stepAnim_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
} S_stepAnim_arg0; /* at least 0x16 bytes */
```

```c
typedef struct S_addCollisionSlots_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_addCollisionSlots_arg0; /* at least 0xE bytes */
```

```c
typedef struct S_drawBoxQuad_arg2 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ struct S_drawBoxQuad_arg2_10 *unk_10; /* 1 function */
} S_drawBoxQuad_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_type2627 {
    /* 0x00 */ u8 unk_00[0xA];
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x1];
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 1 function */
} S_type2627; /* at least 0x12 bytes */
```

```c
typedef struct S_engineTaskOp_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ struct S_engineTaskOp_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_engineTaskOp_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ struct S_engineTaskOp_arg0_1C *unk_1C; /* 1 function */
} S_engineTaskOp_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_seqReadEnvelope_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
} S_seqReadEnvelope_arg1; /* at least 0x7 bytes */
```

```c
typedef struct S_decodePosStream_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x40];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x4];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88[0x12];
    /* 0x9A */ s16 unk_9A; /* 1 function */
    /* 0x9C */ s16 unk_9C; /* 1 function */
} S_decodePosStream_arg0; /* at least 0x9E bytes */
```

```c
typedef struct S_D_800A9528 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_800A9528; /* at least 0x40 bytes */
```

```c
typedef struct S_D_800BADE0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_800BADE0; /* at least 0x40 bytes */
```

```c
typedef struct S_osPiStartDma_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osPiStartDma_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_alFxNew_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ struct S_alFxNew_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_alFxNew_arg0_14 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_alFxNew_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25[0x3];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_alFxNew_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_type5246 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0xC];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xE];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type5246; /* at least 0x30 bytes */
```

```c
typedef struct S_alResamplePull_arg0 {
    /* 0x00 */ struct S_alResamplePull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function; also u8 at 0x27 */
} S_alResamplePull_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_appendObjDisplayList_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_appendObjDisplayList_arg1_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xB];
    /* 0x13 */ u8 unk_13; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_appendObjDisplayList_arg1; /* at least 0x48 bytes */
```

```c
typedef struct S_keepEntityAtRange_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_applyRootMotion_arg0 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x30];
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_keepEntityAtRange_arg1; /* at least 0x58 bytes */
```

```c
typedef struct S_cacheFreeSlot_ret {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_cacheFreeSlot_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_sweepHitBoxTop_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
} S_sweepHitBoxTop_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_emitBoxVertices_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
} S_emitBoxVertices_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_addWallPair_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
} S_addWallPair_arg0; /* at least 0xE bytes */
```

```c
typedef struct S_applyShotHit_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_applyShotHit_arg1_8 *unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S_applyShotHit_arg1; /* at least 0xF bytes */
```

```c
typedef struct S_radarUpdateBlip_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xE];
    /* 0x10 */ struct S_radarUpdateBlip_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x2];
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
} S_radarUpdateBlip_arg0; /* at least 0x1E bytes */
```

```c
typedef struct S_pointInBox_arg1 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_pointInBox_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_type2687 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_type2687; /* at least 0x18 bytes */
```

```c
typedef struct S_readSoolHeader_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_readSoolHeader_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_type3069 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_type3070 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x64];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_type3069; /* at least 0xB0 bytes */
```

```c
typedef struct S_type3075 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_type3077 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x64];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_type3075; /* at least 0xB0 bytes */
```

```c
typedef struct S_decodePosStream_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_decodePosStream_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_guPerspectiveF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_guPerspectiveF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_osCreateMesgQueue_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osCreateMesgQueue_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800A8CD8 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_D_800A8CD8; /* at least 0x120 bytes */
```

```c
typedef struct S_alLowPassSetCutoff_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_alLowPassSetCutoff_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_alLoadNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadNew_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg0 {
    /* 0x00 */ struct S_alEnvmixerParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_alEnvmixerParam_arg2 *unk_3C; /* 1 function */
    /* 0x40 */ struct S_alEnvmixerParam_arg2 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_initAudioObj_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_initAudioObj_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_alResampleParam_arg0 {
    /* 0x00 */ struct S_alResampleParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleParam_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S__filterBuffer_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S__filterBuffer_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S___osRepairPackId_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x1];
    /* 0x1B */ u8 unk_1B; /* 1 function */
} S___osRepairPackId_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_updateObjTurn_arg0 {
    /* 0x00 */ u8 unk_00[0x32];
    /* 0x32 */ u16 unk_32; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_updateObjTurn_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_updateObjGroundOffset_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_updateObjGroundOffset_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x3C];
    /* 0x60 */ struct S_updateObjGroundOffset_arg0_60 *unk_60; /* 1 function */
} S_updateObjGroundOffset_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_drawModelObj_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_drawModelObj_arg1_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_drawModelObj_arg1; /* at least 0x48 bytes */
```

```c
typedef struct S_objSetPosition_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_applyRootMotion_arg0 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_objSetPosition_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_setObjVelocity_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x1A];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_setObjVelocity_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_getAnimRootMotion_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
} S_getAnimRootMotion_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_startPathSearch_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_startPathSearch_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_boxOverlapsSlopeZ_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_boxOverlapsSlopeZ_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_boxOverlapsSlopeZ_arg1 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
} S_boxOverlapsSlopeZ_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_boxOverlapsSlope_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_boxOverlapsSlope_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_findActorBelow_ret {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_findActorBelow_ret_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_findActorBelow_ret; /* at least 0x24 bytes */
```

```c
typedef struct S_type2104 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x50];
    /* 0x64 */ struct S_updateObjMove_arg0 *unk_64; /* 1 function */
    /* 0x68 */ u16 unk_68; /* 1 function */
    /* 0x6A */ u8 unk_6A[0x12];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E; /* 1 function */
} S_type2104; /* at least 0x7F bytes */
```

```c
typedef struct S_relocateSpotList_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_relocateSpotList_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800920C8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
} S_D_800920C8; /* at least 0xF bytes */
```

```c
typedef struct S_selectMenuItems {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x4];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x4];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s16 unk_18; /* 1 function */
} S_selectMenuItems; /* at least 0x1A bytes */
```

```c
typedef struct S_menuInfoIcons {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x4];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x4];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s16 unk_18; /* 1 function */
} S_menuInfoIcons; /* at least 0x1A bytes */
```

```c
typedef struct S_pickObjStateValue_arg0 {
    /* 0x00 */ u8 unk_00[0x62];
    /* 0x62 */ u16 unk_62; /* 1 function */
    /* 0x64 */ u16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0xA];
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x1C];
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x1C];
    /* 0xB0 */ f32 unk_B0; /* 1 function */
} S_pickObjStateValue_arg0; /* at least 0xB4 bytes */
```

```c
typedef struct S_type3099 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x60];
    /* 0x64 */ struct S_updateObjMove_arg0 *unk_64; /* 1 function */
    /* 0x68 */ u16 unk_68; /* 1 function */
    /* 0x6A */ u8 unk_6A[0x12];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E; /* 1 function */
} S_type3099; /* at least 0x7F bytes */
```

```c
typedef struct S_type3234 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3234; /* at least 0x24 bytes */
```

```c
typedef struct S_type3237 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3237; /* at least 0x24 bytes */
```

```c
typedef struct S_type3563 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3563; /* at least 0x24 bytes */
```

```c
typedef struct S_copyArchiveEntry_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_copyArchiveEntry_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_resetVoiceFields_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2C];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x2A];
    /* 0x9E */ s16 unk_9E; /* 1 function */
} S_resetVoiceFields_arg0; /* at least 0xA0 bytes */
```

```c
typedef struct S_playSoundOpcode_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x2C];
    /* 0x74 */ struct S_updateSeqChannel_arg0_74 *unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0x3C];
    /* 0xB4 */ u8 unk_B4; /* 1 function */
    /* 0xB5 */ u8 unk_B5; /* 1 function */
} S_playSoundOpcode_arg0; /* at least 0xB6 bytes */
```

```c
typedef struct S_type4792 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4792; /* at least 0x10 bytes */
```

```c
typedef struct S_type4804 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type4804; /* at least 0x14 bytes */
```

```c
typedef struct S___osDevMgrMain_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S___osDevMgrMain_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_osJamMesg_arg0 {
    /* 0x00 */ struct S_osJamMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osJamMesg_arg0_14 *unk_14; /* 1 function */
} S_osJamMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osRecvMesg_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_osRecvMesg_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osRecvMesg_arg0_14 *unk_14; /* 1 function */
} S_osRecvMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osSendMesg_arg0 {
    /* 0x00 */ struct S_osSendMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osSendMesg_arg0_14 *unk_14; /* 1 function */
} S_osSendMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_alLoadParam_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ struct S_alLoadParam_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_alLoadParam_arg2_10 *unk_10; /* 1 function */
} S_alLoadParam_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_setObjRotation_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_setObjRotation_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_type305 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type305; /* at least 0x10 bytes */
```

```c
typedef struct S_nudgePathTarget_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_nudgePathTarget_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_boxOverlapsXZ_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_boxOverlapsXZ_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_collectNearbyAreas_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_collectNearbyAreas_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_collideActorWithBox_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_collideActorWithBox_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x3C];
    /* 0x60 */ struct S_updateObjMove_arg0 *unk_60; /* 1 function */
} S_collideActorWithBox_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_calcObjShapeRadius_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
} S_calcObjShapeRadius_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_type1525 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x4];
    /* 0x0A */ u16 unk_0A; /* 1 function */
} S_type1525; /* at least 0xC bytes */
```

```c
typedef struct S_camViewMtx {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_camViewMtx; /* at least 0x10 bytes */
```

```c
typedef struct S_areaBank_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_areaBank_0; /* at least 0x14 bytes */
```

```c
typedef struct S_setBoxFromPos_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x8];
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S_setBoxFromPos_arg0; /* at least 0xF bytes */
```

```c
typedef struct S_type2519 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
} S_type2519; /* at least 0x9 bytes */
```

```c
typedef struct S_type2527 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
} S_type2527; /* at least 0x9 bytes */
```

```c
typedef struct S_type2690 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type2690; /* at least 0x10 bytes */
```

```c
typedef struct S_type2715 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
} S_type2715; /* at least 0x9 bytes */
```

```c
typedef struct S_type3062 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x88];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_type3062; /* at least 0xB0 bytes */
```

```c
typedef struct S_type3073 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_type3073; /* at least 0x48 bytes */
```

```c
typedef struct S_type3079 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_type3079; /* at least 0x48 bytes */
```

```c
typedef struct S_type3235 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ s16 unk_0A; /* 1 function */
} S_type3235; /* at least 0xC bytes */
```

```c
typedef struct S_type3641 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_type3642 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3641; /* at least 0x24 bytes */
```

```c
typedef struct S_type3658 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_type3658; /* at least 0x40 bytes */
```

```c
typedef struct S_heapTrimBlock_arg0 {
    /* 0x00 */ struct S_heapTrimBlock_arg0_-10 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_heapTrimBlock_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_gfxDlBuf_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gfxDlBuf_0; /* at least 0x10 bytes */
```

```c
typedef struct S_submitGfxTask_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_submitGfxTask_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_audioApplyGroupParam_arg0 {
    /* 0x00 */ u8 unk_00[0x70];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x1C];
    /* 0x90 */ s16 unk_90; /* 1 function */
    /* 0x92 */ u8 unk_92[0x2];
    /* 0x94 */ s16 unk_94; /* 1 function */
    /* 0x96 */ u8 unk_96[0x8];
    /* 0x9E */ u16 unk_9E; /* 1 function */
} S_audioApplyGroupParam_arg0; /* at least 0xA0 bytes */
```

```c
typedef struct S_readSpinEffectParams_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x8E];
    /* 0xAE */ s8 unk_AE; /* 1 function */
    /* 0xAF */ u8 unk_AF[0x1E];
    /* 0xCD */ u8 unk_CD; /* 1 function */
    /* 0xCE */ u8 unk_CE[0x6];
    /* 0xD4 */ f32 unk_D4; /* 1 function */
} S_readSpinEffectParams_arg0; /* at least 0xD8 bytes */
```

```c
typedef struct S_readLfoParams_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x8E];
    /* 0xAE */ s8 unk_AE; /* 1 function */
    /* 0xAF */ u8 unk_AF[0x1E];
    /* 0xCD */ u8 unk_CD; /* 1 function */
    /* 0xCE */ u8 unk_CE[0x6];
    /* 0xD4 */ f32 unk_D4; /* 1 function */
} S_readLfoParams_arg0; /* at least 0xD8 bytes */
```

```c
typedef struct S_type4773 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type4773; /* at least 0x14 bytes */
```

```c
typedef struct S_type4799 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_type4799; /* at least 0x10 bytes */
```

```c
typedef struct S_type4811 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4811; /* at least 0x10 bytes */
```

```c
typedef struct S_type4816 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4816; /* at least 0x10 bytes */
```

```c
typedef struct S_guScaleF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guScaleF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_osContGetReadData_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
} S_osContGetReadData_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_D_80093390 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_80093390; /* at least 0x10 bytes */
```

```c
typedef struct S_type5416 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type5416; /* at least 0x10 bytes */
```

```c
typedef struct S__filterBuffer_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function; also u8 at 0x2F */
} S__filterBuffer_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_bzero_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_bzero_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S__Ldunscale_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S__Ldunscale_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_lldiv_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_lldiv_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_memCompare_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u16 unk_01; /* 1 function */
    /* 0x03 */ s32 unk_03; /* 1 function; also u8 at 0x5 */
} S_memCompare_arg0; /* at least 0x7 bytes */
```

```c
typedef struct S_memCompare_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u16 unk_01; /* 1 function */
    /* 0x03 */ s32 unk_03; /* 1 function; also u8 at 0x5 */
} S_memCompare_arg1; /* at least 0x7 bytes */
```

```c
typedef struct S_memset_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s16 unk_01; /* 1 function */
    /* 0x03 */ s32 unk_03; /* 1 function; also s8 at 0x5 */
} S_memset_arg0; /* at least 0x7 bytes */
```

```c
typedef struct S_copyObjPosition_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_copyObjPosition_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_copyObjPosition_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_copyObjPosition_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_objSetPosition_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_objSetPosition_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_setObjHeading_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_setObjHeading_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x31];
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_setObjHeading_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_objSetMoveTarget_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_objSetMoveTarget_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_startEntityMove_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_startEntityMove_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_actorStartMove_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_actorStartMove_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_getBoneEuler_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_getBoneEuler_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_updateBoneTree_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_updateBoneTree_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_pathInsertCell_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_pathInsertCell_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
} S_pathInsertCell_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_planEntityPath_arg1 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ u16 unk_0A; /* 1 function */
} S_planEntityPath_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_vec3Length_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3Length_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_getSoundVolumeAndPan_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_getSoundVolumeAndPan_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_type662 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_type662; /* at least 0xC bytes */
```

```c
typedef struct S_getCamDesiredPos_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_getCamDesiredPos_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_boxInViewCone_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_boxInViewCone_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_boxInViewCone_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_boxInViewCone_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_boxInViewCone_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_boxInViewCone_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_collisionBank_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_collisionBank_0; /* at least 0x10 bytes */
```

```c
typedef struct S_getActorBounds_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_getActorBounds_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_updateActorPathCell_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x54];
    /* 0x78 */ u16 unk_78; /* 1 function */
} S_updateActorPathCell_arg0; /* at least 0x7A bytes */
```

```c
typedef struct S_traceRayToBox_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_traceRayToBox_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_sweepHitBodyCylinder_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_sweepHitBodyCylinder_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_sweepHitBoxFace_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_sweepHitBoxFace_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_sweepHitBoxTop_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_sweepHitBoxTop_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_initSegment_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_initSegment_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_initSegment_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_initSegment_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_moveBlocked_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_moveBlocked_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_moveBlocked_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_moveBlocked_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_resolveSweepPosition_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_resolveSweepPosition_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_resolveSweepPosition_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_resolveSweepPosition_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_resolveSweepPosition_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_resolveSweepPosition_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_setObjBoundsBox_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_setObjBoundsBox_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_setObjBoundsBox_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_setObjBoundsBox_arg2; /* at least 0x6 bytes */
```

```c
typedef struct S_puffVtxA_0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
} S_puffVtxA_0; /* at least 0xF bytes */
```

```c
typedef struct S_spawnEffectParticles_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_spawnEffectParticles_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_spawnParticle_arg3 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_spawnParticle_arg3; /* at least 0x3 bytes */
```

```c
typedef struct S_sweepAreaHit_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_sweepAreaHit_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_sweepAreaHit_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_sweepAreaHit_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_addEffectSlot_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_addEffectSlot_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_particleTint {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_particleTint; /* at least 0x3 bytes */
```

```c
typedef struct S_optionBlips {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x4];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_optionBlips; /* at least 0xE bytes */
```

```c
typedef struct S_setSightTarget_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_setSightTarget_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_getSavedMoveVec_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_getSavedMoveVec_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_pointInBox_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_pointInBox_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_type2630 {
    /* 0x00 */ u8 unk_00[0xB];
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
} S_type2630; /* at least 0xE bytes */
```

```c
typedef struct S_type2632 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x2];
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ u8 unk_0A; /* 1 function */
} S_type2632; /* at least 0xB bytes */
```

```c
typedef struct S_showMenuBlips_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_showMenuBlips_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_menuScreenModels {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_menuScreenModels; /* at least 0x6 bytes */
```

```c
typedef struct S_getObjStateByte_arg0 {
    /* 0x00 */ u8 unk_00[0x64];
    /* 0x64 */ u16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0x29];
    /* 0x8F */ u8 unk_8F; /* 1 function */
    /* 0x90 */ u8 unk_90[0x1F];
    /* 0xAF */ u8 unk_AF; /* 1 function */
} S_getObjStateByte_arg0; /* at least 0xB0 bytes */
```

```c
typedef struct S_setShortVec3_arg0 {
    /* 0x00 */ u8 unk_00[0x80];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
} S_setShortVec3_arg0; /* at least 0x86 bytes */
```

```c
typedef struct S_radarAddBody_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_radarAddBody_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_type3054 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x88];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_type3054; /* at least 0xB0 bytes */
```

```c
typedef struct S_type3059 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x88];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_type3059; /* at least 0xB0 bytes */
```

```c
typedef struct S_type3063 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3063; /* at least 0x24 bytes */
```

```c
typedef struct S_type3064 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_type3064; /* at least 0x8 bytes */
```

```c
typedef struct S_type3065 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3065; /* at least 0x24 bytes */
```

```c
typedef struct S_type3068 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_type3071 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3068; /* at least 0x24 bytes */
```

```c
typedef struct S_type3072 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_type3072; /* at least 0x8 bytes */
```

```c
typedef struct S_type3076 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_type3078 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3076; /* at least 0x24 bytes */
```

```c
typedef struct S_type3080 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_type3080; /* at least 0x8 bytes */
```

```c
typedef struct S_type3121 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3121; /* at least 0x24 bytes */
```

```c
typedef struct S_initStageTask_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ u16 unk_10; /* 1 function */
} S_initStageTask_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_type3268 {
    /* 0x00 */ u8 unk_00[0x32];
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_type3268; /* at least 0x4C bytes */
```

```c
typedef struct S_type3410 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3410; /* at least 0x24 bytes */
```

```c
typedef struct S_type3467 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_type3467; /* at least 0x8 bytes */
```

```c
typedef struct S_type3569 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x5];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_type3569; /* at least 0x24 bytes */
```

```c
typedef struct S_type3578 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_type3578; /* at least 0x8 bytes */
```

```c
typedef struct S_type3622 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_type3622; /* at least 0x8 bytes */
```

```c
typedef struct S_type3629 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_type3629; /* at least 0x8 bytes */
```

```c
typedef struct S_offsetObjectPosition_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_offsetObjectPosition_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_vec3Cross_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3Cross_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_vec3Cross_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3Cross_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_vec3Cross_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_vec3Cross_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_getEntryHandle_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_getEntryHandle_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_getEntryHandle_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_findNamedEntry_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_findNamedEntry_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_findNamedEntry_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_dmaReadNamedEntry_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_dmaReadNamedEntry_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_dmaReadNamedEntry_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_loadPakEntryByName_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_loadPakEntryByName_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_loadPakEntryByName_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_loadBankByName_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_loadBankByName_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_loadBankByName_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_readFlagAndCopyPos_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x20];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x60];
    /* 0xB0 */ s8 unk_B0; /* 1 function */
} S_readFlagAndCopyPos_arg0; /* at least 0xB1 bytes */
```

```c
typedef struct S_readSpinEffectParams_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_readSpinEffectParams_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_readLfoParams_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_readLfoParams_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_readObjStateBytes_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_readObjStateBytes_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_readObjStateBytes_arg0 {
    /* 0x00 */ u8 unk_00[0xC6];
    /* 0xC6 */ s8 unk_C6; /* 1 function */
    /* 0xC7 */ s8 unk_C7; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x8];
    /* 0xD0 */ s8 unk_D0; /* 1 function */
} S_readObjStateBytes_arg0; /* at least 0xD1 bytes */
```

```c
typedef struct S_readBendRange_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x44];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
} S_readBendRange_arg0; /* at least 0x70 bytes */
```

```c
typedef struct S_amInit_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_amInit_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_D_800A9288_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x6C];
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ u8 unk_72[0x2];
    /* 0x74 */ struct S_D_800A9288_0 *unk_74; /* 1 function */
} S_D_800A9288_0; /* at least 0x78 bytes */
```

```c
typedef struct S_alHeapDBAlloc_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_alHeapDBAlloc_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_alSynAllocVoice_arg2 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_alSynAllocVoice_arg2; /* at least 0x5 bytes */
```

```c
typedef struct S_type4774 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_type4774; /* at least 0xA bytes */
```

```c
typedef struct S_type4787 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_type4787; /* at least 0xA bytes */
```

```c
typedef struct S_guMtxL2F_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u16 unk_22; /* 1 function */
} S_guMtxL2F_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_guTranslateF_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_guTranslateF_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S___osEepStatus_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S___osEepStatus_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S___osContGetInitData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S___osContGetInitData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S___osPfsGetOneChannelData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S___osPfsGetOneChannelData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S___osPfsGetInitData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S___osPfsGetInitData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S___osEnqueueThread_arg1 {
    /* 0x00 */ struct S___osEnqueueThread_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S___osEnqueueThread_arg0 *unk_08; /* 1 function */
} S___osEnqueueThread_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_type5245 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type5245; /* at least 0x28 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg2 {
    /* 0x00 */ struct S_alEnvmixerParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x3C];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg2; /* at least 0x4C bytes */
```

```c
typedef struct S___osCheckPackId_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1A];
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osCheckPackId_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S___osPfsSelectBank_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x59];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsSelectBank_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_initInodeCache_arg1 {
    /* 0x00 */ u8 unk_00[0x100];
    /* 0x100 */ s8 unk_100; /* 1 function */
    /* 0x101 */ u8 unk_101; /* 1 function */
    /* 0x102 */ u8 unk_102[0xFE];
    /* 0x200 */ s8 unk_200; /* 1 function */
} S_initInodeCache_arg1; /* at least 0x201 bytes */
```

```c
typedef struct S_countInodeCopies_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xFE];
    /* 0x100 */ u8 unk_100; /* 1 function */
    /* 0x101 */ u8 unk_101; /* 1 function */
} S_countInodeCopies_arg2; /* at least 0x102 bytes */
```

```c
typedef struct S_D_80093708 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_D_80093708; /* at least 0x3 bytes */
```

```c
typedef struct S_strcpy_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s32 unk_01; /* 1 function; also s8 at 0x3 */
} S_strcpy_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_updateObjAnimProgress_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_updateObjAnimProgress_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x44];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_updateObjAnimProgress_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_actorInRect_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_actorInRect_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_isObjInRect_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_isObjInRect_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_setObjLinkedSlot_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_setLinkedSlotByte_arg0 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ u16 unk_14; /* 1 function */
} S_setObjLinkedSlot_arg0; /* at least 0x16 bytes */
```

```c
typedef struct S_resumeActiveInteractor_arg0 {
    /* 0x00 */ struct S_resumeActiveInteractor_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ u16 unk_16; /* 1 function */
} S_resumeActiveInteractor_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_releaseActorResource_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_releaseActorResource_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
} S_releaseActorResource_arg0; /* at least 0x13 bytes */
```

```c
typedef struct S_loadActorBank_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_loadActorBank_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA];
    /* 0x12 */ u8 unk_12; /* 1 function */
} S_loadActorBank_arg0; /* at least 0x13 bytes */
```

```c
typedef struct S_getBoneEuler_arg0 {
    /* 0x00 */ struct S_getBoneEuler_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ u16 unk_14; /* 1 function */
} S_getBoneEuler_arg0; /* at least 0x16 bytes */
```
