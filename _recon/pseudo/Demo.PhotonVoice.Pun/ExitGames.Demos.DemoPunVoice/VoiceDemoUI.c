// ===== VoiceDemoUI.OnDebugToggle :: public void .ctor(object object, IntPtr method)
// RVA 0x30ED224-0x30ED2C4
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 1 )
    {
      a1[3] = &unk_296DE60;
LABEL_6:
      a1[7] = &unk_296DE18;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__add_DebugToggled(v11);
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: public static void add_DebugToggled(VoiceDemoUI.OnDebugToggle value)
// RVA 0x30ED2C4-0x30ED37C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__add_DebugToggled(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (unk_6E3535D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_TypeInfo);
    unk_6E3535D = 1;
  }
  v2 = **(_QWORD **)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_TypeInfo + 184LL),
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return ExitGames_Demos_DemoPunVoice_Highlighter__OnDisable(v6);
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: public static void remove_DebugToggled(VoiceDemoUI.OnDebugToggle value)
// RVA 0x30ED444-0x30ED4FC
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__remove_DebugToggled(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0
  char v7; // w1

  if ( (unk_6E3535E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_TypeInfo);
    unk_6E3535E = 1;
  }
  v2 = **(_QWORD **)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_TypeInfo + 184LL),
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return ExitGames_Demos_DemoPunVoice_Highlighter__VoiceDemoUI_DebugToggled(v6, v7);
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: public bool get_DebugMode()
// RVA 0x30EDC54-0x30EDC5C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__get_DebugMode(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 160);
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: public void set_DebugMode(bool value)
// RVA 0x30EDC5C-0x30EDD78
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__set_DebugMode(__int64 a1, char a2)
{
  char v4; // w21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 result; // x0
  int v8; // w8
  __int64 v9; // x9
  __int64 v10; // x9
  __int64 v11; // x9
  char v12; // w10
  __int64 v13; // x9
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x0

  v4 = a2 & 1;
  if ( (unk_6E3535C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_TypeInfo);
    unk_6E3535C = 1;
  }
  v5 = *(_QWORD *)(a1 + 152);
  *(_BYTE *)(a1 + 160) = v4;
  if ( v5 == 0 )
    goto LABEL_17;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v5, a2 & 1, 0);
  v6 = *(_QWORD *)(a1 + 112);
  if ( v6 == 0 )
    goto LABEL_17;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 1512LL))(
             v6,
             **(_QWORD **)(unk_6E4F698 + 184LL),
             *(_QWORD *)(*(_QWORD *)v6 + 1520LL));
  v8 = *(unsigned __int8 *)(a1 + 160);
  v9 = *(_QWORD *)(a1 + 48);
  if ( *(_BYTE *)(a1 + 160) != 0 )
  {
    if ( v9 != 0 )
    {
      v10 = *(_QWORD *)(v9 + 80);
      if ( v10 != 0 )
      {
        v11 = *(_QWORD *)(v10 + 16);
        if ( v11 != 0 )
        {
          v12 = *(_BYTE *)(v11 + 64);
          *(_BYTE *)(v11 + 64) = 5;
          *(_BYTE *)(a1 + 168) = v12;
          goto LABEL_14;
        }
      }
    }
LABEL_17:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__Awake(v16);
  }
  if ( v9 == 0 )
    goto LABEL_17;
  v13 = *(_QWORD *)(v9 + 80);
  if ( v13 == 0 )
    goto LABEL_17;
  v14 = *(_QWORD *)(v13 + 16);
  if ( v14 == 0 )
    goto LABEL_17;
  *(_BYTE *)(v14 + 64) = *(_BYTE *)(a1 + 168);
LABEL_14:
  v15 = **(_QWORD **)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_TypeInfo + 184LL);
  if ( v15 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, bool, _QWORD))(v15 + 24))(
             *(_QWORD *)(v15 + 64),
             v8 != 0,
             *(_QWORD *)(v15 + 40));
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void Awake()
// RVA 0x30EDD78-0x30EDE04
void __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__Awake(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Instance; // x0

  if ( (unk_6E3535F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_VoiceDemoUI_selected_a_punVoiceClient_Instance);
    unk_6E3535F = 1;
  }
  Instance = Photon_Voice_PUN_PunVoiceClient__get_Instance(0, a2, a3, a4, a5, a6, a7, a8);
  *(_QWORD *)(a1 + 48) = Instance;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, Instance);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A9D44);
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void OnDestroy()
// RVA 0x30EDE04-0x30EDFF8
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__OnDestroy(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 v3; // x20
  _QWORD *v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v13; // x0

  if ( (unk_6E35360 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_BetterToggle_ToggleValueChanged__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_CharacterInstantiation_CharacterInstantiated__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnCameraChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_PunClientStateChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_VoiceClientStateChanged__);
    unk_6E35360 = 1;
  }
  v2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
  ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged___ctor(
    v2,
    a1,
    M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnCameraChanged__);
  ExitGames_Demos_DemoPunVoice_ChangePOV__remove_CameraChanged((__int64)v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle_TypeInfo);
  ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle___ctor(
    v3,
    a1,
    M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_BetterToggle_ToggleValueChanged__);
  ExitGames_Demos_DemoPunVoice_BetterToggle__remove_ToggleValueChanged(v3);
  v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated_TypeInfo);
  ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated___ctor(
    v4,
    a1,
    M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_CharacterInstantiation_CharacterInstantiated__);
  v5 = ExitGames_Demos_DemoPunVoice_CharacterInstantiation__remove_CharacterInstantiated((__int64)v4);
  v6 = *(_QWORD *)(a1 + 48);
  if ( v6 != 0 )
  {
    v7 = *(_QWORD *)(v6 + 80);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
           v8,
           a1,
           M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_VoiceClientStateChanged__,
           0);
    if ( v7 != 0 )
    {
      Photon_Realtime_LoadBalancingClient__remove_StateChanged(v7, v8);
      v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v10 = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 8LL);
      v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
      v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
             v11,
             a1,
             M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_PunClientStateChanged__,
             0);
      if ( v10 != 0 )
        return Photon_Realtime_LoadBalancingClient__remove_StateChanged(v10, v11);
    }
  }
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__CharacterInstantiation_CharacterInstantiated(v13);
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void CharacterInstantiation_CharacterInstantiated(GameObject character)
// RVA 0x30EDFF8-0x30EE0A8
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__CharacterInstantiation_CharacterInstantiated(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x0

  if ( (unk_6E35361 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_PhotonVoiceView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35361 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
           a2,
           M_Method_UnityEngine_GameObject_GetComponent_PhotonVoiceView___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
    if ( (result & 1) != 0 )
    {
      *(_QWORD *)(a1 + 120) = v4;
      JUMPOUT(0x2D838E4);
    }
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__InitToggles(v6);
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void InitToggles(Toggle[] toggles)
// RVA 0x30EE0A8-0x30EE3F0
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__InitToggles(__int64 result, __int64 a2)
{
  __int64 v3; // x20
  int v4; // w8
  __int64 v5; // x23
  __int64 v6; // x21
  __int64 v7; // x22
  char DebugEchoMode; // w0
  __int64 v9; // x22
  __int64 v10; // x8
  __int64 v11; // x22
  __int64 v12; // x8
  __int64 v13; // x8
  int v14; // w8
  __int64 v15; // x22
  __int64 v16; // x8
  __int64 v17; // x22
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x22
  __int64 v21; // x8
  __int64 v22; // x22
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x0

  v3 = result;
  if ( (unk_6E35362 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AutoConnectAndJoin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_VoiceDetection);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Mute);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DebugEcho);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Transmit);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DebugVoice);
    unk_6E35362 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_DWORD *)(a2 + 24);
    if ( v4 >= 1 )
    {
      v5 = 0;
      while ( 1 )
      {
        if ( (unsigned int)v5 >= v4 )
        {
LABEL_54:
          v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
          return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__BetterToggle_ToggleValueChanged(v32);
        }
        v6 = *(_QWORD *)(a2 + 32 + 8 * v5);
        if ( v6 == 0 )
          goto LABEL_53;
        v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(a2 + 32 + 8 * v5), 0);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v7, StringLiteral_Mute, 0)
            & 1) != 0 )
          break;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v7,
                StringLiteral_VoiceDetection,
                0)
            & 1) != 0 )
        {
          v9 = *(_QWORD *)(v3 + 120);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0);
          if ( (result & 1) != 0 )
          {
            v10 = *(_QWORD *)(v3 + 120);
            if ( v10 == 0 )
              goto LABEL_53;
            v11 = *(_QWORD *)(v10 + 56);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
            if ( (result & 1) != 0 )
            {
              v12 = *(_QWORD *)(v3 + 120);
              if ( v12 == 0 )
                goto LABEL_53;
              v13 = *(_QWORD *)(v12 + 56);
              if ( v13 == 0 )
                goto LABEL_53;
              v14 = *(unsigned __int8 *)(v13 + 40);
              goto LABEL_23;
            }
          }
        }
        else
        {
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v7,
                  StringLiteral_DebugVoice,
                  0)
              & 1) != 0 )
          {
            v14 = *(unsigned __int8 *)(v3 + 160);
            goto LABEL_23;
          }
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v7,
                  StringLiteral_Transmit,
                  0)
              & 1) != 0 )
          {
            v15 = *(_QWORD *)(v3 + 120);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0);
            if ( (result & 1) != 0 )
            {
              v16 = *(_QWORD *)(v3 + 120);
              if ( v16 == 0 )
                goto LABEL_53;
              v17 = *(_QWORD *)(v16 + 56);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
              if ( (result & 1) != 0 )
              {
                v18 = *(_QWORD *)(v3 + 120);
                if ( v18 == 0 )
                  goto LABEL_53;
                v19 = *(_QWORD *)(v18 + 56);
                if ( v19 == 0 )
                  goto LABEL_53;
                v14 = *(unsigned __int8 *)(v19 + 107);
                goto LABEL_23;
              }
            }
          }
          else
          {
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v7,
                    StringLiteral_DebugEcho,
                    0)
                & 1) == 0 )
            {
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                         v7,
                         StringLiteral_AutoConnectAndJoin,
                         0);
              if ( (result & 1) == 0 )
                goto LABEL_25;
              v31 = *(_QWORD *)(v3 + 48);
              if ( v31 == 0 )
                goto LABEL_53;
              v14 = *(unsigned __int8 *)(v31 + 212);
LABEL_23:
              DebugEchoMode = v14 != 0;
LABEL_24:
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__set_isOn)(
                         v6,
                         DebugEchoMode & 1,
                         0);
              goto LABEL_25;
            }
            v20 = *(_QWORD *)(v3 + 120);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
            if ( (result & 1) != 0 )
            {
              v21 = *(_QWORD *)(v3 + 120);
              if ( v21 == 0 )
                goto LABEL_53;
              v22 = *(_QWORD *)(v21 + 56);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0);
              if ( (result & 1) != 0 )
              {
                v29 = *(_QWORD *)(v3 + 120);
                if ( v29 == 0 || (v30 = *(_QWORD *)(v29 + 56)) == 0 )
                {
LABEL_53:
                  result = ((__int64 (*)(void))unk_2D83BE0)();
                  goto LABEL_54;
                }
                DebugEchoMode = Photon_Voice_Unity_Recorder__get_DebugEchoMode(v30, 0, v23, v24, v25, v26, v27, v28);
                goto LABEL_24;
              }
            }
          }
        }
LABEL_25:
        v4 = *(_DWORD *)(a2 + 24);
        if ( (int)++v5 >= v4 )
          return result;
      }
      DebugEchoMode = ((float (__fastcall *)(_QWORD))UnityEngine_AudioListener__get_volume)(0) <= 0.001;
      goto LABEL_24;
    }
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void BetterToggle_ToggleValueChanged(Toggle toggle)
// RVA 0x30EE3F0-0x30EE69C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__BetterToggle_ToggleValueChanged(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 result; // x0
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0

  if ( (unk_6E35363 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AutoConnectAndJoin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_VoiceDetection);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Mute);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DebugEcho);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Transmit);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DebugVoice);
    unk_6E35363 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_38;
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v4, StringLiteral_Mute, 0) & 1) != 0 )
  {
    if ( *(_BYTE *)(a2 + 288) != 0 )
    {
      *(float *)(a1 + 164) = ((float (__fastcall *)(_QWORD))UnityEngine_AudioListener__get_volume)(0);
      JUMPOUT(0x62962A0);
    }
    result = ((__int64 (__fastcall *)(_QWORD, float))UnityEngine_AudioListener__set_volume)(0, *(float *)(a1 + 164));
    *(_DWORD *)(a1 + 164) = 0;
    return result;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v4, StringLiteral_Transmit, 0) & 1) == 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
            v4,
            StringLiteral_VoiceDetection,
            0)
        & 1) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 120);
      if ( v10 != 0 )
      {
        v11 = *(_QWORD *)(v10 + 56);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0);
        if ( (result & 1) != 0 )
        {
          v12 = *(_QWORD *)(a1 + 120);
          if ( v12 != 0 )
          {
            v13 = *(_QWORD *)(v12 + 56);
            if ( v13 != 0 )
              return Photon_Voice_Unity_Recorder__set_VoiceDetection(v13, *(_BYTE *)(a2 + 288));
          }
          goto LABEL_38;
        }
        return result;
      }
    }
    else
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
              v4,
              StringLiteral_DebugEcho,
              0)
          & 1) == 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v4,
                StringLiteral_DebugVoice,
                0)
            & 1) != 0 )
          return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__set_DebugMode(a1, *(_BYTE *)(a2 + 288));
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   v4,
                   StringLiteral_AutoConnectAndJoin,
                   0);
        if ( (result & 1) != 0 )
        {
          v18 = *(_QWORD *)(a1 + 48);
          if ( v18 != 0 )
          {
            *(_BYTE *)(v18 + 212) = *(_BYTE *)(a2 + 288);
            return result;
          }
          goto LABEL_38;
        }
        return result;
      }
      v14 = *(_QWORD *)(a1 + 120);
      if ( v14 != 0 )
      {
        v15 = *(_QWORD *)(v14 + 56);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0);
        if ( (result & 1) != 0 )
        {
          v16 = *(_QWORD *)(a1 + 120);
          if ( v16 != 0 )
          {
            v17 = *(_QWORD *)(v16 + 56);
            if ( v17 != 0 )
              return Photon_Voice_Unity_Recorder__set_DebugEchoMode(v17, *(_BYTE *)(a2 + 288));
          }
          goto LABEL_38;
        }
        return result;
      }
    }
LABEL_38:
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__OnCameraChanged(v19);
  }
  v5 = *(_QWORD *)(a1 + 120);
  if ( v5 == 0 )
    goto LABEL_38;
  v6 = *(_QWORD *)(v5 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0);
  if ( (result & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 120);
    if ( v8 != 0 )
    {
      v9 = *(_QWORD *)(v8 + 56);
      if ( v9 != 0 )
        return Photon_Voice_Unity_Recorder__set_TransmitEnabled(v9, *(_BYTE *)(a2 + 288));
    }
    goto LABEL_38;
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void OnCameraChanged(Camera newCamera)
// RVA 0x30EE69C-0x30EE6B4
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__OnCameraChanged(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(a1 + 56) != 0 )
    JUMPOUT(0x65BA610);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__Start(v10);
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void Start()
// RVA 0x30EE6B4-0x30EF204
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__Start(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        __int64 *p_AudioInEnumerator,
        __int64 a11,
        __int64 *a12,
        __int64 AudioInEnumerator,
        __int64 a14)
{
  __int64 *v14; // x27
  _QWORD *v16; // x20
  __int64 v17; // x20
  _QWORD *Logger; // x20
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x21
  __int64 v31; // x8
  __int64 v32; // x21
  float v33; // s0
  __int64 v34; // x8
  __int64 v35; // x8
  __int64 v36; // x8
  int v37; // w9
  __int64 v38; // x0
  __int64 v39; // x2
  __int64 v40; // x3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  __int64 v45; // x21
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 v52; // x0
  __int64 v53; // x0
  int v54; // w21
  __int64 v55; // x0
  __int64 v56; // x20
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x22
  __int64 v60; // x0
  __int64 *v61; // x8
  __int64 v62; // x24
  __int64 v63; // x23
  __int64 v64; // x21
  __int64 v65; // x25
  __int64 v66; // x0
  __int64 v67; // x1
  __int64 v68; // x1
  __int64 v69; // x0
  __int64 v70; // x1
  __int64 v71; // x0
  __int64 v72; // x20
  __int64 v73; // x21
  __int64 v74; // x0
  __int64 v75; // x23
  __int64 *v76; // x8
  __int64 v77; // x24
  __int64 v78; // x25
  __int64 v79; // x22
  __int64 v80; // x26
  __int64 v81; // x0
  __int64 v82; // x1
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 *i; // x8
  __int64 v86; // x21
  __int64 v87; // x8
  __int64 v88; // x9
  int *v89; // x10
  __int64 v90; // x0
  __int64 v91; // x8
  __int64 v92; // x9
  int *v93; // x10
  __int64 v94; // x0
  unsigned int ClientState; // w0
  __int64 v97; // x0
  __int64 v98; // x21
  int v99; // w1
  __int64 v100; // x0
  __int64 v101; // x0

  if ( (unk_6E35364 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_AudioInEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Count_DeviceInfo___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_DeviceInfo__string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_DeviceInfo__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Toggle___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c__Start_b__33_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c__Start_b__33_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_BetterToggle_ToggleValueChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_CalibrateButtonOnClick__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_CharacterInstantiation_CharacterInstantiated__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnCameraChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_PunClientStateChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_PunSwitchOnClick__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_VoiceClientStateChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_VoiceSwitchOnClick__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Mic_Unity__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Mic_Photon__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_microphone_device_detected_);
    unk_6E35364 = 1;
  }
  AudioInEnumerator = 0;
  a14 = 0;
  v16 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
  ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged___ctor(
    v16,
    a1,
    M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnCameraChanged__);
  ExitGames_Demos_DemoPunVoice_ChangePOV__add_CameraChanged((__int64)v16);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle_TypeInfo);
  ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle___ctor(
    v17,
    a1,
    M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_BetterToggle_ToggleValueChanged__);
  ExitGames_Demos_DemoPunVoice_BetterToggle__add_ToggleValueChanged(v17);
  Logger = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated_TypeInfo);
  ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated___ctor(
    Logger,
    a1,
    M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_CharacterInstantiation_CharacterInstantiated__);
  v19 = ExitGames_Demos_DemoPunVoice_CharacterInstantiation__add_CharacterInstantiated((__int64)Logger);
  v20 = *(_QWORD *)(a1 + 48);
  if ( v20 == 0 )
    goto LABEL_94;
  Logger = *(_QWORD **)(v20 + 80);
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
  v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
          v21,
          a1,
          M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_VoiceClientStateChanged__,
          0);
  if ( Logger == nullptr )
    goto LABEL_94;
  v14 = &M_Photon_Pun_PhotonNetwork_TypeInfo;
  Photon_Realtime_LoadBalancingClient__add_StateChanged((__int64)Logger, v21);
  v22 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v22 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  Logger = *(_QWORD **)(*(_QWORD *)(v22 + 184) + 8LL);
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
  v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
          v23,
          a1,
          M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_PunClientStateChanged__,
          0);
  if ( Logger == nullptr )
    goto LABEL_94;
  Photon_Realtime_LoadBalancingClient__add_StateChanged((__int64)Logger, v23);
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
          a1,
          M_Method_UnityEngine_Component_GetComponentInChildren_Canvas___);
  *(_QWORD *)(a1 + 56) = v24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v24);
  Logger = *(_QWORD **)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Logger, 0, 0) & 1) != 0 )
  {
    v19 = *(_QWORD *)(a1 + 64);
    if ( v19 == 0 )
      goto LABEL_94;
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
            v19,
            M_Method_UnityEngine_Component_GetComponentInChildren_Text___);
    *(_QWORD *)(a1 + 72) = v25;
    Logger = (_QWORD *)(a1 + 72);
    v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v25);
    v26 = *(_QWORD *)(a1 + 64);
    if ( v26 == 0 )
      goto LABEL_94;
    Logger = *(_QWORD **)(v26 + 256);
    v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
            v27,
            a1,
            M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_PunSwitchOnClick__,
            0);
    if ( Logger == nullptr )
      goto LABEL_94;
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(Logger, v27, 0);
  }
  Logger = *(_QWORD **)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Logger, 0, 0) & 1) != 0 )
  {
    v19 = *(_QWORD *)(a1 + 80);
    if ( v19 == 0 )
      goto LABEL_94;
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
            v19,
            M_Method_UnityEngine_Component_GetComponentInChildren_Text___);
    *(_QWORD *)(a1 + 88) = v28;
    Logger = (_QWORD *)(a1 + 88);
    v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v28);
    v29 = *(_QWORD *)(a1 + 80);
    if ( v29 == 0 )
      goto LABEL_94;
    Logger = *(_QWORD **)(v29 + 256);
    v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
            v30,
            a1,
            M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_VoiceSwitchOnClick__,
            0);
    if ( Logger == nullptr )
      goto LABEL_94;
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(Logger, v30, 0);
  }
  Logger = *(_QWORD **)(a1 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Logger, 0, 0);
  if ( (v19 & 1) != 0 )
  {
    v31 = *(_QWORD *)(a1 + 96);
    if ( v31 == 0 )
      goto LABEL_94;
    Logger = *(_QWORD **)(v31 + 256);
    v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
            v32,
            a1,
            M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_CalibrateButtonOnClick__,
            0);
    if ( Logger == nullptr )
      goto LABEL_94;
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(Logger, v32, 0);
    v19 = *(_QWORD *)(a1 + 96);
    if ( v19 == 0 )
      goto LABEL_94;
    *(_QWORD *)(a1 + 104) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
                              v19,
                              M_Method_UnityEngine_Component_GetComponentInChildren_Text___);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  }
  Logger = *(_QWORD **)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Logger, 0, 0) & 1) != 0 )
  {
    v19 = *(_QWORD *)(a1 + 32);
    if ( v19 == 0 )
      goto LABEL_94;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v19, 0);
    if ( v19 == 0 )
      goto LABEL_94;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v19, 0);
    if ( v19 == 0 )
      goto LABEL_94;
    *(_QWORD *)(a1 + 152) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v19, 0);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 152);
  }
  v33 = ((float (__fastcall *)(_QWORD))UnityEngine_AudioListener__get_volume)(0);
  v34 = *(_QWORD *)(a1 + 48);
  *(float *)(a1 + 164) = v33;
  if ( v34 == 0 )
    goto LABEL_94;
  v35 = *(_QWORD *)(v34 + 80);
  if ( v35 == 0 )
    goto LABEL_94;
  v36 = *(_QWORD *)(v35 + 16);
  if ( v36 == 0 )
    goto LABEL_94;
  Logger = *(_QWORD **)(a1 + 136);
  v37 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(_BYTE *)(a1 + 168) = *(_BYTE *)(v36 + 64);
  if ( v37 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Logger, 0, 0) & 1) != 0 )
  {
    v19 = *(_QWORD *)(a1 + 136);
    if ( v19 == 0 )
      goto LABEL_94;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v19, 1, 0);
    v19 = *(_QWORD *)(a1 + 136);
    if ( v19 == 0 )
      goto LABEL_94;
    v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object__1)(
            v19,
            M_Method_UnityEngine_GameObject_GetComponentsInChildren_Toggle___);
    ExitGames_Demos_DemoPunVoice_VoiceDemoUI__InitToggles(a1, v38);
  }
  Logger = *(_QWORD **)(a1 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Logger, 0, 0) & 1) == 0 )
    goto LABEL_89;
  v19 = *(_QWORD *)(a1 + 48);
  if ( v19 == 0 )
    goto LABEL_94;
  Logger = (_QWORD *)Photon_Voice_Unity_VoiceConnection__get_Logger(v19, 0, v39, v40, v41, v42, v43, v44);
  v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_AudioInEnumerator_TypeInfo);
  Photon_Voice_Unity_AudioInEnumerator___ctor(v45, (__int64)Logger);
  v52 = *(_QWORD *)(a1 + 48);
  a14 = v45;
  a11 = 0;
  a12 = &a14;
  if ( v52 == 0 )
    goto LABEL_95;
  v53 = Photon_Voice_Unity_VoiceConnection__get_Logger(v52, 0, v46, v47, v48, v49, v50, v51);
  AudioInEnumerator = Photon_Voice_Platform__CreateAudioInEnumerator(v53);
  a9 = nullptr;
  p_AudioInEnumerator = &AudioInEnumerator;
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__Count_DeviceInfo_)(
          a14,
          M_Method_System_Linq_Enumerable_Count_DeviceInfo___);
  v55 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__Count_DeviceInfo_)(
          AudioInEnumerator,
          M_Method_System_Linq_Enumerable_Count_DeviceInfo___);
  v56 = *(_QWORD *)(a1 + 144);
  if ( (_DWORD)v55 + v54 != 0 )
  {
    v59 = a14;
    v60 = M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v60 = M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo;
    }
    v61 = *(__int64 **)(v60 + 184);
    v62 = v61[1];
    v63 = StringLiteral____54;
    v64 = StringLiteral_Mic_Unity__;
    if ( v62 == 0 )
    {
      if ( *(_DWORD *)(v60 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v61 = *(__int64 **)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo + 184LL);
      }
      v65 = *v61;
      v62 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_DeviceInfo__string__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_DeviceInfo__object____ctor)(
        v62,
        v65,
        M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c__Start_b__33_0__,
        0);
      v66 = *(_QWORD *)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo + 184LL);
      *(_QWORD *)(v66 + 8) = v62;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v66 + 8, v62);
    }
    v67 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_DeviceInfo__object_)(
            v59,
            v62,
            M_Method_System_Linq_Enumerable_Select_DeviceInfo__string___);
    v68 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Join_0)(v63, v67, 0);
    v69 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v64, v68, 0);
    v70 = v69;
    if ( v56 == 0 )
      goto LABEL_101;
    v71 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v56 + 1512LL))(
            v56,
            v69,
            *(_QWORD *)(*(_QWORD *)v56 + 1520LL));
    v72 = *(_QWORD *)(a1 + 144);
    if ( v72 == 0 )
      goto LABEL_102;
    v73 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v72 + 1496LL))(
            *(_QWORD *)(a1 + 144),
            *(_QWORD *)(*(_QWORD *)v72 + 1504LL));
    v74 = M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo;
    v75 = AudioInEnumerator;
    if ( *(_DWORD *)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v74 = M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo;
    }
    v76 = *(__int64 **)(v74 + 184);
    v77 = StringLiteral____54;
    v78 = v76[2];
    v79 = StringLiteral__Mic_Photon__;
    if ( v78 == 0 )
    {
      if ( *(_DWORD *)(v74 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v76 = *(__int64 **)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo + 184LL);
      }
      v80 = *v76;
      v78 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_DeviceInfo__string__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_DeviceInfo__object____ctor)(
        v78,
        v80,
        M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c__Start_b__33_1__,
        0);
      v81 = *(_QWORD *)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo + 184LL);
      *(_QWORD *)(v81 + 16) = v78;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v81 + 16, v78);
    }
    v82 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_DeviceInfo__object_)(
            v75,
            v78,
            M_Method_System_Linq_Enumerable_Select_DeviceInfo__string___);
    v83 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Join_0)(v77, v82, 0);
    v84 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v73, v79, v83, 0);
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v72 + 1512LL))(
      v72,
      v84,
      *(_QWORD *)(*(_QWORD *)v72 + 1520LL));
  }
  else
  {
    if ( v56 == 0 )
      goto LABEL_98;
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(*(_QWORD *)(a1 + 144), 1, 0);
    v57 = *(_QWORD *)(a1 + 144);
    if ( v57 == 0 )
      goto LABEL_99;
    (*(void (__fastcall **)(__int64, _QWORD, float, double, double, float))(*(_QWORD *)v57 + 680LL))(
      v57,
      *(_QWORD *)(*(_QWORD *)v57 + 688LL),
      1.0,
      0.0,
      0.0,
      1.0);
    v58 = *(_QWORD *)(a1 + 144);
    if ( v58 == 0 )
      goto LABEL_100;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v58 + 1512LL))(
      v58,
      StringLiteral_No_microphone_device_detected_,
      *(_QWORD *)(*(_QWORD *)v58 + 1520LL));
  }
  Logger = nullptr;
  for ( i = &AudioInEnumerator; ; i = p_AudioInEnumerator )
  {
    v86 = *i;
    if ( *i != 0 )
    {
      v87 = *(_QWORD *)v86;
      v88 = *(unsigned __int16 *)(*(_QWORD *)v86 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v86 + 302LL) != 0 )
      {
        v89 = (int *)(*(_QWORD *)(v87 + 176) + 8LL);
        while ( *((_QWORD *)v89 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v88;
          v89 += 4;
          if ( v88 == 0 )
            goto LABEL_76;
        }
        v90 = v87 + 16LL * *v89 + 312;
      }
      else
      {
LABEL_76:
        v90 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v86, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v90)(v86, *(_QWORD *)(v90 + 8));
    }
    if ( Logger == nullptr )
    {
      Logger = (_QWORD *)*a12;
      if ( *a12 != 0 )
      {
        v91 = *Logger;
        v92 = *(unsigned __int16 *)(*Logger + 302LL);
        if ( *(_WORD *)(*Logger + 302LL) != 0 )
        {
          v93 = (int *)(*(_QWORD *)(v91 + 176) + 8LL);
          while ( *((_QWORD *)v93 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v92;
            v93 += 4;
            if ( v92 == 0 )
              goto LABEL_85;
          }
          v94 = v91 + 16LL * *v93 + 312;
        }
        else
        {
LABEL_85:
          v94 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(*a12, M_System_IDisposable_TypeInfo, 0);
        }
        (*(void (__fastcall **)(_QWORD *, _QWORD))v94)(Logger, *(_QWORD *)(v94 + 8));
      }
      if ( a11 == 0 )
      {
LABEL_89:
        v19 = *(_QWORD *)(a1 + 48);
        if ( v19 != 0 )
        {
          ClientState = Photon_Voice_Unity_VoiceConnection__get_ClientState(v19, 0, v39, v40, v41, v42, v43, v44);
          ExitGames_Demos_DemoPunVoice_VoiceDemoUI__UpdateUiBasedOnVoiceState(a1, ClientState);
          v19 = *v14;
          if ( *(_DWORD *)(*v14 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v19 = *v14;
          }
          if ( *(_QWORD *)(*(_QWORD *)(v19 + 184) + 8LL) != 0 )
            return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__PunClientStateChanged(a1);
        }
LABEL_94:
        v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_95:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v52);
      }
      ((void (*)(void))unk_2D83BD8)();
    }
    v55 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(Logger);
LABEL_98:
    v57 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v55);
LABEL_99:
    v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v57);
LABEL_100:
    v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
LABEL_101:
    v71 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v69, v70);
LABEL_102:
    v97 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v71);
    v98 = v97;
    if ( v99 != 1 )
      break;
    Logger = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v97);
    a9 = Logger;
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(_QWORD **))unk_296A10C)(&a9);
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&a11);
  v100 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v98);
  v101 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v100);
  return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__VoiceClientStateChanged(v101);
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void VoiceClientStateChanged(ClientState fromState, ClientState toState)
// RVA 0x30EF204-0x30EF20C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__VoiceClientStateChanged(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__UpdateUiBasedOnVoiceState(a1, a3);
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void PunClientStateChanged(ClientState fromState, ClientState toState)
// RVA 0x30EF20C-0x30EF398
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__PunClientStateChanged(
        _QWORD *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x0
  _QWORD *v15; // x8
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  unsigned int ClientState; // w0
  __int64 v24; // x0

  if ( (unk_6E35368 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PUN_Connect);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PUN_Disconnect);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PUN___0_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PUN_busy);
    unk_6E35368 = 1;
  }
  v12 = a1[4];
  HIDWORD(a10) = a3;
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_Photon_Realtime_ClientState_TypeInfo, (char *)&a10 + 4);
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral_PUN___0_, v13, 0);
  if ( v12 == 0 )
    goto LABEL_18;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 1512LL))(
    v12,
    v14,
    *(_QWORD *)(*(_QWORD *)v12 + 1520LL));
  if ( a3 != 14 )
  {
    if ( a3 == 9 )
    {
      v14 = a1[8];
      if ( v14 == 0 )
        goto LABEL_18;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Selectable__set_interactable)(v14, 1, 0);
      v14 = a1[9];
      if ( v14 == 0 )
        goto LABEL_18;
      v15 = &StringLiteral_PUN_Disconnect;
      goto LABEL_16;
    }
    if ( a3 != 0 )
    {
      v14 = a1[8];
      if ( v14 == 0 )
        goto LABEL_18;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(v14, 0, 0);
      v14 = a1[9];
      if ( v14 == 0 )
        goto LABEL_18;
      v15 = &StringLiteral_PUN_busy;
      goto LABEL_16;
    }
  }
  v14 = a1[8];
  if ( v14 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Selectable__set_interactable)(v14, 1, 0);
    v14 = a1[9];
    if ( v14 == 0 )
      goto LABEL_18;
    v15 = &StringLiteral_PUN_Connect;
LABEL_16:
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 1512LL))(
      v14,
      *v15,
      *(_QWORD *)(*(_QWORD *)v14 + 1520LL));
    v14 = a1[6];
    if ( v14 != 0 )
    {
      ClientState = Photon_Voice_Unity_VoiceConnection__get_ClientState(v14, 0, v16, v17, v18, v19, v20, v21);
      return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__UpdateUiBasedOnVoiceState(a1, ClientState);
    }
  }
LABEL_18:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__PunSwitchOnClick(v24);
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void PunSwitchOnClick()
// RVA 0x30EF398-0x30EF46C
__int64 ExitGames_Demos_DemoPunVoice_VoiceDemoUI__PunSwitchOnClick()
{
  bool v0; // zf
  __int64 v1; // x1
  __int64 v2; // x2
  __int64 v3; // x3
  __int64 v4; // x4
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7
  int v8; // w8
  __int64 result; // x0

  if ( (unk_6E35365 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35365 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = (unsigned int)Photon_Pun_PhotonNetwork__get_NetworkClientState() == 9;
  v8 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  if ( v0 )
  {
    if ( v8 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__Disconnect(0, v1, v2, v3, v4, v5, v6, v7);
  }
  else
  {
    if ( v8 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (unsigned int)Photon_Pun_PhotonNetwork__get_NetworkClientState() == 14 )
      goto LABEL_16;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = Photon_Pun_PhotonNetwork__get_NetworkClientState();
    if ( (_DWORD)result == 0 )
    {
LABEL_16:
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Photon_Pun_PhotonNetwork__ConnectUsingSettings();
    }
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void VoiceSwitchOnClick()
// RVA 0x30EF46C-0x30EF4EC
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__VoiceSwitchOnClick(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v10; // x0
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  int ClientState; // w8
  __int64 v18; // x0
  __int64 result; // x0
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0

  v10 = *(_QWORD *)(a1 + 48);
  if ( v10 == 0 )
    goto LABEL_12;
  ClientState = Photon_Voice_Unity_VoiceConnection__get_ClientState(v10, 0, a3, a4, a5, a6, a7, a8);
  v18 = *(_QWORD *)(a1 + 48);
  if ( ClientState == 9 )
  {
    if ( v18 != 0 )
      return Photon_Voice_VoiceFollowClient__Disconnect(v18);
    goto LABEL_12;
  }
  if ( v18 == 0 )
    goto LABEL_12;
  if ( (unsigned int)Photon_Voice_Unity_VoiceConnection__get_ClientState(v18, 0, v11, v12, v13, v14, v15, v16) == 0 )
    goto LABEL_9;
  v26 = *(_QWORD *)(a1 + 48);
  if ( v26 == 0 )
  {
LABEL_12:
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__CalibrateButtonOnClick(v28);
  }
  result = Photon_Voice_Unity_VoiceConnection__get_ClientState(v26, 0, v20, v21, v22, v23, v24, v25);
  if ( (_DWORD)result == 14 )
  {
LABEL_9:
    v27 = *(_QWORD *)(a1 + 48);
    if ( v27 != 0 )
      return Photon_Voice_VoiceFollowClient__ConnectAndJoinRoom(v27, 0, v20, v21, v22, v23, v24, v25, a9);
    goto LABEL_12;
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void CalibrateButtonOnClick()
// RVA 0x30EF4EC-0x30EF5A0
void __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__CalibrateButtonOnClick(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E35366 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35366 = 1;
  }
  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 == 0 )
    goto LABEL_14;
  v3 = *(_QWORD *)(v2 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 120);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 56);
      if ( v5 != 0 )
      {
        if ( (Photon_Voice_Unity_Recorder__get_VoiceDetectorCalibrating(v5) & 1) != 0 )
          return;
        v6 = *(_QWORD *)(a1 + 120);
        if ( v6 != 0 )
        {
          v7 = *(_QWORD *)(v6 + 56);
          if ( v7 != 0 )
          {
            Photon_Voice_Unity_Recorder__VoiceDetectorCalibrate(v7, *(_DWORD *)(a1 + 172), 0);
            return;
          }
        }
      }
    }
LABEL_14:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    ExitGames_Demos_DemoPunVoice_VoiceDemoUI__Update(v8);
  }
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void Update()
// RVA 0x30EF5A0-0x30EF7E8
void __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__Update(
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
  __int64 v11; // x19
  __int64 v12; // x8
  __int64 v13; // x19
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x19
  __int64 *v18; // x0
  __int64 v19; // x8
  __int64 *v20; // x21
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x20
  __int64 *v27; // x0
  __int64 v28; // x8
  __int64 *v29; // x21
  __int64 v30; // x9
  _DWORD *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x1

  if ( (unk_6E35367 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Amp__avg___0_0_000000___peak__1_0_000000_);
    unk_6E35367 = 1;
  }
  v11 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 120);
    if ( v12 == 0 )
      goto LABEL_34;
    v13 = *(_QWORD *)(v12 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
    {
      v14 = *(_QWORD *)(a1 + 120);
      if ( v14 != 0 && *(_QWORD *)(v14 + 56) != 0 )
      {
        Photon_Voice_Unity_Recorder__get_LevelMeter();
        if ( v15 == 0 )
          return;
        v16 = *(_QWORD *)(a1 + 120);
        if ( v16 != 0 && *(_QWORD *)(v16 + 56) != 0 )
        {
          v17 = *(_QWORD *)(a1 + 112);
          Photon_Voice_Unity_Recorder__get_LevelMeter();
          if ( v18 != nullptr )
          {
            v19 = *v18;
            v20 = v18;
            v21 = *(unsigned __int16 *)(*v18 + 302);
            if ( *(_WORD *)(*v18 + 302) != 0 )
            {
              v22 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
              while ( *((_QWORD *)v22 - 1) != M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo )
              {
                --v21;
                v22 += 4;
                if ( v21 == 0 )
                  goto LABEL_20;
              }
              v23 = v19 + 16LL * *v22 + 312;
            }
            else
            {
LABEL_20:
              v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                      v18,
                      M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo,
                      0);
            }
            HIDWORD(a10) = (*(float (__fastcall **)(__int64 *, _QWORD))v23)(v20, *(_QWORD *)(v23 + 8));
            v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a10 + 4);
            v25 = *(_QWORD *)(a1 + 120);
            if ( v25 != 0 )
            {
              v26 = v24;
              if ( *(_QWORD *)(v25 + 56) != 0 )
              {
                Photon_Voice_Unity_Recorder__get_LevelMeter();
                if ( v27 != nullptr )
                {
                  v28 = *v27;
                  v29 = v27;
                  v30 = *(unsigned __int16 *)(*v27 + 302);
                  if ( *(_WORD *)(*v27 + 302) != 0 )
                  {
                    v31 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
                    while ( *((_QWORD *)v31 - 1) != M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo )
                    {
                      --v30;
                      v31 += 4;
                      if ( v30 == 0 )
                        goto LABEL_29;
                    }
                    v32 = v28 + 16LL * (*v31 + 1) + 312;
                  }
                  else
                  {
LABEL_29:
                    v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                            v27,
                            M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo,
                            1);
                  }
                  LODWORD(a10) = (*(float (__fastcall **)(__int64 *, _QWORD))v32)(v29, *(_QWORD *)(v32 + 8));
                  v33 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a10);
                  v34 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
                          StringLiteral_Amp__avg___0_0_000000___peak__1_0_000000_,
                          v26,
                          v33,
                          0);
                  if ( v17 != 0 )
                  {
                    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 1512LL))(
                      v17,
                      v34,
                      *(_QWORD *)(*(_QWORD *)v17 + 1520LL));
                    return;
                  }
                }
              }
            }
          }
        }
      }
LABEL_34:
      v35 = ((__int64 (*)(void))unk_2D83BE0)();
      ExitGames_Demos_DemoPunVoice_VoiceDemoUI__UpdateUiBasedOnVoiceState(v35, v36);
    }
  }
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: private void UpdateUiBasedOnVoiceState(ClientState voiceClientState)
// RVA 0x30EF7E8-0x30EFC4C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__UpdateUiBasedOnVoiceState(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 VoiceDetectorCalibrating; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // x8
  __int64 v20; // x20
  __int64 v21; // x8
  __int64 v22; // x20
  __int64 v23; // x1
  bool v24; // w8
  _QWORD *v25; // x8
  _QWORD *v27; // x8
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E35369 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Toggle___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Calibrate___0_s_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Voice_busy);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Voice_Connect);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Voice_N_A);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Voice_Disconnect);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonVoice___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unavailable);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Calibrating);
    unk_6E35369 = 1;
  }
  v12 = *(_QWORD *)(a1 + 40);
  HIDWORD(a10) = a2;
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_Photon_Realtime_ClientState_TypeInfo, (char *)&a10 + 4);
  VoiceDetectorCalibrating = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                               StringLiteral_PhotonVoice___0_,
                               v13,
                               0);
  if ( v12 == 0 )
    goto LABEL_51;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 1512LL))(
    v12,
    VoiceDetectorCalibrating,
    *(_QWORD *)(*(_QWORD *)v12 + 1520LL));
  if ( a2 == 0 || a2 == 14 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v24 = Photon_Pun_PhotonNetwork__get_InRoom();
    VoiceDetectorCalibrating = *(_QWORD *)(a1 + 80);
    if ( v24 )
    {
      if ( VoiceDetectorCalibrating == 0 )
        goto LABEL_51;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
        VoiceDetectorCalibrating,
        1,
        0);
      VoiceDetectorCalibrating = *(_QWORD *)(a1 + 88);
      if ( VoiceDetectorCalibrating == 0 )
        goto LABEL_51;
      v25 = &StringLiteral_Voice_Connect;
    }
    else
    {
      if ( VoiceDetectorCalibrating == 0 )
        goto LABEL_51;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
        VoiceDetectorCalibrating,
        0,
        0);
      VoiceDetectorCalibrating = *(_QWORD *)(a1 + 88);
      if ( VoiceDetectorCalibrating == 0 )
        goto LABEL_51;
      v25 = &StringLiteral_Voice_N_A;
    }
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)VoiceDetectorCalibrating + 1512LL))(
      VoiceDetectorCalibrating,
      *v25,
      *(_QWORD *)(*(_QWORD *)VoiceDetectorCalibrating + 1520LL));
    VoiceDetectorCalibrating = *(_QWORD *)(a1 + 112);
    if ( VoiceDetectorCalibrating != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)VoiceDetectorCalibrating + 1512LL))(
        VoiceDetectorCalibrating,
        **(_QWORD **)(unk_6E4F698 + 184LL),
        *(_QWORD *)(*(_QWORD *)VoiceDetectorCalibrating + 1520LL));
      VoiceDetectorCalibrating = *(_QWORD *)(a1 + 96);
      if ( VoiceDetectorCalibrating != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
          VoiceDetectorCalibrating,
          0,
          0);
        VoiceDetectorCalibrating = *(_QWORD *)(a1 + 88);
        if ( VoiceDetectorCalibrating != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)VoiceDetectorCalibrating + 1512LL))(
            VoiceDetectorCalibrating,
            StringLiteral_Voice_Connect,
            *(_QWORD *)(*(_QWORD *)VoiceDetectorCalibrating + 1520LL));
          VoiceDetectorCalibrating = *(_QWORD *)(a1 + 104);
          if ( VoiceDetectorCalibrating != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)VoiceDetectorCalibrating + 1512LL))(
              VoiceDetectorCalibrating,
              StringLiteral_Unavailable,
              *(_QWORD *)(*(_QWORD *)VoiceDetectorCalibrating + 1520LL));
            VoiceDetectorCalibrating = *(_QWORD *)(a1 + 128);
            if ( VoiceDetectorCalibrating != 0 )
              return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                       VoiceDetectorCalibrating,
                       0,
                       0);
          }
        }
      }
    }
    goto LABEL_51;
  }
  if ( a2 == 9 )
  {
    VoiceDetectorCalibrating = *(_QWORD *)(a1 + 80);
    if ( VoiceDetectorCalibrating == 0 )
      goto LABEL_51;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
      VoiceDetectorCalibrating,
      1,
      0);
    VoiceDetectorCalibrating = *(_QWORD *)(a1 + 128);
    if ( VoiceDetectorCalibrating == 0 )
      goto LABEL_51;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(VoiceDetectorCalibrating, 1, 0);
    VoiceDetectorCalibrating = *(_QWORD *)(a1 + 88);
    if ( VoiceDetectorCalibrating == 0 )
      goto LABEL_51;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)VoiceDetectorCalibrating + 1512LL))(
      VoiceDetectorCalibrating,
      StringLiteral_Voice_Disconnect,
      *(_QWORD *)(*(_QWORD *)VoiceDetectorCalibrating + 1520LL));
    VoiceDetectorCalibrating = *(_QWORD *)(a1 + 128);
    if ( VoiceDetectorCalibrating == 0 )
      goto LABEL_51;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object__1)(
            VoiceDetectorCalibrating,
            M_Method_UnityEngine_GameObject_GetComponentsInChildren_Toggle___);
    ExitGames_Demos_DemoPunVoice_VoiceDemoUI__InitToggles(a1, v15);
    v16 = *(_QWORD *)(a1 + 120);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    VoiceDetectorCalibrating = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                 v16,
                                 0,
                                 0);
    if ( (VoiceDetectorCalibrating & 1) != 0 )
    {
      v17 = *(_QWORD *)(a1 + 120);
      if ( v17 == 0 )
        goto LABEL_51;
      v18 = *(_QWORD *)(v17 + 56);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      VoiceDetectorCalibrating = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                   v18,
                                   0,
                                   0);
      if ( (VoiceDetectorCalibrating & 1) != 0 )
      {
        v19 = *(_QWORD *)(a1 + 120);
        if ( v19 != 0 )
        {
          VoiceDetectorCalibrating = *(_QWORD *)(v19 + 56);
          if ( VoiceDetectorCalibrating != 0 )
          {
            v20 = *(_QWORD *)(a1 + 96);
            VoiceDetectorCalibrating = Photon_Voice_Unity_Recorder__get_VoiceDetectorCalibrating(VoiceDetectorCalibrating);
            if ( v20 != 0 )
            {
              VoiceDetectorCalibrating = ((__int64 (__fastcall *)(__int64, bool, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
                                           v20,
                                           (VoiceDetectorCalibrating & 1) == 0,
                                           0);
              v21 = *(_QWORD *)(a1 + 120);
              if ( v21 != 0 )
              {
                VoiceDetectorCalibrating = *(_QWORD *)(v21 + 56);
                if ( VoiceDetectorCalibrating != 0 )
                {
                  v22 = *(_QWORD *)(a1 + 104);
                  VoiceDetectorCalibrating = Photon_Voice_Unity_Recorder__get_VoiceDetectorCalibrating(VoiceDetectorCalibrating);
                  if ( (VoiceDetectorCalibrating & 1) != 0 )
                  {
                    v23 = StringLiteral_Calibrating;
                  }
                  else
                  {
                    LODWORD(a10) = *(_DWORD *)(a1 + 172) / 1000;
                    v28 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
                    VoiceDetectorCalibrating = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                                                 StringLiteral_Calibrate___0_s_,
                                                 v28,
                                                 0);
                    v23 = VoiceDetectorCalibrating;
                  }
                  if ( v22 != 0 )
                    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v22 + 1512LL))(
                             v22,
                             v23,
                             *(_QWORD *)(*(_QWORD *)v22 + 1520LL));
                }
              }
            }
          }
        }
        goto LABEL_51;
      }
    }
    VoiceDetectorCalibrating = *(_QWORD *)(a1 + 96);
    if ( VoiceDetectorCalibrating != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
        VoiceDetectorCalibrating,
        0,
        0);
      VoiceDetectorCalibrating = *(_QWORD *)(a1 + 104);
      if ( VoiceDetectorCalibrating != 0 )
      {
        v27 = &StringLiteral_Unavailable;
        return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)VoiceDetectorCalibrating + 1512LL))(
                 VoiceDetectorCalibrating,
                 *v27,
                 *(_QWORD *)(*(_QWORD *)VoiceDetectorCalibrating + 1520LL));
      }
    }
LABEL_51:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(VoiceDetectorCalibrating);
    return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__OnApplicationQuit(v29);
  }
  VoiceDetectorCalibrating = *(_QWORD *)(a1 + 80);
  if ( VoiceDetectorCalibrating == 0 )
    goto LABEL_51;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
    VoiceDetectorCalibrating,
    0,
    0);
  VoiceDetectorCalibrating = *(_QWORD *)(a1 + 88);
  if ( VoiceDetectorCalibrating == 0 )
    goto LABEL_51;
  v27 = &StringLiteral_Voice_busy;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)VoiceDetectorCalibrating + 1512LL))(
           VoiceDetectorCalibrating,
           *v27,
           *(_QWORD *)(*(_QWORD *)VoiceDetectorCalibrating + 1520LL));
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: protected void OnApplicationQuit()
// RVA 0x30EFC4C-0x30EFD60
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI__OnApplicationQuit(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v9; // x0

  if ( (unk_6E3536A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_PunClientStateChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_VoiceClientStateChanged__);
    unk_6E3536A = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 80);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
      v4,
      a1,
      M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_VoiceClientStateChanged__,
      0);
    if ( v3 != 0 )
    {
      Photon_Realtime_LoadBalancingClient__remove_StateChanged(v3, v4);
      v5 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v5 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v6 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL);
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
        v7,
        a1,
        M_Method_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_PunClientStateChanged__,
        0);
      if ( v6 != 0 )
        return Photon_Realtime_LoadBalancingClient__remove_StateChanged(v6, v7);
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_VoiceDemoUI___ctor(v9);
}


// ===== ExitGames.Demos.DemoPunVoice.VoiceDemoUI :: public void .ctor()
// RVA 0x30EFD60-0x30EFD70
void __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 172) = 2000;
  JUMPOUT(0x62F49EC);
}


// ===== VoiceDemoUI.OnDebugToggle :: public virtual void Invoke(bool debugMode)
// RVA 0x30EFD70-0x30EFD84
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle__Invoke(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 40));
}


// ===== VoiceDemoUI.OnDebugToggle :: public virtual IAsyncResult BeginInvoke(bool debugMode, AsyncCallback callback, object object)
// RVA 0x30EFD84-0x30EFDE0
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle__BeginInvoke(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  BYTE4(a12) = a2;
  a10 = 0;
  a11 = 0;
  a10 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a12 + 4);
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a3, a4);
}


// ===== VoiceDemoUI.OnDebugToggle :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x30EFDE0-0x30EFDEC
void ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


// ===== VoiceDemoUI.<> :: private static void .cctor()
// RVA 0x30EFDEC-0x30EFE54
void ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3536B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo);
    unk_6E3536B = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== VoiceDemoUI.<> :: public void .ctor()
// RVA 0x30EFE54-0x30EFE5C
void ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== VoiceDemoUI.<> :: internal string <Start>b__33_0(DeviceInfo x)
// RVA 0x30EFE5C-0x30EFEB4
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c___Start_b__33_0(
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
  if ( (unk_6E3536C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    unk_6E3536C = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Voice_DeviceInfo__ToString(a2, 0, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== VoiceDemoUI.<> :: internal string <Start>b__33_1(DeviceInfo x)
// RVA 0x30EFEB4-0x4E146E4
__int64 __fastcall ExitGames_Demos_DemoPunVoice_VoiceDemoUI___c___Start_b__33_1(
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
  if ( (unk_6E3536D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    unk_6E3536D = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Voice_DeviceInfo__ToString(a2, 0, a3, a4, a5, a6, a7, a8, a9, a10);
}


