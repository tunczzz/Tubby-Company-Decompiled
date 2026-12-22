// ===== ExitGames.Demos.DemoPunVoice.Highlighter :: private void OnEnable()
// RVA 0x30ED15C-0x30ED224
__int64 __fastcall ExitGames_Demos_DemoPunVoice_Highlighter__OnEnable(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 v3; // x20

  if ( (unk_6E35356 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_Highlighter_ChangePOV_CameraChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_Highlighter_VoiceDemoUI_DebugToggled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle_TypeInfo);
    unk_6E35356 = 1;
  }
  v2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
  ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged___ctor(
    v2,
    a1,
    M_Method_ExitGames_Demos_DemoPunVoice_Highlighter_ChangePOV_CameraChanged__);
  ExitGames_Demos_DemoPunVoice_ChangePOV__add_CameraChanged((__int64)v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle_TypeInfo);
  ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle___ctor(
    v3,
    a1,
    M_Method_ExitGames_Demos_DemoPunVoice_Highlighter_VoiceDemoUI_DebugToggled__);
  return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__add_DebugToggled(v3);
}


// ===== ExitGames.Demos.DemoPunVoice.Highlighter :: private void OnDisable()
// RVA 0x30ED37C-0x30ED444
__int64 __fastcall ExitGames_Demos_DemoPunVoice_Highlighter__OnDisable(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 v3; // x20

  if ( (unk_6E35357 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_Highlighter_ChangePOV_CameraChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_Highlighter_VoiceDemoUI_DebugToggled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle_TypeInfo);
    unk_6E35357 = 1;
  }
  v2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
  ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged___ctor(
    v2,
    a1,
    M_Method_ExitGames_Demos_DemoPunVoice_Highlighter_ChangePOV_CameraChanged__);
  ExitGames_Demos_DemoPunVoice_ChangePOV__remove_CameraChanged((__int64)v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle_TypeInfo);
  ExitGames_Demos_DemoPunVoice_VoiceDemoUI_OnDebugToggle___ctor(
    v3,
    a1,
    M_Method_ExitGames_Demos_DemoPunVoice_Highlighter_VoiceDemoUI_DebugToggled__);
  return ExitGames_Demos_DemoPunVoice_VoiceDemoUI__remove_DebugToggled(v3);
}


// ===== ExitGames.Demos.DemoPunVoice.Highlighter :: private void VoiceDemoUI_DebugToggled(bool debugMode)
// RVA 0x30ED4FC-0x30ED504
__int64 __fastcall ExitGames_Demos_DemoPunVoice_Highlighter__VoiceDemoUI_DebugToggled(__int64 result, char a2)
{
  *(_BYTE *)(result + 72) = a2;
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.Highlighter :: private void ChangePOV_CameraChanged(Camera camera)
// RVA 0x30ED504-0x30ED51C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_Highlighter__ChangePOV_CameraChanged(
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

  if ( *(_QWORD *)(a1 + 32) != 0 )
    JUMPOUT(0x65BA610);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_Highlighter__Awake(v10);
}


// ===== ExitGames.Demos.DemoPunVoice.Highlighter :: private void Awake()
// RVA 0x30ED51C-0x30ED64C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_Highlighter__Awake(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E35358 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_PhotonVoiceView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35358 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Canvas___);
  *(_QWORD *)(a1 + 32) = v2;
  v3 = (_QWORD *)(a1 + 32);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  v4 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) == 0 )
    goto LABEL_12;
  if ( *v3 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Canvas__get_worldCamera)(*v3, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) == 0 )
    {
LABEL_12:
      *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                               a1,
                               M_Method_UnityEngine_Component_GetComponentInParent_PhotonVoiceView___);
      JUMPOUT(0x2D838E4);
    }
    v6 = *v3;
    v7 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    if ( v6 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Canvas__set_worldCamera)(v6, v7, 0);
      goto LABEL_12;
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_Highlighter__Update(v8);
}


// ===== ExitGames.Demos.DemoPunVoice.Highlighter :: private void Update()
// RVA 0x30ED64C-0x30ED798
__int64 __fastcall ExitGames_Demos_DemoPunVoice_Highlighter__Update(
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
  __int64 result; // x0
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x8
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (unk_6E35359 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__2);
    unk_6E35359 = 1;
  }
  result = *(_QWORD *)(a1 + 40);
  if ( result == 0 )
    goto LABEL_19;
  v12 = *(_QWORD *)(a1 + 48);
  result = Photon_Voice_PUN_PhotonVoiceView__get_IsRecording(result);
  if ( v12 == 0 )
    goto LABEL_19;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v12, result & 1, 0);
  result = *(_QWORD *)(a1 + 40);
  if ( result == 0 )
    goto LABEL_19;
  v13 = *(_QWORD *)(a1 + 56);
  result = Photon_Voice_PUN_PhotonVoiceView__get_IsSpeaking(result);
  if ( v13 == 0 )
    goto LABEL_19;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v13, result & 1, 0);
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(a1 + 72) != 0 )
  {
    result = *(_QWORD *)(a1 + 40);
    if ( result == 0 )
      goto LABEL_19;
    result = Photon_Voice_PUN_PhotonVoiceView__get_IsSpeaking(result);
    if ( v14 == 0 )
      goto LABEL_19;
  }
  else
  {
    result = 0;
    if ( v14 == 0 )
      goto LABEL_19;
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v14, result & 1, 0);
  result = *(_QWORD *)(a1 + 64);
  if ( result == 0 )
    goto LABEL_19;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(result, 0);
  if ( (result & 1) == 0 )
    return result;
  v15 = *(_QWORD *)(a1 + 40);
  if ( v15 == 0
    || (result = *(_QWORD *)(v15 + 64)) == 0
    || (v16 = *(_QWORD *)(a1 + 64),
        HIDWORD(a10) = Photon_Voice_Unity_Speaker__get_Lag(result),
        v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4),
        result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral__0__2, v17, 0),
        v16 == 0) )
  {
LABEL_19:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return ExitGames_Demos_DemoPunVoice_Highlighter__LateUpdate(v18);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 1512LL))(
           v16,
           result,
           *(_QWORD *)(*(_QWORD *)v16 + 1520LL));
}


// ===== ExitGames.Demos.DemoPunVoice.Highlighter :: private void LateUpdate()
// RVA 0x30ED798-0x30ED8B0
__int64 __fastcall ExitGames_Demos_DemoPunVoice_Highlighter__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x19
  __int64 v9; // x0
  __int64 v10; // x0
  float v11; // s1
  __int64 v12; // x0

  if ( (unk_6E3535A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3535A = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Canvas__get_worldCamera)(v4, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0);
      if ( (result & 1) != 0 )
        return result;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      v7 = *(_QWORD *)(a1 + 32);
      if ( v7 != 0 )
      {
        v8 = v6;
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Canvas__get_worldCamera)(v7, 0);
        if ( v9 != 0 )
        {
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v9, 0);
          if ( v10 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_eulerAngles)(v10, 0);
            ((void (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
              0,
              0.0,
              v11 * 0.017453,
              0.0);
            if ( v8 != 0 )
              JUMPOUT(0x63014D8);
          }
        }
      }
    }
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Demos_DemoPunVoice_Highlighter___ctor(v12);
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.Highlighter :: public void .ctor()
// RVA 0x30ED8B0-0x30ED8B8
void ExitGames_Demos_DemoPunVoice_Highlighter___ctor()
{
  JUMPOUT(0x62F49EC);
}


