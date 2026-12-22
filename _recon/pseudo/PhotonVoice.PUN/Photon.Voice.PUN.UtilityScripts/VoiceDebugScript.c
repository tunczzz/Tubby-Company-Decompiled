// ===== Photon.Voice.PUN.UtilityScripts.VoiceDebugScript :: private void Awake()
// RVA 0x5701C40-0x5701C98
void __fastcall Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Awake(__int64 a1)
{
  if ( (unk_6E3FE53 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonVoiceView___);
    unk_6E3FE53 = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_PhotonVoiceView___);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.PUN.UtilityScripts.VoiceDebugScript :: private void Update()
// RVA 0x5701C98-0x5701E64
__int64 __fastcall Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Update(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x0

  if ( (unk_6E3FE54 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Set_an_AudioClip_first);
    unk_6E3FE54 = 1;
  }
  result = Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__MaxLogs(a1);
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 == 0 )
    goto LABEL_35;
  v4 = *(_QWORD *)(v3 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) == 0 )
    return result;
  if ( *(_BYTE *)(a1 + 64) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( v5 == 0 )
      goto LABEL_21;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0);
    if ( (result & 1) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 40);
      if ( v6 == 0 )
        goto LABEL_35;
      result = *(_QWORD *)(v6 + 56);
      if ( result == 0 )
        goto LABEL_35;
      result = Photon_Voice_Unity_Recorder__set_SourceType(result, 1, 0);
      v7 = *(_QWORD *)(a1 + 40);
      if ( v7 == 0 )
        goto LABEL_35;
      result = *(_QWORD *)(v7 + 56);
      if ( result == 0 )
        goto LABEL_35;
      result = Photon_Voice_Unity_Recorder__set_AudioClip(result, *(_QWORD *)(a1 + 56), 0);
      v8 = *(_QWORD *)(a1 + 40);
      if ( v8 == 0 )
        goto LABEL_35;
      result = *(_QWORD *)(v8 + 56);
      if ( result == 0 )
        goto LABEL_35;
      result = Photon_Voice_Unity_Recorder__set_LoopAudioClip(result, 1, 0);
      v9 = *(_QWORD *)(a1 + 40);
      if ( v9 == 0 )
        goto LABEL_35;
      result = *(_QWORD *)(v9 + 56);
      if ( result == 0 )
        goto LABEL_35;
      result = Photon_Voice_Unity_Recorder__RestartRecording(result, 0);
    }
    else
    {
LABEL_21:
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
                 StringLiteral_Set_an_AudioClip_first,
                 0);
    }
  }
  if ( *(_BYTE *)(a1 + 48) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 40);
    if ( v10 == 0
      || (result = *(_QWORD *)(v10 + 56)) == 0
      || (result = Photon_Voice_Unity_Recorder__set_RecordingEnabled(result, 1, 0), (v11 = *(_QWORD *)(a1 + 40)) == 0)
      || (result = *(_QWORD *)(v11 + 56)) == 0 )
    {
LABEL_35:
      v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__MaxLogs(v13);
    }
    result = Photon_Voice_Unity_Recorder__set_TransmitEnabled(result, 1, 0);
  }
  if ( *(_BYTE *)(a1 + 65) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 40);
    if ( v12 != 0 )
    {
      result = *(_QWORD *)(v12 + 56);
      if ( result != 0 )
        return Photon_Voice_Unity_Recorder__set_VoiceDetection(result, 0, 0);
    }
    goto LABEL_35;
  }
  return result;
}


// ===== Photon.Voice.PUN.UtilityScripts.VoiceDebugScript :: private void MaxLogs()
// RVA 0x5701E64-0x5701F24
__int64 __fastcall Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__MaxLogs(__int64 result)
{
  __int64 v1; // x19
  int v2; // w8
  int v3; // w9
  __int64 v4; // x12
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E3FE59 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_VoiceLogger___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FE59 = 1;
  }
  if ( *(_BYTE *)(v1 + 66) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
               1,
               M_Method_UnityEngine_Object_FindObjectsByType_VoiceLogger___);
    if ( result == 0 )
    {
LABEL_13:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_14:
      v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__CantHearYou(v5);
    }
    v2 = *(_DWORD *)(result + 24);
    if ( v2 >= 1 )
    {
      v3 = 0;
      while ( v2 != v3 )
      {
        v4 = *(_QWORD *)(result + 8LL * v3 + 32);
        if ( v4 == 0 )
          goto LABEL_13;
        ++v3;
        *(_DWORD *)(v4 + 32) = 5;
        if ( (v2 & ~(v2 >> 31)) == v3 )
          return result;
      }
      goto LABEL_14;
    }
  }
  return result;
}


// ===== Photon.Voice.PUN.UtilityScripts.VoiceDebugScript :: public void CantHearYou()
// RVA 0x5701F24-0x5702190
__int64 __fastcall Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__CantHearYou(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 photonView; // x19
  __int64 v20; // x0
  _DWORD *v21; // x20
  __int64 v22; // x21
  __int64 ServerIpAddress; // x0
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 Instance; // x0
  __int64 v29; // x8
  __int64 v30; // x22
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x22
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v38; // x0
  __int64 v39; // x0

  if ( (unk_6E3FE55 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_locally_speaker_not_linked__trying_late_linking___asking_any);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_CantHearYou);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_local_voice_client_is_not_joined_to_a_voice_room);
    unk_6E3FE55 = 1;
  }
  v15 = ((__int64 (*)(void))Photon_Voice_PUN_PunVoiceClient__get_Instance)();
  if ( v15 == 0 )
    goto LABEL_36;
  v16 = *(_QWORD *)(v15 + 80);
  if ( v16 == 0 )
    goto LABEL_36;
  if ( !Photon_Realtime_LoadBalancingClient__get_InRoom(v16) )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  v17 = *(_QWORD *)(a1 + 40);
  if ( v17 == 0 )
    goto LABEL_36;
  v18 = *(_QWORD *)(v17 + 64);
  if ( v18 == 0 )
    goto LABEL_36;
  if ( (Photon_Voice_Unity_Speaker__get_IsLinked(v18, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
      StringLiteral_locally_speaker_not_linked__trying_late_linking___asking_any,
      0);
  }
  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  v20 = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( v20 == 0 )
    goto LABEL_36;
  v21 = *(_DWORD **)(v20 + 128);
  v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  ServerIpAddress = ((__int64 (*)(void))Photon_Voice_PUN_PunVoiceClient__get_Instance)();
  if ( ServerIpAddress == 0 )
    goto LABEL_36;
  v24 = *(_QWORD *)(ServerIpAddress + 80);
  if ( v24 == 0 )
    goto LABEL_36;
  v25 = *(_QWORD *)(v24 + 296);
  if ( v25 == 0 || v22 == 0 )
    goto LABEL_36;
  v26 = *(_QWORD *)(v25 + 64);
  if ( v26 != 0 )
  {
    ServerIpAddress = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
    if ( ServerIpAddress == 0 )
      goto LABEL_38;
  }
  if ( *(_DWORD *)(v22 + 24) == 0 )
    goto LABEL_37;
  *(_QWORD *)(v22 + 32) = v26;
  v27 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 32, v26);
  Instance = Photon_Voice_PUN_PunVoiceClient__get_Instance(v27);
  if ( Instance == 0 )
    goto LABEL_36;
  v29 = *(_QWORD *)(Instance + 80);
  if ( v29 == 0 || *(_QWORD *)(v29 + 16) == 0 )
    goto LABEL_36;
  ServerIpAddress = ExitGames_Client_Photon_PhotonPeer__get_ServerIpAddress();
  v30 = ServerIpAddress;
  if ( ServerIpAddress != 0 )
  {
    ServerIpAddress = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                        ServerIpAddress,
                        *(_QWORD *)(*(_QWORD *)v22 + 64LL));
    if ( ServerIpAddress == 0 )
      goto LABEL_38;
  }
  if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_37;
  *(_QWORD *)(v22 + 40) = v30;
  v31 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 40, v30);
  ServerIpAddress = Photon_Voice_PUN_PunVoiceClient__get_Instance(v31);
  if ( ServerIpAddress == 0 )
    goto LABEL_36;
  v32 = *(_QWORD *)(ServerIpAddress + 80);
  if ( v32 == 0 )
    goto LABEL_36;
  v33 = *(_QWORD *)(v32 + 24);
  if ( v33 != 0 )
  {
    ServerIpAddress = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v33, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
    if ( ServerIpAddress == 0 )
      goto LABEL_38;
  }
  if ( *(_DWORD *)(v22 + 24) > 2u )
  {
    *(_QWORD *)(v22 + 48) = v33;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 48, v33);
    if ( photonView != 0 )
      return Photon_Pun_PhotonView__RPC_0(
               photonView,
               StringLiteral_CantHearYou,
               v21,
               v22,
               0,
               v34,
               v35,
               v36,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
LABEL_36:
    ServerIpAddress = ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_37:
  ServerIpAddress = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(ServerIpAddress);
LABEL_38:
  v38 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(ServerIpAddress);
  v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v38, 0);
  return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__CantHearYou_0(v39);
}


// ===== Photon.Voice.PUN.UtilityScripts.VoiceDebugScript :: private void CantHearYou(string roomName, string serverIp, string appVersion, PhotonMessageInfo photonMessageInfo)
// RVA 0x5702190-0x5702724
__int64 __fastcall Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__CantHearYou_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // x20
  __int64 Instance; // x0
  __int64 v16; // x0
  _BOOL8 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  char v23; // w24
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 ServerIpAddress; // x0
  __int64 v27; // x0
  char v28; // w23
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x21
  __int64 v35; // x8
  __int64 v36; // x8
  __int64 v37; // x2
  __int64 *v38; // x9
  __int64 v39; // x1
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x8
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 v49; // x8
  __int64 v50; // x9
  _QWORD *v51; // x21
  __int64 photonView; // x0
  int v53; // w24
  _DWORD *v54; // x0
  __int64 v55; // x0
  __int64 v56; // x8
  __int64 v57; // x21
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x8
  __int64 v61; // x22
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x8
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x8
  __int64 v68; // x8
  __int64 v69; // x21
  __int64 v70; // x8
  __int64 v71; // x8
  __int64 v72; // x8
  __int64 v73; // x0
  __int64 v74; // x8
  __int64 v75; // x0
  __int64 v76; // x0

  v14 = a1;
  if ( (unk_6E3FE56 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_local_object__are_you_trying_to_hear_yourself___feedback_Deb);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_voice_client_is_on_another_room__0______1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_recorder_UserData___0______photonView_ViewID___1____fixing_i);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_recorder_is_not_recording);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_no_idea_why___should_be_working__2_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_voice_client_is_on_another_server__0______1___maybe_differen);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_locally_not_speaker__yet____2_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_recorder_not_setup__yet__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_recorder_is_not_transmitting);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_voice_client_not_in_a_room);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_recorder_vad_is_enabled__disable_it_for_testing);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_recorder_debug_echo_mode_not_enabled__enabling_it_now);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_recorder_InterestGroup_is_not_zero__is_this_on_purpose__swit);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_no_idea_why___should_be_working__1_);
    a1 = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral_voice_client_uses_different_AppVersion__0______1_);
    unk_6E3FE56 = 1;
  }
  Instance = Photon_Voice_PUN_PunVoiceClient__get_Instance(a1);
  if ( Instance == 0 )
    goto LABEL_91;
  v16 = *(_QWORD *)(Instance + 80);
  if ( v16 == 0 )
    goto LABEL_91;
  v17 = Photon_Realtime_LoadBalancingClient__get_InRoom(v16);
  if ( !v17 )
    return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply(v14);
  v18 = Photon_Voice_PUN_PunVoiceClient__get_Instance(v17);
  if ( v18 == 0 )
    goto LABEL_91;
  v19 = *(_QWORD *)(v18 + 80);
  if ( v19 == 0 )
    goto LABEL_91;
  v20 = *(_QWORD *)(v19 + 296);
  if ( v20 == 0 )
    goto LABEL_91;
  v21 = *(_QWORD *)(v20 + 64);
  if ( v21 == 0 )
    goto LABEL_91;
  v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(v21, a2, 0);
  v23 = v22;
  v24 = Photon_Voice_PUN_PunVoiceClient__get_Instance(v22);
  if ( (v23 & 1) == 0 )
  {
    if ( v24 == 0 )
      goto LABEL_91;
    v35 = *(_QWORD *)(v24 + 80);
    if ( v35 == 0 )
      goto LABEL_91;
    v36 = *(_QWORD *)(v35 + 296);
    if ( v36 == 0 )
      goto LABEL_91;
    v37 = a2;
    v38 = (__int64 *)&StringLiteral_voice_client_is_on_another_room__0______1_;
    v39 = *(_QWORD *)(v36 + 64);
LABEL_30:
    v40 = *v38;
    goto LABEL_35;
  }
  if ( v24 == 0 )
    goto LABEL_91;
  v25 = *(_QWORD *)(v24 + 80);
  if ( v25 == 0 )
    goto LABEL_91;
  if ( *(_QWORD *)(v25 + 16) == 0 )
    goto LABEL_91;
  ServerIpAddress = ExitGames_Client_Photon_PhotonPeer__get_ServerIpAddress();
  if ( ServerIpAddress == 0 )
    goto LABEL_91;
  v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(ServerIpAddress, a3, 0);
  v28 = v27;
  v29 = Photon_Voice_PUN_PunVoiceClient__get_Instance(v27);
  if ( (v28 & 1) == 0 )
  {
    if ( v29 == 0 )
      goto LABEL_91;
    v41 = *(_QWORD *)(v29 + 80);
    if ( v41 == 0 || *(_QWORD *)(v41 + 16) == 0 )
      goto LABEL_91;
    v39 = ExitGames_Client_Photon_PhotonPeer__get_ServerIpAddress();
    v37 = a3;
    v40 = StringLiteral_voice_client_is_on_another_server__0______1___maybe_differen;
LABEL_35:
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Format_0)(v40, v39, v37, 0);
    return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply(v14);
  }
  if ( v29 == 0 )
    goto LABEL_91;
  v30 = *(_QWORD *)(v29 + 80);
  if ( v30 == 0 )
    goto LABEL_91;
  v31 = *(_QWORD *)(v30 + 24);
  if ( v31 == 0 )
    goto LABEL_91;
  v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(v31, a4, 0);
  if ( (v32 & 1) == 0 )
  {
    v43 = Photon_Voice_PUN_PunVoiceClient__get_Instance(v32);
    if ( v43 == 0 )
      goto LABEL_91;
    v44 = *(_QWORD *)(v43 + 80);
    if ( v44 == 0 )
      goto LABEL_91;
    v37 = a4;
    v38 = (__int64 *)&StringLiteral_voice_client_uses_different_AppVersion__0______1_;
    v39 = *(_QWORD *)(v44 + 24);
    goto LABEL_30;
  }
  v33 = *(_QWORD *)(v14 + 40);
  if ( v33 == 0 )
    goto LABEL_91;
  v34 = *(_QWORD *)(v33 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v34, 0, 0) & 1) != 0 )
    return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply(v14);
  v45 = *(_QWORD *)(v14 + 40);
  if ( v45 == 0 )
    goto LABEL_91;
  v46 = *(_QWORD *)(v45 + 56);
  if ( v46 == 0 )
    goto LABEL_91;
  if ( *(_BYTE *)(v46 + 137) == 0 )
  {
    Photon_Voice_Unity_Recorder__set_RecordingEnabled(v46, 1, 0);
    return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply(v14);
  }
  if ( *(_BYTE *)(v46 + 107) == 0 )
  {
    Photon_Voice_Unity_Recorder__set_TransmitEnabled(v46, 1, 0);
    return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply(v14);
  }
  if ( (unsigned __int8)Photon_Voice_Unity_Recorder__get_InterestGroup() == 0 )
  {
    v49 = *(_QWORD *)(v14 + 40);
    if ( v49 == 0 )
      goto LABEL_91;
    v50 = *(_QWORD *)(v49 + 56);
    if ( v50 == 0 )
      goto LABEL_91;
    v51 = *(_QWORD **)(v50 + 56);
    if ( v51 != nullptr && *v51 == unk_6E4F650 )
    {
      photonView = Photon_Pun_MonoBehaviourPun__get_photonView(v14);
      if ( photonView == 0 )
        goto LABEL_91;
      v53 = *(_DWORD *)(photonView + 148);
      v54 = (_DWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_296BFE8)(v51, unk_6E4F650);
      v49 = *(_QWORD *)(v14 + 40);
      if ( *v54 == v53 )
      {
        if ( v49 == 0 )
          goto LABEL_91;
        v55 = *(_QWORD *)(v49 + 56);
        if ( v55 == 0 )
          goto LABEL_91;
        if ( *(_BYTE *)(v55 + 40) != 0 && *(_BYTE *)(v14 + 65) != 0 )
        {
          Photon_Voice_Unity_Recorder__set_VoiceDetection(v55, 0, 0);
          return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply(v14);
        }
        v66 = Photon_Pun_MonoBehaviourPun__get_photonView(v14);
        if ( v66 == 0 )
          goto LABEL_91;
        v67 = *(_QWORD *)(a5 + 8);
        if ( v67 == 0 )
          goto LABEL_91;
        if ( *(_DWORD *)(v66 + 136) == *(_DWORD *)(v67 + 24) )
        {
          if ( *(_BYTE *)(v14 + 67) == 0 )
            return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply(v14);
          v68 = *(_QWORD *)(v14 + 40);
          if ( v68 == 0 )
            goto LABEL_91;
          v69 = *(_QWORD *)(v68 + 64);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v69, 0, 0) & 1) == 0 )
          {
            v72 = *(_QWORD *)(v14 + 40);
            if ( v72 != 0 )
            {
              v73 = *(_QWORD *)(v72 + 56);
              if ( v73 != 0 )
              {
                if ( (Photon_Voice_Unity_Recorder__get_DebugEchoMode(v73, 0) & 1) != 0 )
                  return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply(v14);
                v74 = *(_QWORD *)(v14 + 40);
                if ( v74 != 0 )
                {
                  v75 = *(_QWORD *)(v74 + 56);
                  if ( v75 != 0 )
                  {
                    Photon_Voice_Unity_Recorder__set_DebugEchoMode(v75, 1, 0);
                    return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply(v14);
                  }
                }
              }
            }
            goto LABEL_91;
          }
          v70 = *(_QWORD *)(v14 + 40);
          if ( v70 == 0 )
            goto LABEL_91;
          v65 = *(_QWORD *)(v70 + 56);
          if ( v65 == 0 )
            goto LABEL_91;
        }
        else
        {
          v71 = *(_QWORD *)(v14 + 40);
          if ( v71 == 0 )
            goto LABEL_91;
          v65 = *(_QWORD *)(v71 + 56);
          if ( v65 == 0 )
            goto LABEL_91;
        }
LABEL_69:
        Photon_Voice_Unity_Recorder__RestartRecording(v65, 0);
        return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply(v14);
      }
      if ( v49 == 0 )
        goto LABEL_91;
    }
    v56 = *(_QWORD *)(v49 + 56);
    if ( v56 == 0 )
      goto LABEL_91;
    v57 = *(_QWORD *)(v56 + 56);
    v58 = Photon_Pun_MonoBehaviourPun__get_photonView(v14);
    if ( v58 == 0 )
      goto LABEL_91;
    HIDWORD(a10) = *(_DWORD *)(v58 + 148);
    v59 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
      StringLiteral_recorder_UserData___0______photonView_ViewID___1____fixing_i,
      v57,
      v59,
      0);
    v60 = *(_QWORD *)(v14 + 40);
    if ( v60 == 0 )
      goto LABEL_91;
    v61 = *(_QWORD *)(v60 + 56);
    v62 = Photon_Pun_MonoBehaviourPun__get_photonView(v14);
    if ( v62 == 0 )
      goto LABEL_91;
    LODWORD(a10) = *(_DWORD *)(v62 + 148);
    v63 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    if ( v61 == 0 )
      goto LABEL_91;
    Photon_Voice_Unity_Recorder__set_UserData(v61, v63, 0);
    v64 = *(_QWORD *)(v14 + 40);
    if ( v64 == 0 )
      goto LABEL_91;
    v65 = *(_QWORD *)(v64 + 56);
    if ( v65 == 0 )
      goto LABEL_91;
    goto LABEL_69;
  }
  v47 = *(_QWORD *)(v14 + 40);
  if ( v47 != 0 )
  {
    v48 = *(_QWORD *)(v47 + 56);
    if ( v48 != 0 )
    {
      Photon_Voice_Unity_Recorder__set_InterestGroup(v48, 0, 0);
      return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply(v14);
    }
  }
LABEL_91:
  v76 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply(v76);
}


// ===== Photon.Voice.PUN.UtilityScripts.VoiceDebugScript :: private void Reply(string why, Player player)
// RVA 0x5702724-0x570280C
__int64 __fastcall Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__Reply(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 photonView; // x21
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E3FE57 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_HeresWhy);
    unk_6E3FE57 = 1;
  }
  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( v18 == 0 )
  {
LABEL_9:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_10;
  }
  v19 = v18;
  if ( a2 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v20 == 0 )
      goto LABEL_11;
  }
  if ( *(_DWORD *)(v19 + 24) != 0 )
  {
    *(_QWORD *)(v19 + 32) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 32, a2);
    if ( photonView != 0 )
      return Photon_Pun_PhotonView__RPC_0(
               photonView,
               StringLiteral_HeresWhy,
               a3,
               v19,
               0,
               v21,
               v22,
               v23,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
    goto LABEL_9;
  }
LABEL_10:
  v20 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_11:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v20);
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v25, 0);
  return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__HeresWhy(v26);
}


// ===== Photon.Voice.PUN.UtilityScripts.VoiceDebugScript :: private void HeresWhy(string why, PhotonMessageInfo photonMessageInfo)
// RVA 0x570280C-0x570292C
__int64 __fastcall Photon_Voice_PUN_UtilityScripts_VoiceDebugScript__HeresWhy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E3FE58 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Player__0__replied_to_my_CantHearYou_message_with__1_);
    unk_6E3FE58 = 1;
  }
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  if ( v5 != 0 )
  {
    v6 = *(_QWORD *)(a3 + 8);
    v7 = v5;
    if ( v6 != 0 )
    {
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v6, *(_QWORD *)(*(_QWORD *)v5 + 64LL));
      if ( v8 == 0 )
        goto LABEL_14;
    }
    if ( *(_DWORD *)(v7 + 24) != 0 )
    {
      *(_QWORD *)(v7 + 32) = v6;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 32, v6);
      if ( a2 != 0 )
      {
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v7 + 64LL));
        if ( v8 == 0 )
          goto LABEL_14;
      }
      if ( (*(_DWORD *)(v7 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v7 + 40) = a2;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 40, a2);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        JUMPOUT(0x62A9B10);
      }
    }
    v8 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_14:
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v8);
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v9, 0);
  }
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Photon_Voice_PUN_UtilityScripts_VoiceDebugScript___ctor(v10);
}


// ===== Photon.Voice.PUN.UtilityScripts.VoiceDebugScript :: public void .ctor()
// RVA 0x570292C-0x5702934
void Photon_Voice_PUN_UtilityScripts_VoiceDebugScript___ctor()
{
  Photon_Pun_MonoBehaviourPun___ctor();
}


