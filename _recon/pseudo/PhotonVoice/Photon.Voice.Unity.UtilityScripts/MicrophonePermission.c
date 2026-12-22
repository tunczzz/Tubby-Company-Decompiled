// ===== Photon.Voice.Unity.UtilityScripts.MicrophonePermission :: public static void add_MicrophonePermissionCallback(Action<bool> value)
// RVA 0x56F66E0-0x56F67AC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicrophonePermission__add_MicrophonePermissionCallback(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x1
  bool v7; // zf
  __int64 v8; // x0
  __int64 result; // x0

  if ( (unk_6E3FDF2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_TypeInfo);
    unk_6E3FDF2 = 1;
  }
  v2 = **(_QWORD **)(M_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 == 0 )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v4 = M_System_Action_bool__TypeInfo;
    v5 = v3;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v3, M_System_Action_bool__TypeInfo);
    if ( v6 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))unk_2DBC578)(
               *(_QWORD *)(M_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_TypeInfo + 184LL),
               v6,
               v2);
    v7 = result == v2;
    v2 = result;
    if ( v7 )
      return result;
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v5, v4);
  return Photon_Voice_Unity_UtilityScripts_MicrophonePermission__remove_MicrophonePermissionCallback(v8);
}


// ===== Photon.Voice.Unity.UtilityScripts.MicrophonePermission :: public static void remove_MicrophonePermissionCallback(Action<bool> value)
// RVA 0x56F67AC-0x56F6878
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicrophonePermission__remove_MicrophonePermissionCallback(
        __int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x1
  bool v7; // zf
  __int64 v8; // x0
  __int64 result; // x0

  if ( (unk_6E3FDF3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_TypeInfo);
    unk_6E3FDF3 = 1;
  }
  v2 = **(_QWORD **)(M_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 == 0 )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v4 = M_System_Action_bool__TypeInfo;
    v5 = v3;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v3, M_System_Action_bool__TypeInfo);
    if ( v6 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))unk_2DBC578)(
               *(_QWORD *)(M_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_TypeInfo + 184LL),
               v6,
               v2);
    v7 = result == v2;
    v2 = result;
    if ( v7 )
      return result;
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v5, v4);
  return Photon_Voice_Unity_UtilityScripts_MicrophonePermission__get_HasPermission(v8);
}


// ===== Photon.Voice.Unity.UtilityScripts.MicrophonePermission :: public bool get_HasPermission()
// RVA 0x56F6878-0x56F6880
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicrophonePermission__get_HasPermission(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 41);
}


// ===== Photon.Voice.Unity.UtilityScripts.MicrophonePermission :: private void set_HasPermission(bool value)
// RVA 0x56F6880-0x56F6B98
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicrophonePermission__set_HasPermission(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x8
  int v13; // w25
  __int64 *v14; // x21
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x23
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x23
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 result; // x0
  __int64 v24; // x8
  __int64 v25; // x20
  __int64 v26; // x8
  __int64 v27; // x2
  __int64 v28; // x8
  __int64 *v29; // x19
  __int64 v30; // x8
  __int64 v31; // x9
  __int64 v32; // x20
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (unk_6E3FDF4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Recorder___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_not_found__Assign_MicrophonePermission_to_an_object);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Starting_recording_automatically);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Microphone_Permission_Granted___0_);
    unk_6E3FDF4 = 1;
  }
  v12 = *(_QWORD *)(a1 + 32);
  if ( v12 == 0 )
    goto LABEL_39;
  v13 = a2 & 1;
  v14 = *(__int64 **)(v12 + 24);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  BYTE4(a10) = a2 & 1;
  v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v15 == 0 )
    goto LABEL_39;
  v17 = v16;
  if ( v16 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
    if ( v16 == 0 )
      goto LABEL_41;
  }
  if ( *(_DWORD *)(v15 + 24) == 0 )
  {
LABEL_40:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
LABEL_41:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
    v36 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v35, 0);
    return Photon_Voice_Unity_UtilityScripts_MicrophonePermission__Awake(v36);
  }
  *(_QWORD *)(v15 + 32) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
  if ( v14 == nullptr )
    goto LABEL_39;
  v18 = *v14;
  v19 = *(unsigned __int16 *)(*v14 + 302);
  v20 = StringLiteral_Microphone_Permission_Granted___0_;
  if ( *(_WORD *)(*v14 + 302) != 0 )
  {
    v21 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
    while ( *((_QWORD *)v21 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v19;
      v21 += 4;
      if ( v19 == 0 )
        goto LABEL_13;
    }
    v22 = v18 + 16LL * (*v21 + 2) + 312;
  }
  else
  {
LABEL_13:
    v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v14, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v22)(
             v14,
             3,
             v20,
             v15,
             *(_QWORD *)(v22 + 8));
  v24 = **(_QWORD **)(M_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_TypeInfo + 184LL);
  if ( v24 != 0 )
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v24 + 24))(
               *(_QWORD *)(v24 + 64),
               a2 & 1,
               *(_QWORD *)(v24 + 40));
  if ( *(unsigned __int8 *)(a1 + 41) != v13 )
  {
    *(_BYTE *)(a1 + 41) = v13;
    if ( (a2 & 1) != 0 && *(_BYTE *)(a1 + 42) != 0 )
    {
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
              a1,
              M_Method_UnityEngine_Component_GetComponent_Recorder___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v25 != 0 )
        {
          if ( *(_BYTE *)(v25 + 137) != 0 )
            return result;
          v26 = *(_QWORD *)(a1 + 32);
          if ( v26 != 0 )
          {
            v27 = *(_QWORD *)(v26 + 24);
            if ( v27 != 0 )
            {
              result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))unk_299E980)(
                         1,
                         M_Photon_Voice_ILogger_TypeInfo,
                         v27,
                         3,
                         StringLiteral_Starting_recording_automatically);
              if ( *(_BYTE *)(v25 + 137) != 1 )
              {
                *(_BYTE *)(v25 + 137) = 1;
                *(_DWORD *)(v25 + 220) = 1;
              }
              return result;
            }
          }
        }
        goto LABEL_39;
      }
      v28 = *(_QWORD *)(a1 + 32);
      if ( v28 != 0 )
      {
        v29 = *(__int64 **)(v28 + 24);
        if ( v29 != nullptr )
        {
          v30 = *v29;
          v31 = *(unsigned __int16 *)(*v29 + 302);
          v32 = StringLiteral_Recorder_not_found__Assign_MicrophonePermission_to_an_object;
          if ( *(_WORD *)(*v29 + 302) != 0 )
          {
            v33 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
            while ( *((_QWORD *)v33 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v31;
              v33 += 4;
              if ( v31 == 0 )
                goto LABEL_35;
            }
            v34 = v30 + 16LL * (*v33 + 1) + 312;
          }
          else
          {
LABEL_35:
            v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    v29,
                    M_Photon_Voice_ILogger_TypeInfo,
                    1);
          }
          return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v34)(v29, 3, v32, *(_QWORD *)(v34 + 8));
        }
      }
LABEL_39:
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_40;
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.MicrophonePermission :: protected override void Awake()
// RVA 0x56F6B98-0x56F6BB0
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicrophonePermission__Awake(__int64 a1, __int64 a2)
{
  Photon_Voice_Unity_VoiceComponent__Awake(a1, a2);
  return Photon_Voice_Unity_UtilityScripts_MicrophonePermission__InitVoice(a1);
}


// ===== Photon.Voice.Unity.UtilityScripts.MicrophonePermission :: public void InitVoice()
// RVA 0x56F6BB0-0x56F6DDC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicrophonePermission__InitVoice(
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
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 result; // x0
  __int64 v18; // x8
  __int64 *v19; // x20
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x21
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x21
  __int64 v27; // x21
  __int64 v28; // x21
  __int64 v29; // x0

  if ( (unk_6E3FDF5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_PermissionCallbacks_PermissionDeniedAndDontAskAgain__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_PermissionCallbacks_PermissionDenied__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_PermissionCallbacks_PermissionGranted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Android_PermissionCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Android_Microphone_Permission_Request);
    unk_6E3FDF5 = 1;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Android_Permission__HasUserAuthorizedPermission)(
          StringLiteral_android_permission_RECORD_AUDIO,
          0)
      & 1) != 0 )
    return Photon_Voice_Unity_UtilityScripts_MicrophonePermission__set_HasPermission(
             a1,
             1,
             v11,
             v12,
             v13,
             v14,
             v15,
             v16,
             a9,
             a10);
  v18 = *(_QWORD *)(a1 + 32);
  if ( v18 == 0 )
    goto LABEL_15;
  v19 = *(__int64 **)(v18 + 24);
  if ( v19 == nullptr )
    goto LABEL_15;
  v20 = *v19;
  v21 = *(unsigned __int16 *)(*v19 + 302);
  v22 = StringLiteral_Android_Microphone_Permission_Request;
  if ( *(_WORD *)(*v19 + 302) != 0 )
  {
    v23 = (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL);
    while ( *((_QWORD *)v23 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v21;
      v23 += 4;
      if ( v21 == 0 )
        goto LABEL_11;
    }
    v24 = v20 + 16LL * (*v23 + 1) + 312;
  }
  else
  {
LABEL_11:
    v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v19, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v24)(v19, 3, v22, *(_QWORD *)(v24 + 8));
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Android_PermissionCallbacks_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Android_PermissionCallbacks___ctor)(v25, 0);
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v26,
    a1,
    M_Method_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_PermissionCallbacks_PermissionDenied__,
    0);
  if ( v25 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Android_PermissionCallbacks__add_PermissionDenied)(
      v25,
      v26,
      0);
    v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v27,
      a1,
      M_Method_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_PermissionCallbacks_PermissionGranted__,
      0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Android_PermissionCallbacks__add_PermissionGranted)(
      v25,
      v27,
      0);
    v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v28,
      a1,
      M_Method_Photon_Voice_Unity_UtilityScripts_MicrophonePermission_PermissionCallbacks_PermissionDeniedAndDontAskAgain__,
      0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Android_PermissionCallbacks__add_PermissionDeniedAndDontAskAgain)(
      v25,
      v28,
      0);
    result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Android_Permission__RequestUserPermission_0)(
               StringLiteral_android_permission_RECORD_AUDIO,
               v25,
               0);
    *(_BYTE *)(a1 + 40) = 1;
  }
  else
  {
LABEL_15:
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_UtilityScripts_MicrophonePermission__PermissionCallbacks_PermissionDeniedAndDontAskAgain(v29);
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.MicrophonePermission :: internal void PermissionCallbacks_PermissionDeniedAndDontAskAgain(string permissionName)
// RVA 0x56F6DDC-0x56F6ECC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicrophonePermission__PermissionCallbacks_PermissionDeniedAndDontAskAgain(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 HasPermission; // x0
  __int64 v11; // x8
  __int64 *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x20
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E3FDF6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionDeniedAndDontAskAgain);
    unk_6E3FDF6 = 1;
  }
  *(_BYTE *)(a1 + 40) = 0;
  HasPermission = Photon_Voice_Unity_UtilityScripts_MicrophonePermission__set_HasPermission(
                    a1,
                    0,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7,
                    a8);
  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 != 0
    && (v12 = *(__int64 **)(v11 + 24),
        HasPermission = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                          a2,
                          StringLiteral__PermissionDeniedAndDontAskAgain,
                          0),
        v12 != nullptr) )
  {
    v13 = *v12;
    v14 = HasPermission;
    v15 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v16 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v15;
        v16 += 4;
        if ( v15 == 0 )
          goto LABEL_9;
      }
      v17 = v13 + 16LL * (*v16 + 1) + 312;
    }
    else
    {
LABEL_9:
      v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v12, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v17)(v12, 3, v14, *(_QWORD *)(v17 + 8));
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(HasPermission);
    return Photon_Voice_Unity_UtilityScripts_MicrophonePermission__PermissionCallbacks_PermissionGranted(v19);
  }
}


// ===== Photon.Voice.Unity.UtilityScripts.MicrophonePermission :: internal void PermissionCallbacks_PermissionGranted(string permissionName)
// RVA 0x56F6ECC-0x56F6FBC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicrophonePermission__PermissionCallbacks_PermissionGranted(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 HasPermission; // x0
  __int64 v11; // x8
  __int64 *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x20
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E3FDF7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionGranted);
    unk_6E3FDF7 = 1;
  }
  *(_BYTE *)(a1 + 40) = 0;
  HasPermission = Photon_Voice_Unity_UtilityScripts_MicrophonePermission__set_HasPermission(
                    a1,
                    1,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7,
                    a8);
  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 != 0
    && (v12 = *(__int64 **)(v11 + 24),
        HasPermission = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                          a2,
                          StringLiteral__PermissionGranted,
                          0),
        v12 != nullptr) )
  {
    v13 = *v12;
    v14 = HasPermission;
    v15 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v16 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v15;
        v16 += 4;
        if ( v15 == 0 )
          goto LABEL_9;
      }
      v17 = v13 + 16LL * (*v16 + 1) + 312;
    }
    else
    {
LABEL_9:
      v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v12, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v17)(v12, 3, v14, *(_QWORD *)(v17 + 8));
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(HasPermission);
    return Photon_Voice_Unity_UtilityScripts_MicrophonePermission__PermissionCallbacks_PermissionDenied(v19);
  }
}


// ===== Photon.Voice.Unity.UtilityScripts.MicrophonePermission :: internal void PermissionCallbacks_PermissionDenied(string permissionName)
// RVA 0x56F6FBC-0x56F70AC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicrophonePermission__PermissionCallbacks_PermissionDenied(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 HasPermission; // x0
  __int64 v11; // x8
  __int64 *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x20
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E3FDF8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionDenied);
    unk_6E3FDF8 = 1;
  }
  *(_BYTE *)(a1 + 40) = 0;
  HasPermission = Photon_Voice_Unity_UtilityScripts_MicrophonePermission__set_HasPermission(
                    a1,
                    0,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7,
                    a8);
  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 != 0
    && (v12 = *(__int64 **)(v11 + 24),
        HasPermission = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                          a2,
                          StringLiteral__PermissionDenied,
                          0),
        v12 != nullptr) )
  {
    v13 = *v12;
    v14 = HasPermission;
    v15 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v16 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v15;
        v16 += 4;
        if ( v15 == 0 )
          goto LABEL_9;
      }
      v17 = v13 + 16LL * (*v16 + 1) + 312;
    }
    else
    {
LABEL_9:
      v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v12, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v17)(v12, 3, v14, *(_QWORD *)(v17 + 8));
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(HasPermission);
    return Photon_Voice_Unity_UtilityScripts_MicrophonePermission___ctor(v19);
  }
}


// ===== Photon.Voice.Unity.UtilityScripts.MicrophonePermission :: public void .ctor()
// RVA 0x56F70AC-0x56F70B8
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicrophonePermission___ctor(__int64 a1, __int64 a2)
{
  *(_BYTE *)(a1 + 42) = 1;
  return Photon_Voice_Unity_VoiceComponent___ctor(a1, a2);
}


