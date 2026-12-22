// ===== Photon.Voice.PhotonAppSettings :: public void UseCloud(string cloudAppid, string code = "")
// RVA 0x56E639C-0x56E6404
__int64 __fastcall Photon_Voice_PhotonAppSettings__UseCloud(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  char v8; // w0
  __int64 v9; // x1
  __int64 v10; // x0

  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = a2;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 16);
    v6 = *(_QWORD *)(a1 + 24);
    if ( v6 != 0 )
    {
      *(_QWORD *)(v6 + 88) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v6 + 88, 0);
      v7 = *(_QWORD *)(a1 + 24);
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a3, 0);
      if ( v7 != 0 )
      {
        if ( (v8 & 1) != 0 )
          v9 = 0;
        else
          v9 = a3;
        *(_QWORD *)(v7 + 72) = v9;
        JUMPOUT(0x2D838E4);
      }
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_PhotonAppSettings__get_Instance(v10);
}


// ===== Photon.Voice.PhotonAppSettings :: public static PhotonAppSettings get_Instance()
// RVA 0x56E6404-0x56E6494
__int64 Photon_Voice_PhotonAppSettings__get_Instance()
{
  __int64 v0; // x19

  if ( (unk_6E3FD68 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_PhotonAppSettings_TypeInfo);
    unk_6E3FD68 = 1;
  }
  v0 = **(_QWORD **)(M_Photon_Voice_PhotonAppSettings_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v0, 0, 0) & 1) != 0 )
    Photon_Voice_PhotonAppSettings__LoadOrCreateSettings();
  return **(_QWORD **)(M_Photon_Voice_PhotonAppSettings_TypeInfo + 184LL);
}


// ===== Photon.Voice.PhotonAppSettings :: public static void LoadOrCreateSettings()
// RVA 0x56E6494-0x56E6764
__int64 Photon_Voice_PhotonAppSettings__LoadOrCreateSettings()
{
  _QWORD *v0; // x22
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x10
  __int64 v6; // x1
  __int64 v7; // x10
  __int64 v8; // x19
  __int64 result; // x0
  __int64 v10; // x19
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x10
  __int64 v16; // x1
  __int64 v17; // x10
  __int64 v18; // x19

  if ( (unk_6E3FD69 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_PhotonAppSettings_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_PhotonAppSettings_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to_create_ServerSettings__PUN_is_unable_to_run_this_w);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_VoiceAppSettings);
    unk_6E3FD69 = 1;
  }
  v0 = &StringLiteral_VoiceAppSettings;
  v1 = M_Photon_Voice_PhotonAppSettings_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v1, 0);
  v3 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Resources__Load_0)(
         StringLiteral_VoiceAppSettings,
         v2,
         0);
  v4 = v3;
  if ( v3 != 0 )
  {
    v5 = *(unsigned __int8 *)(M_Photon_Voice_PhotonAppSettings_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)v3 + 304LL) < (unsigned int)v5 )
      goto LABEL_25;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 200LL) + 8 * v5 - 8) != M_Photon_Voice_PhotonAppSettings_TypeInfo )
      goto LABEL_25;
    **(_QWORD **)(M_Photon_Voice_PhotonAppSettings_TypeInfo + 184LL) = v3;
    v6 = M_Photon_Voice_PhotonAppSettings_TypeInfo;
    v7 = *(unsigned __int8 *)(M_Photon_Voice_PhotonAppSettings_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)v3 + 304LL) < (unsigned int)v7
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 200LL) + 8 * v7 - 8) != M_Photon_Voice_PhotonAppSettings_TypeInfo )
    {
      goto LABEL_25;
    }
  }
  else
  {
    **(_QWORD **)(M_Photon_Voice_PhotonAppSettings_TypeInfo + 184LL) = 0;
    v6 = M_Photon_Voice_PhotonAppSettings_TypeInfo;
  }
  v0 = &M_UnityEngine_Object_TypeInfo;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(v6 + 184), v3);
  v8 = **(_QWORD **)(M_Photon_Voice_PhotonAppSettings_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
  if ( (result & 1) == 0 )
  {
    v10 = **(_QWORD **)(M_Photon_Voice_PhotonAppSettings_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0);
    if ( (result & 1) != 0 )
    {
      v11 = M_Photon_Voice_PhotonAppSettings_var;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v11, 0);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ScriptableObject__CreateInstance_0)(v12, 0);
      v14 = M_Photon_Voice_PhotonAppSettings_TypeInfo;
      v4 = v13;
      if ( v13 != 0 )
      {
        v15 = *(unsigned __int8 *)(M_Photon_Voice_PhotonAppSettings_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)v13 + 304LL) >= (unsigned int)v15
          && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 200LL) + 8 * v15 - 8) == M_Photon_Voice_PhotonAppSettings_TypeInfo )
        {
          **(_QWORD **)(M_Photon_Voice_PhotonAppSettings_TypeInfo + 184LL) = v13;
          v16 = M_Photon_Voice_PhotonAppSettings_TypeInfo;
          v17 = *(unsigned __int8 *)(M_Photon_Voice_PhotonAppSettings_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)v13 + 304LL) >= (unsigned int)v17
            && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 200LL) + 8 * v17 - 8) == M_Photon_Voice_PhotonAppSettings_TypeInfo )
          {
            goto LABEL_27;
          }
        }
LABEL_25:
        ((void (__fastcall *)(__int64))unk_2D83F60)(v4);
      }
      **(_QWORD **)(v14 + 184) = 0;
      v16 = M_Photon_Voice_PhotonAppSettings_TypeInfo;
LABEL_27:
      ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(v16 + 184), v4);
      v18 = **(_QWORD **)(M_Photon_Voice_PhotonAppSettings_TypeInfo + 184LL);
      if ( *(_DWORD *)(*v0 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        JUMPOUT(0x62A98F0);
      }
    }
  }
  return result;
}


// ===== Photon.Voice.PhotonAppSettings :: public override string ToString()
// RVA 0x56E6764-0x56E67C8
__int64 __fastcall Photon_Voice_PhotonAppSettings__ToString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E3FD6A & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_VoiceAppSettings__);
    unk_6E3FD6A = 1;
  }
  v9 = *(_QWORD *)(a1 + 24);
  if ( v9 != 0 )
  {
    Photon_Realtime_AppSettings__ToStringFull(v9, 0, a3, a4, a5, a6, a7, a8);
    JUMPOUT(0x505998C);
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_PhotonAppSettings___ctor(v10);
}


// ===== Photon.Voice.PhotonAppSettings :: public void .ctor()
// RVA 0x56E67C8-0x56E67D0
void Photon_Voice_PhotonAppSettings___ctor()
{
  JUMPOUT(0x62F4A60);
}


