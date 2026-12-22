// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: public override string get_PermissionName()
// RVA 0x56FF1B8-0x56FF1F8
__int64 Photon_Voice_VoiceConnectionPermissionWaiter__get_PermissionName()
{
  if ( (unk_6E3FE3C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    unk_6E3FE3C = 1;
  }
  return StringLiteral_android_permission_RECORD_AUDIO;
}


// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: protected override void Awake()
// RVA 0x56FF1F8-0x56FF258
__int64 __fastcall Photon_Voice_VoiceConnectionPermissionWaiter__Awake(__int64 a1)
{
  if ( (unk_6E3FE3D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_VoiceConnection___);
    unk_6E3FE3D = 1;
  }
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_VoiceConnection___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  return Photon_Voice_PermissionWaiter__Awake((_BYTE *)a1);
}


// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: protected override void OnPermissionRequired()
// RVA 0x56FF258-0x56FF270
__int64 __fastcall Photon_Voice_VoiceConnectionPermissionWaiter__OnPermissionRequired(__int64 a1)
{
  Photon_Voice_PermissionWaiter__OnPermissionRequired(a1);
  return Photon_Voice_VoiceConnectionPermissionWaiter__PreventRecordersToStartRecording(a1);
}


// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: private void PreventRecordersToStartRecording()
// RVA 0x56FF270-0x56FF358
__int64 __fastcall Photon_Voice_VoiceConnectionPermissionWaiter__PreventRecordersToStartRecording(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 result; // x0
  __int64 v7; // x0

  if ( (unk_6E3FE42 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Recorder___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FE42 = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 == 0 )
    goto LABEL_15;
  v3 = *(_QWORD *)(v2 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 64) == 0 )
    {
LABEL_15:
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_VoiceConnectionPermissionWaiter__OnPermissionGranted(v7);
    }
    Photon_Voice_VoiceConnectionPermissionWaiter__ChangeRecorderRecording();
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 == 0 )
    goto LABEL_15;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
         v4,
         M_Method_UnityEngine_Component_GetComponentInChildren_Recorder___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
  if ( (result & 1) != 0 )
    return Photon_Voice_VoiceConnectionPermissionWaiter__ChangeRecorderRecording();
  return result;
}


// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: public override void OnPermissionGranted()
// RVA 0x56FF358-0x56FF370
__int64 __fastcall Photon_Voice_VoiceConnectionPermissionWaiter__OnPermissionGranted(__int64 a1)
{
  Photon_Voice_PermissionWaiter__OnPermissionGranted(a1);
  return Photon_Voice_VoiceConnectionPermissionWaiter__TryRestartRecording(a1);
}


// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: private void TryRestartRecording()
// RVA 0x56FF370-0x56FF468
__int64 __fastcall Photon_Voice_VoiceConnectionPermissionWaiter__TryRestartRecording(_BYTE *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x0

  if ( (unk_6E3FE3E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___We_avoid_restarting_the_voice_recording_while_the_applicat);
    unk_6E3FE3E = 1;
  }
  if ( a1[73] == 0 && a1[74] != 0 )
  {
    v6 = (__int64)a1;
    return Photon_Voice_VoiceConnectionPermissionWaiter__RestartRecording(v6);
  }
  v2 = ((__int64 (__fastcall *)(_BYTE *, _QWORD))System_Object__GetType)(a1, 0);
  if ( v2 == 0 )
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_VoiceConnectionPermissionWaiter__RestartRecording(v6);
  }
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 440LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 448LL));
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
         StringLiteral__PermissionsRequester_,
         v3,
         StringLiteral___We_avoid_restarting_the_voice_recording_while_the_applicat,
         0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v4, 0);
  a1[72] = 1;
  return result;
}


// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: private void RestartRecording()
// RVA 0x56FF468-0x56FF5E8
__int64 __fastcall Photon_Voice_VoiceConnectionPermissionWaiter__RestartRecording(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 result; // x0
  __int64 v10; // x0

  if ( (unk_6E3FE41 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Recorder___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___RestartRecording);
    unk_6E3FE41 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_18;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 440LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 448LL));
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
         StringLiteral__PermissionsRequester_,
         v3,
         StringLiteral___RestartRecording,
         0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v4, 0);
  v5 = *(_QWORD *)(a1 + 64);
  if ( v5 == 0 )
    goto LABEL_18;
  v6 = *(_QWORD *)(v5 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 64) == 0 )
    {
LABEL_18:
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_VoiceConnectionPermissionWaiter__Update(v10);
    }
    Photon_Voice_VoiceConnectionPermissionWaiter__ChangeRecorderRecording();
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( v7 == 0 )
    goto LABEL_18;
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
         v7,
         M_Method_UnityEngine_Component_GetComponentInChildren_Recorder___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
  if ( (result & 1) != 0 )
    result = Photon_Voice_VoiceConnectionPermissionWaiter__ChangeRecorderRecording();
  *(_BYTE *)(a1 + 72) = 0;
  return result;
}


// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: protected override void Update()
// RVA 0x56FF5E8-0x56FF610
__int64 __fastcall Photon_Voice_VoiceConnectionPermissionWaiter__Update(_BYTE *a1)
{
  __int64 result; // x0

  result = Photon_Voice_PermissionWaiter__Update((__int64)a1);
  if ( a1[72] != 0 )
    return Photon_Voice_VoiceConnectionPermissionWaiter__TryRestartRecording(a1);
  return result;
}


// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: private void OnApplicationPause(bool pause)
// RVA 0x56FF610-0x56FF82C
__int64 __fastcall Photon_Voice_VoiceConnectionPermissionWaiter__OnApplicationPause(
        _BYTE *a1,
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
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x19
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E3FE3F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__0___OnApplicationPause_isPaused__1___);
    unk_6E3FE3F = 1;
  }
  v14 = M_object___TypeInfo;
  a1[73] = a2 & 1;
  v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v14, 4);
  v16 = ((__int64 (__fastcall *)(_BYTE *, _QWORD))System_Object__GetType)(a1, 0);
  if ( v16 == 0 )
    goto LABEL_22;
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 440LL))(v16, *(_QWORD *)(*(_QWORD *)v16 + 448LL));
  if ( v15 == 0 )
    goto LABEL_22;
  v17 = v16;
  if ( v16 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
    if ( v18 == 0 )
    {
LABEL_21:
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v27, 0);
LABEL_22:
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      return Photon_Voice_VoiceConnectionPermissionWaiter__OnApplicationFocus(v28);
    }
  }
  if ( *(_DWORD *)(v15 + 24) != 0 )
  {
    *(_QWORD *)(v15 + 32) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
    BYTE4(a12) = a1[73];
    v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a12 + 4);
    v20 = v19;
    if ( v19 != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
      if ( v18 == 0 )
        goto LABEL_21;
    }
    if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v15 + 40) = v20;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v20);
      LOBYTE(a12) = a1[74];
      v21 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a12);
      v22 = v21;
      if ( v21 != 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v18 == 0 )
          goto LABEL_21;
      }
      if ( *(_DWORD *)(v15 + 24) > 2u )
      {
        *(_QWORD *)(v15 + 48) = v22;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v22);
        BYTE4(a10) = a1[72];
        v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
        v24 = v23;
        if ( v23 != 0 )
        {
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
          if ( v18 == 0 )
            goto LABEL_21;
        }
        if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v15 + 56) = v24;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 56, v24);
          v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                  StringLiteral__PermissionsRequester__0___OnApplicationPause_isPaused__1___,
                  v15,
                  0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v25, 0);
        }
      }
    }
  }
  v18 = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_21;
}


// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: private void OnApplicationFocus(bool focus)
// RVA 0x56FF82C-0x56FFA48
__int64 __fastcall Photon_Voice_VoiceConnectionPermissionWaiter__OnApplicationFocus(
        _BYTE *a1,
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
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x19
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E3FE40 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__0___OnApplicationFocus_isPaused__1___);
    unk_6E3FE40 = 1;
  }
  v14 = M_object___TypeInfo;
  a1[74] = a2 & 1;
  v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v14, 4);
  v16 = ((__int64 (__fastcall *)(_BYTE *, _QWORD))System_Object__GetType)(a1, 0);
  if ( v16 == 0 )
    goto LABEL_22;
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 440LL))(v16, *(_QWORD *)(*(_QWORD *)v16 + 448LL));
  if ( v15 == 0 )
    goto LABEL_22;
  v17 = v16;
  if ( v16 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
    if ( v18 == 0 )
    {
LABEL_21:
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v27, 0);
LABEL_22:
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      return Photon_Voice_VoiceConnectionPermissionWaiter__RestartRecordingForRecorder(v28);
    }
  }
  if ( *(_DWORD *)(v15 + 24) != 0 )
  {
    *(_QWORD *)(v15 + 32) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
    BYTE4(a12) = a1[73];
    v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a12 + 4);
    v20 = v19;
    if ( v19 != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
      if ( v18 == 0 )
        goto LABEL_21;
    }
    if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v15 + 40) = v20;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v20);
      LOBYTE(a12) = a1[74];
      v21 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a12);
      v22 = v21;
      if ( v21 != 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v18 == 0 )
          goto LABEL_21;
      }
      if ( *(_DWORD *)(v15 + 24) > 2u )
      {
        *(_QWORD *)(v15 + 48) = v22;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v22);
        BYTE4(a10) = a1[72];
        v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
        v24 = v23;
        if ( v23 != 0 )
        {
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
          if ( v18 == 0 )
            goto LABEL_21;
        }
        if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v15 + 56) = v24;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 56, v24);
          v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                  StringLiteral__PermissionsRequester__0___OnApplicationFocus_isPaused__1___,
                  v15,
                  0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v25, 0);
        }
      }
    }
  }
  v18 = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_21;
}


// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: private void RestartRecordingForRecorder(Recorder recorder)
// RVA 0x56FFA48-0x56FFA50
__int64 __fastcall Photon_Voice_VoiceConnectionPermissionWaiter__RestartRecordingForRecorder(__int64 a1, __int64 a2)
{
  return Photon_Voice_VoiceConnectionPermissionWaiter__ChangeRecorderRecording(a1, a2, 1);
}


// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: private void PreventRecorderToStartRecording(Recorder recorder)
// RVA 0x56FFA50-0x56FFA58
__int64 __fastcall Photon_Voice_VoiceConnectionPermissionWaiter__PreventRecorderToStartRecording(
        __int64 a1,
        __int64 a2)
{
  return Photon_Voice_VoiceConnectionPermissionWaiter__ChangeRecorderRecording(a1, a2, 0);
}


// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: private void ChangeRecorderRecording(Recorder recorder, bool isRecording)
// RVA 0x56FFA58-0x56FFAE8
__int64 __fastcall Photon_Voice_VoiceConnectionPermissionWaiter__ChangeRecorderRecording(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 result; // x0
  unsigned int v6; // w20
  __int64 v7; // x0

  if ( (unk_6E3FE43 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FE43 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a2 != 0 )
    {
      v6 = a3 & 1;
      result = Photon_Voice_Unity_Recorder__set_RecordingEnabled(a2, v6, 0);
      *(_BYTE *)(a2 + 175) = v6;
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_VoiceConnectionPermissionWaiter___ctor(v7);
    }
  }
  return result;
}


// ===== Photon.Voice.VoiceConnectionPermissionWaiter :: public void .ctor()
// RVA 0x56FFAE8-0x56FFAF4
void __fastcall Photon_Voice_VoiceConnectionPermissionWaiter___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 74) = 1;
  Photon_Voice_PermissionWaiter___ctor(a1);
}


