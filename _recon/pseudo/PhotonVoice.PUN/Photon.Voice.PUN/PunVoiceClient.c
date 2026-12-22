// ===== Photon.Voice.PUN.PunVoiceClient :: public static PunVoiceClient get_Instance()
// RVA 0x56FFD94-0x5700254
__int64 __fastcall Photon_Voice_PUN_PunVoiceClient__get_Instance(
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
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x21
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 Logger; // x0
  __int64 v25; // x19
  __int64 v26; // x8
  __int64 v27; // x9
  __int64 v28; // x20
  _DWORD *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x21
  __int64 v34; // x0
  __int64 v35; // x19
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x19
  _DWORD *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x19
  __int64 v44; // x8
  __int64 v45; // x9
  __int64 v46; // x20
  _DWORD *v47; // x10
  __int64 v48; // x0
  __int64 v50; // x0
  _QWORD *v51; // x0
  __int64 v52; // x1
  __int64 v53; // x2
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7

  if ( (unk_6E3FE4D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_PunVoiceClient___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_PunVoiceClient___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_PUN_PunVoiceClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunVoiceClient_component_was_not_found_in_the_scene__Creatin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__instances_of_PunVoiceClient_found_in_the_scene__Using_a_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunVoiceClient);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_An_instance_of_PunVoiceClient_is_found_in_the_scene_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunVoiceClient_singleton_instance_is_now_set_);
    unk_6E3FE4D = 1;
  }
  v10 = **(_QWORD **)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) == 0 )
    return **(_QWORD **)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
          1,
          M_Method_UnityEngine_Object_FindObjectsByType_PunVoiceClient___);
  if ( v11 == 0 || (v12 = v11, *(int *)(v11 + 24) <= 0) )
  {
    v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject___ctor_0)(v21, 0);
    if ( v21 == 0 )
      goto LABEL_52;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v21, StringLiteral_PunVoiceClient, 0);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v21,
            M_Method_UnityEngine_GameObject_AddComponent_PunVoiceClient___);
    **(_QWORD **)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL) = v22;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL),
      v22);
    v23 = **(_QWORD **)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL);
    if ( v23 == 0 )
      goto LABEL_52;
    Logger = Photon_Voice_Unity_VoiceConnection__get_Logger(v23, 0);
    if ( Logger == 0 )
      goto LABEL_52;
    v25 = Logger;
    v26 = *(_QWORD *)Logger;
    v27 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
    v28 = StringLiteral_PunVoiceClient_component_was_not_found_in_the_scene__Creatin;
    if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
    {
      v29 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
      while ( *((_QWORD *)v29 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v27;
        v29 += 4;
        if ( v27 == 0 )
          goto LABEL_24;
      }
      v30 = v26 + 16LL * (*v29 + 1) + 312;
    }
    else
    {
LABEL_24:
      v30 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(Logger, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v30)(v25, 1, v28, *(_QWORD *)(v30 + 8));
    goto LABEL_42;
  }
  **(_QWORD **)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL) = *(_QWORD *)(v11 + 32);
  ((void (__fastcall *)(_QWORD))unk_2D838E4)(*(_QWORD *)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL));
  v13 = **(_QWORD **)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL);
  if ( v13 == 0 )
    goto LABEL_52;
  v14 = Photon_Voice_Unity_VoiceConnection__get_Logger(v13, 0);
  if ( v14 == 0 )
    goto LABEL_52;
  v15 = v14;
  v16 = *(_QWORD *)v14;
  v17 = *(unsigned __int16 *)(*(_QWORD *)v14 + 302LL);
  v18 = StringLiteral_An_instance_of_PunVoiceClient_is_found_in_the_scene_;
  if ( *(_WORD *)(*(_QWORD *)v14 + 302LL) != 0 )
  {
    v19 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
    while ( *((_QWORD *)v19 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v17;
      v19 += 4;
      if ( v17 == 0 )
        goto LABEL_16;
    }
    v20 = v16 + 16LL * (*v19 + 1) + 312;
  }
  else
  {
LABEL_16:
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(v14, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v20)(v15, 3, v18, *(_QWORD *)(v20 + 8));
  if ( *(int *)(v12 + 24) < 2 )
  {
LABEL_42:
    v41 = **(_QWORD **)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL);
    if ( v41 != 0 )
    {
      v42 = Photon_Voice_Unity_VoiceConnection__get_Logger(v41, 0);
      if ( v42 != 0 )
      {
        v43 = v42;
        v44 = *(_QWORD *)v42;
        v45 = *(unsigned __int16 *)(*(_QWORD *)v42 + 302LL);
        v46 = StringLiteral_PunVoiceClient_singleton_instance_is_now_set_;
        if ( *(_WORD *)(*(_QWORD *)v42 + 302LL) != 0 )
        {
          v47 = (_DWORD *)(*(_QWORD *)(v44 + 176) + 8LL);
          while ( *((_QWORD *)v47 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v45;
            v47 += 4;
            if ( v45 == 0 )
              goto LABEL_48;
          }
          v48 = v44 + 16LL * (*v47 + 1) + 312;
        }
        else
        {
LABEL_48:
          v48 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(v42, M_Photon_Voice_ILogger_TypeInfo, 1);
        }
        (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v48)(v43, 3, v46, *(_QWORD *)(v48 + 8));
        return **(_QWORD **)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL);
      }
    }
    goto LABEL_52;
  }
  v31 = **(_QWORD **)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL);
  if ( v31 == 0 )
    goto LABEL_52;
  v32 = Photon_Voice_Unity_VoiceConnection__get_Logger(v31, 0);
  v33 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  HIDWORD(a10) = *(_QWORD *)(v12 + 24);
  v34 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v33 == 0 )
    goto LABEL_52;
  v35 = v34;
  if ( v34 != 0 )
  {
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)v33 + 64LL));
    if ( v34 == 0 )
      goto LABEL_54;
  }
  if ( *(_DWORD *)(v33 + 24) != 0 )
  {
    *(_QWORD *)(v33 + 32) = v35;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 32, v35);
    if ( v32 != 0 )
    {
      v36 = *(_QWORD *)v32;
      v37 = *(unsigned __int16 *)(*(_QWORD *)v32 + 302LL);
      v38 = StringLiteral__0__instances_of_PunVoiceClient_found_in_the_scene__Using_a_;
      if ( *(_WORD *)(*(_QWORD *)v32 + 302LL) != 0 )
      {
        v39 = (_DWORD *)(*(_QWORD *)(v36 + 176) + 8LL);
        while ( *((_QWORD *)v39 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v37;
          v39 += 4;
          if ( v37 == 0 )
            goto LABEL_39;
        }
        v40 = v36 + 16LL * (*v39 + 2) + 312;
      }
      else
      {
LABEL_39:
        v40 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(v32, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))v40)(v32, 1, v38, v33, *(_QWORD *)(v40 + 8));
      goto LABEL_42;
    }
LABEL_52:
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v34);
LABEL_54:
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v34);
  v51 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v50, 0);
  return Photon_Voice_PUN_PhotonVoiceView__Start(v51, v52, v53, v54, v55, v56, v57, v58, a9, a10);
}


// ===== Photon.Voice.PUN.PunVoiceClient :: protected override bool get_LeaderInRoom()
// RVA 0x5700B08-0x5700B58
bool Photon_Voice_PUN_PunVoiceClient__get_LeaderInRoom()
{
  if ( (unk_6E3FE4B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FE4B = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__get_InRoom();
}


// ===== Photon.Voice.PUN.PunVoiceClient :: protected override bool get_LeaderOfflineMode()
// RVA 0x5700B58-0x5700BE0
__int64 Photon_Voice_PUN_PunVoiceClient__get_LeaderOfflineMode()
{
  __int64 v0; // x0

  if ( (unk_6E3FE4C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FE4C = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  return *(unsigned __int8 *)(*(_QWORD *)(v0 + 184) + 56LL);
}


// ===== Photon.Voice.PUN.PunVoiceClient :: public bool get_UsePunAppSettings()
// RVA 0x5700BE0-0x5700BE8
__int64 __fastcall Photon_Voice_PUN_PunVoiceClient__get_UsePunAppSettings(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 215);
}


// ===== Photon.Voice.PUN.PunVoiceClient :: public void set_UsePunAppSettings(bool value)
// RVA 0x5700BE8-0x5700BF0
__int64 __fastcall Photon_Voice_PUN_PunVoiceClient__set_UsePunAppSettings(__int64 result, char a2)
{
  *(_BYTE *)(result + 215) = a2;
  return result;
}


// ===== Photon.Voice.PUN.PunVoiceClient :: public bool get_UsePunAuthValues()
// RVA 0x5700BF0-0x5700BF8
__int64 __fastcall Photon_Voice_PUN_PunVoiceClient__get_UsePunAuthValues(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 216);
}


// ===== Photon.Voice.PUN.PunVoiceClient :: public void set_UsePunAuthValues(bool value)
// RVA 0x5700BF8-0x5700C00
__int64 __fastcall Photon_Voice_PUN_PunVoiceClient__set_UsePunAuthValues(__int64 result, char a2)
{
  *(_BYTE *)(result + 216) = a2;
  return result;
}


// ===== Photon.Voice.PUN.PunVoiceClient :: protected override void Start()
// RVA 0x5700C00-0x5700E0C
__int64 __fastcall Photon_Voice_PUN_PunVoiceClient__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 Logger; // x0
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 Instance; // x20
  __int64 result; // x0
  __int64 v16; // x20
  __int64 v17; // x19
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x20
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (unk_6E3FE4E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_PUN_PunVoiceClient_OnPunStateChange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Primary_Recorder_is_not_set_);
    unk_6E3FE4E = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
  Logger = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
             v4,
             a1,
             M_Method_Photon_Voice_PUN_PunVoiceClient_OnPunStateChange__,
             0);
  if ( v3 != 0 )
  {
    Photon_Realtime_LoadBalancingClient__add_StateChanged(v3, v4);
    v6 = Photon_Voice_VoiceFollowClient__Start(a1, 0);
    Instance = Photon_Voice_PUN_PunVoiceClient__get_Instance(v6, v7, v8, v9, v10, v11, v12, v13);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(Instance, a1, 0);
    if ( (result & 1) == 0 || *(_BYTE *)(a1 + 152) == 0 )
      return result;
    v16 = *(_QWORD *)(a1 + 144);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) != 0 )
      return Photon_Voice_Unity_VoiceConnection__AddRecorder(a1, *(_QWORD *)(a1 + 144), 0);
    Logger = Photon_Voice_Unity_VoiceConnection__get_Logger(a1, 0);
    if ( Logger != 0 )
    {
      v17 = Logger;
      v18 = *(_QWORD *)Logger;
      v19 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
      v20 = StringLiteral_Primary_Recorder_is_not_set_;
      if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
      {
        v21 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v21 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v19;
          v21 += 4;
          if ( v19 == 0 )
            goto LABEL_20;
        }
        v22 = v18 + 16LL * (*v21 + 1) + 312;
      }
      else
      {
LABEL_20:
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                Logger,
                M_Photon_Voice_ILogger_TypeInfo,
                1);
      }
      return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v22)(v17, 1, v20, *(_QWORD *)(v22 + 8));
    }
  }
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Logger);
  return Photon_Voice_PUN_PunVoiceClient__OnDestroy(v23);
}


// ===== Photon.Voice.PUN.PunVoiceClient :: protected override void OnDestroy()
// RVA 0x5700E0C-0x5701008
__int64 __fastcall Photon_Voice_PUN_PunVoiceClient__OnDestroy(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 Logger; // x0
  __int64 v6; // x20
  __int64 result; // x0
  __int64 v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x20
  _DWORD *v12; // x10
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E3FE4F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_PUN_PunVoiceClient_OnPunStateChange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_PUN_PunVoiceClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunVoiceClient_singleton_instance_is_being_reset_because_des);
    unk_6E3FE4F = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
  Logger = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
             v4,
             a1,
             M_Method_Photon_Voice_PUN_PunVoiceClient_OnPunStateChange__,
             0);
  if ( v3 == 0 )
  {
LABEL_19:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Logger);
    return Photon_Voice_PUN_PunVoiceClient__InstantiateSpeakerForRemoteVoice(v14);
  }
  Photon_Realtime_LoadBalancingClient__remove_StateChanged(v3, v4);
  Photon_Voice_VoiceFollowClient__OnDestroy(a1, 0);
  v6 = **(_QWORD **)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v6, a1, 0);
  if ( (result & 1) != 0 )
  {
    Logger = **(_QWORD **)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL);
    if ( Logger != 0 )
    {
      Logger = Photon_Voice_Unity_VoiceConnection__get_Logger(Logger, 0);
      if ( Logger != 0 )
      {
        v8 = Logger;
        v9 = *(_QWORD *)Logger;
        v10 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
        v11 = StringLiteral_PunVoiceClient_singleton_instance_is_being_reset_because_des;
        if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
        {
          v12 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
          while ( *((_QWORD *)v12 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v10;
            v12 += 4;
            if ( v10 == 0 )
              goto LABEL_15;
          }
          v13 = v9 + 16LL * (*v12 + 1) + 312;
        }
        else
        {
LABEL_15:
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  Logger,
                  M_Photon_Voice_ILogger_TypeInfo,
                  1);
        }
        (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v13)(v8, 3, v11, *(_QWORD *)(v13 + 8));
        **(_QWORD **)(M_Photon_Voice_PUN_PunVoiceClient_TypeInfo + 184LL) = 0;
        JUMPOUT(0x2D838E4);
      }
    }
    goto LABEL_19;
  }
  return result;
}


// ===== Photon.Voice.PUN.PunVoiceClient :: protected override Speaker InstantiateSpeakerForRemoteVoice(int playerId, byte voiceId, object userData)
// RVA 0x5701008-0x57018D8
__int64 __fastcall Photon_Voice_PUN_PunVoiceClient__InstantiateSpeakerForRemoteVoice(
        __int64 a1,
        int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 Logger; // x21
  __int64 v15; // x24
  __int64 v16; // x23
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x8
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x22
  __int64 v29; // x23
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x19
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v35; // x19
  _DWORD *v36; // x10
  __int64 v37; // x0
  unsigned int *v38; // x0
  __int64 v39; // x2
  __int64 v40; // x3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  __int64 v45; // x23
  __int64 v46; // x23
  __int64 v47; // x21
  __int64 v48; // x24
  __int64 v49; // x0
  __int64 v50; // x20
  __int64 v51; // x0
  __int64 v52; // x19
  __int64 v53; // x8
  __int64 v54; // x9
  __int64 v55; // x19
  _DWORD *v56; // x10
  __int64 v57; // x0
  __int64 v58; // x21
  __int64 v59; // x23
  __int64 v60; // x0
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 v63; // x19
  __int64 v64; // x8
  __int64 v65; // x9
  __int64 v66; // x1
  __int64 v67; // x19
  _DWORD *v68; // x10
  __int64 v69; // x0
  __int64 v71; // x0
  __int64 v72; // x20
  __int64 v73; // x0
  __int64 v74; // x19
  __int64 v75; // x9
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0

  if ( (unk_6E3FE50 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonVoiceView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Creating_Speaker_for_remote_voice_p__0__v__1__PunVoiceClient);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_null);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_PhotonView_with_ID__0__found__Remote_voice_p__1__v__2__no);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Using_PhotonVoiceView__0__Speaker_for_remote_voice_p__1__v__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_PhotonVoiceView_attached_to_the_PhotonView_with_ID__0___R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UserData___0___does_not_contain_PhotonViewId__Remote_voice_p);
    unk_6E3FE50 = 1;
  }
  if ( a4 != 0 )
  {
    if ( *(_QWORD *)a4 != unk_6E4F650 )
    {
      Logger = Photon_Voice_Unity_VoiceConnection__get_Logger(a1, 0);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
      v16 = StringLiteral_UserData___0___does_not_contain_PhotonViewId__Remote_voice_p;
      v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a4 + 360LL))(a4, *(_QWORD *)(*(_QWORD *)a4 + 368LL));
      if ( v15 != 0 )
      {
        v18 = v17;
        if ( v17 != 0 )
        {
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
          if ( v19 == 0 )
            goto LABEL_104;
        }
        if ( *(_DWORD *)(v15 + 24) != 0 )
        {
          *(_QWORD *)(v15 + 32) = v18;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v18);
          HIDWORD(a10) = a2;
          v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          v21 = v20;
          if ( v20 != 0 )
          {
            v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
            if ( v19 == 0 )
              goto LABEL_104;
          }
          if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
          {
            *(_QWORD *)(v15 + 40) = v21;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v21);
            LOBYTE(a10) = a3;
            v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
            v23 = v22;
            if ( v22 != 0 )
            {
              v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
              if ( v19 == 0 )
                goto LABEL_104;
            }
            if ( *(_DWORD *)(v15 + 24) > 2u )
            {
              *(_QWORD *)(v15 + 48) = v23;
              v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v23);
              if ( Logger != 0 )
              {
                v24 = *(_QWORD *)Logger;
                v25 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
                if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
                {
                  v26 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
                  while ( *((_QWORD *)v26 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                  {
                    --v25;
                    v26 += 4;
                    if ( v25 == 0 )
                      goto LABEL_20;
                  }
                  v27 = v24 + 16LL * (*v26 + 2) + 312;
                }
                else
                {
LABEL_20:
                  v27 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                          Logger,
                          M_Photon_Voice_ILogger_TypeInfo,
                          2);
                }
                (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))v27)(
                  Logger,
                  2,
                  v16,
                  v15,
                  *(_QWORD *)(v27 + 8));
                return 0;
              }
              goto LABEL_103;
            }
          }
        }
        goto LABEL_102;
      }
LABEL_103:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
      goto LABEL_104;
    }
    v38 = (unsigned int *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a4);
    v45 = Photon_Pun_PhotonView__Find(*v38, 0, v39, v40, v41, v42, v43, v44);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Object__op_Equality)(0, v45, 0) & 1) != 0 )
      goto LABEL_62;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v45, 0);
    if ( (v17 & 1) == 0 )
    {
LABEL_62:
      v58 = Photon_Voice_Unity_VoiceConnection__get_Logger(a1, 0);
      v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
      if ( v17 == 0 )
        goto LABEL_103;
      v59 = v17;
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a4, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
      if ( v19 == 0 )
        goto LABEL_104;
      if ( *(_DWORD *)(v59 + 24) != 0 )
      {
        *(_QWORD *)(v59 + 32) = a4;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 32, a4);
        HIDWORD(a10) = a2;
        v60 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        v61 = v60;
        if ( v60 != 0 )
        {
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v60, *(_QWORD *)(*(_QWORD *)v59 + 64LL));
          if ( v19 == 0 )
            goto LABEL_104;
        }
        if ( (*(_DWORD *)(v59 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v59 + 40) = v61;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 40, v61);
          LOBYTE(a10) = a3;
          v62 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
          v63 = v62;
          if ( v62 != 0 )
          {
            v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v62, *(_QWORD *)(*(_QWORD *)v59 + 64LL));
            if ( v19 == 0 )
              goto LABEL_104;
          }
          if ( *(_DWORD *)(v59 + 24) > 2u )
          {
            *(_QWORD *)(v59 + 48) = v63;
            v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 48, v63);
            if ( v58 == 0 )
              goto LABEL_103;
            v64 = *(_QWORD *)v58;
            v65 = *(unsigned __int16 *)(*(_QWORD *)v58 + 302LL);
            v66 = M_Photon_Voice_ILogger_TypeInfo;
            v67 = StringLiteral_No_PhotonView_with_ID__0__found__Remote_voice_p__1__v__2__no;
            if ( *(_WORD *)(*(_QWORD *)v58 + 302LL) != 0 )
            {
              v68 = (_DWORD *)(*(_QWORD *)(v64 + 176) + 8LL);
              while ( *((_QWORD *)v68 - 1) != M_Photon_Voice_ILogger_TypeInfo )
              {
                --v65;
                v68 += 4;
                if ( v65 == 0 )
                  goto LABEL_95;
              }
              goto LABEL_96;
            }
LABEL_95:
            v76 = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBCD4C)(v58, v66, 2);
LABEL_97:
            (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))v76)(
              v58,
              2,
              v67,
              v59,
              *(_QWORD *)(v76 + 8));
            return 0;
          }
        }
      }
    }
    else
    {
      if ( v45 == 0 )
        goto LABEL_103;
      v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
              v45,
              M_Method_UnityEngine_Component_GetComponent_PhotonVoiceView___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Object__op_Equality)(0, v46, 0) & 1) == 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v46, 0) & 1) != 0 )
        {
          v47 = Photon_Voice_Unity_VoiceConnection__get_Logger(a1, 0);
          v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
          if ( v17 == 0 )
            goto LABEL_103;
          v48 = v17;
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a4, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
          if ( v19 != 0 )
          {
            if ( *(_DWORD *)(v48 + 24) != 0 )
            {
              *(_QWORD *)(v48 + 32) = a4;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 32, a4);
              HIDWORD(a10) = a2;
              v49 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
              v50 = v49;
              if ( v49 != 0 )
              {
                v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v49, *(_QWORD *)(*(_QWORD *)v48 + 64LL));
                if ( v19 == 0 )
                  goto LABEL_104;
              }
              if ( (*(_DWORD *)(v48 + 24) & 0xFFFFFFFE) != 0 )
              {
                *(_QWORD *)(v48 + 40) = v50;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 40, v50);
                LOBYTE(a10) = a3;
                v51 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
                v52 = v51;
                if ( v51 != 0 )
                {
                  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v51, *(_QWORD *)(*(_QWORD *)v48 + 64LL));
                  if ( v19 == 0 )
                    goto LABEL_104;
                }
                if ( *(_DWORD *)(v48 + 24) > 2u )
                {
                  *(_QWORD *)(v48 + 48) = v52;
                  v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 48, v52);
                  if ( v47 != 0 )
                  {
                    v53 = *(_QWORD *)v47;
                    v54 = *(unsigned __int16 *)(*(_QWORD *)v47 + 302LL);
                    v55 = StringLiteral_Using_PhotonVoiceView__0__Speaker_for_remote_voice_p__1__v__;
                    if ( *(_WORD *)(*(_QWORD *)v47 + 302LL) != 0 )
                    {
                      v56 = (_DWORD *)(*(_QWORD *)(v53 + 176) + 8LL);
                      while ( *((_QWORD *)v56 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                      {
                        --v54;
                        v56 += 4;
                        if ( v54 == 0 )
                          goto LABEL_61;
                      }
                      v57 = v53 + 16LL * (*v56 + 2) + 312;
                    }
                    else
                    {
LABEL_61:
                      v57 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                              v47,
                              M_Photon_Voice_ILogger_TypeInfo,
                              2);
                    }
                    v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))v57)(
                            v47,
                            3,
                            v55,
                            v48,
                            *(_QWORD *)(v57 + 8));
                    if ( v46 != 0 )
                      return *(_QWORD *)(v46 + 64);
                  }
                  goto LABEL_103;
                }
              }
            }
            goto LABEL_102;
          }
LABEL_104:
          v77 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v19);
          v78 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v77, 0);
          return Photon_Voice_PUN_PunVoiceClient__GetVoiceRoomName(v78);
        }
      }
      v58 = Photon_Voice_Unity_VoiceConnection__get_Logger(a1, 0);
      v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
      if ( v17 == 0 )
        goto LABEL_103;
      v59 = v17;
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a4, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
      if ( v19 == 0 )
        goto LABEL_104;
      if ( *(_DWORD *)(v59 + 24) != 0 )
      {
        *(_QWORD *)(v59 + 32) = a4;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 32, a4);
        HIDWORD(a10) = a2;
        v71 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        v72 = v71;
        if ( v71 != 0 )
        {
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v71, *(_QWORD *)(*(_QWORD *)v59 + 64LL));
          if ( v19 == 0 )
            goto LABEL_104;
        }
        if ( (*(_DWORD *)(v59 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v59 + 40) = v72;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 40, v72);
          LOBYTE(a10) = a3;
          v73 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
          v74 = v73;
          if ( v73 != 0 )
          {
            v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v73, *(_QWORD *)(*(_QWORD *)v59 + 64LL));
            if ( v19 == 0 )
              goto LABEL_104;
          }
          if ( *(_DWORD *)(v59 + 24) > 2u )
          {
            *(_QWORD *)(v59 + 48) = v74;
            v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 48, v74);
            if ( v58 == 0 )
              goto LABEL_103;
            v64 = *(_QWORD *)v58;
            v75 = *(unsigned __int16 *)(*(_QWORD *)v58 + 302LL);
            v66 = M_Photon_Voice_ILogger_TypeInfo;
            v67 = StringLiteral_No_PhotonVoiceView_attached_to_the_PhotonView_with_ID__0___R;
            if ( *(_WORD *)(*(_QWORD *)v58 + 302LL) != 0 )
            {
              v68 = (_DWORD *)(*(_QWORD *)(v64 + 176) + 8LL);
              while ( *((_QWORD *)v68 - 1) != M_Photon_Voice_ILogger_TypeInfo )
              {
                --v75;
                v68 += 4;
                if ( v75 == 0 )
                  goto LABEL_95;
              }
LABEL_96:
              v76 = v64 + 16LL * (*v68 + 2) + 312;
              goto LABEL_97;
            }
            goto LABEL_95;
          }
        }
      }
    }
LABEL_102:
    v17 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_103;
  }
  v28 = Photon_Voice_Unity_VoiceConnection__get_Logger(a1, 0);
  v29 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  HIDWORD(a10) = a2;
  v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v29 == 0 )
    goto LABEL_103;
  v30 = v17;
  if ( v17 != 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v29 + 64LL));
    if ( v19 == 0 )
      goto LABEL_104;
  }
  if ( *(_DWORD *)(v29 + 24) == 0 )
    goto LABEL_102;
  *(_QWORD *)(v29 + 32) = v30;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 32, v30);
  LOBYTE(a10) = a3;
  v31 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
  v32 = v31;
  if ( v31 != 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v31, *(_QWORD *)(*(_QWORD *)v29 + 64LL));
    if ( v19 == 0 )
      goto LABEL_104;
  }
  if ( (*(_DWORD *)(v29 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_102;
  *(_QWORD *)(v29 + 40) = v32;
  v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 40, v32);
  if ( v28 == 0 )
    goto LABEL_103;
  v33 = *(_QWORD *)v28;
  v34 = *(unsigned __int16 *)(*(_QWORD *)v28 + 302LL);
  v35 = StringLiteral_Creating_Speaker_for_remote_voice_p__0__v__1__PunVoiceClient;
  if ( *(_WORD *)(*(_QWORD *)v28 + 302LL) != 0 )
  {
    v36 = (_DWORD *)(*(_QWORD *)(v33 + 176) + 8LL);
    while ( *((_QWORD *)v36 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v34;
      v36 += 4;
      if ( v34 == 0 )
        goto LABEL_33;
    }
    v37 = v33 + 16LL * (*v36 + 2) + 312;
  }
  else
  {
LABEL_33:
    v37 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(v28, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))v37)(v28, 3, v35, v29, *(_QWORD *)(v37 + 8));
  v69 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  return Photon_Voice_Unity_VoiceConnection__InstantiateSpeakerPrefab(a1, v69, 1, 0);
}


// ===== Photon.Voice.PUN.PunVoiceClient :: protected override string GetVoiceRoomName()
// RVA 0x57018D8-0x57019C8
__int64 Photon_Voice_PUN_PunVoiceClient__GetVoiceRoomName()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (unk_6E3FE51 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__voice_);
    unk_6E3FE51 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( !Photon_Pun_PhotonNetwork__get_InRoom() )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v0 == 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v1 != 0 )
  {
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v1 + 64), 0) & 1) != 0 )
      return 0;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v3 != 0 )
      JUMPOUT(0x505998C);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_PUN_PunVoiceClient__OnPunStateChange(v4);
}


// ===== Photon.Voice.PUN.PunVoiceClient :: private void OnPunStateChange(ClientState s1, ClientState s2)
// RVA 0x57019C8-0x57019D4
__int64 __fastcall Photon_Voice_PUN_PunVoiceClient__OnPunStateChange(__int64 a1, __int64 a2, unsigned int a3)
{
  return Photon_Voice_VoiceFollowClient__LeaderStateChanged(a1, a3, 0);
}


// ===== Photon.Voice.PUN.PunVoiceClient :: protected override bool ConnectVoice()
// RVA 0x57019D4-0x5701C30
__int64 __fastcall Photon_Voice_PUN_PunVoiceClient__ConnectVoice(__int64 a1)
{
  _BYTE *v2; // x20
  __int64 PhotonServerSettings; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 CloudRegion; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 ServerPortOverrides; // x0
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x9
  __int64 v17; // x0
  __int64 v18; // x21
  unsigned int SerializationProtocol; // w0
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x21
  __int64 *v26; // x22
  __int64 v27; // x21
  __int64 AuthValues; // x0
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v36; // x0

  if ( (unk_6E3FE52 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AppSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthenticationValues_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FE52 = 1;
  }
  if ( *(_BYTE *)(a1 + 215) != 0 )
  {
    v2 = (_BYTE *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AppSettings_TypeInfo);
    Photon_Realtime_AppSettings___ctor(v2);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    PhotonServerSettings = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
    if ( PhotonServerSettings == 0 )
      goto LABEL_40;
    v4 = *(_QWORD *)(PhotonServerSettings + 24);
    if ( v4 == 0 )
      goto LABEL_40;
    v5 = Photon_Realtime_AppSettings__CopyTo(v4, (__int64)v2);
    CloudRegion = Photon_Pun_PhotonNetwork__get_CloudRegion();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(CloudRegion, 0) & 1) == 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v7 = Photon_Pun_PhotonNetwork__get_CloudRegion();
      if ( v5 == 0 )
        goto LABEL_40;
      *(_QWORD *)(v5 + 72) = v7;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 72);
    }
    v8 = *(_QWORD *)(a1 + 80);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ServerPortOverrides = Photon_Pun_PhotonNetwork__get_ServerPortOverrides();
    if ( v8 == 0 )
      goto LABEL_40;
    v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    *(_DWORD *)(v8 + 98) = ServerPortOverrides;
    *(_WORD *)(v8 + 102) = WORD2(ServerPortOverrides);
    v17 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 8LL);
    if ( v17 == 0 )
      goto LABEL_40;
    v18 = *(_QWORD *)(a1 + 80);
    SerializationProtocol = Photon_Realtime_LoadBalancingClient__get_SerializationProtocol(
                              v17,
                              0,
                              v10,
                              v11,
                              v12,
                              v13,
                              v14,
                              v15);
    if ( v18 == 0 )
      goto LABEL_40;
    Photon_Realtime_LoadBalancingClient__set_SerializationProtocol(
      v18,
      SerializationProtocol,
      0,
      v20,
      v21,
      v22,
      v23,
      v24);
  }
  else
  {
    v5 = 0;
  }
  if ( *(_BYTE *)(a1 + 216) == 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 424LL))(
             a1,
             v5,
             *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( Photon_Pun_PhotonNetwork__get_AuthValues() != 0 )
  {
    v25 = *(_QWORD *)(a1 + 80);
    if ( v25 == 0 )
      goto LABEL_40;
    v26 = (__int64 *)(v25 + 48);
    if ( *(_QWORD *)(v25 + 48) == 0 )
    {
      v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AuthenticationValues_TypeInfo);
      Photon_Realtime_AuthenticationValues___ctor(v27);
      *v26 = v27;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v26, v27);
      v25 = *(_QWORD *)(a1 + 80);
    }
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    AuthValues = Photon_Pun_PhotonNetwork__get_AuthValues();
    v29 = *(_QWORD *)(a1 + 80);
    if ( v29 == 0 )
      goto LABEL_40;
    if ( AuthValues == 0 )
      goto LABEL_40;
    v30 = Photon_Realtime_AuthenticationValues__CopyTo(AuthValues, *(_QWORD *)(v29 + 48));
    if ( v25 == 0 )
      goto LABEL_40;
    *(_QWORD *)(v25 + 48) = v30;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 48, v30);
  }
  v31 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v32 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v31 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v33 = *(_QWORD *)(*(_QWORD *)(v31 + 184) + 8LL);
  if ( v33 != 0 && v32 != 0 )
  {
    v34 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(v32 + 56) = *(_DWORD *)(v33 + 56);
    if ( v34 != 0 )
    {
      *(_DWORD *)(v34 + 60) = *(_DWORD *)(v33 + 60);
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 424LL))(
               a1,
               v5,
               *(_QWORD *)(*(_QWORD *)a1 + 432LL));
    }
  }
LABEL_40:
  v36 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_PUN_PunVoiceClient___ctor(v36);
}


// ===== Photon.Voice.PUN.PunVoiceClient :: public void .ctor()
// RVA 0x5701C30-0x5701C40
__int64 __fastcall Photon_Voice_PUN_PunVoiceClient___ctor(__int64 a1)
{
  *(_WORD *)(a1 + 215) = 257;
  return Photon_Voice_VoiceFollowClient___ctor();
}


