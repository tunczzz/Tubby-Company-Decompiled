// ===== Liv.Lck.Tablet.LCKCameraController :: public void ToggleMicrophoneRecording(bool isMicOn)
// RVA 0x4E66110-0x4E6631C
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ToggleMicrophoneRecording(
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
  __int64 *v12; // x20
  __int64 v13; // x8
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x3
  __int64 result; // x0
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x0

  BYTE4(a10) = a2;
  if ( (byte_6E38B37[2025] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Nullable_LckError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_Lck_Service_found_when_trying_to_set_mic_state_to__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ToggleMicrophoneRecording);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Could_not_enable_microphone_capture___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LCKCameraContro);
    byte_6E38B37[2025] = 1;
  }
  v12 = *(__int64 **)(a1 + 32);
  if ( v12 == nullptr )
  {
    if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a10 + 4, 0);
    v18 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_No_Lck_Service_found_when_trying_to_set_mic_state_to__,
            v17,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    v19 = v18;
    v20 = 550;
    return Liv_Lck_LckLog__LogError(
             v19,
             StringLiteral_ToggleMicrophoneRecording,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LCKCameraContro,
             v20,
             0);
  }
  v13 = *v12;
  v14 = *(unsigned __int16 *)(*v12 + 302);
  if ( *(_WORD *)(*v12 + 302) != 0 )
  {
    v15 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
    while ( *((_QWORD *)v15 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v14;
      v15 += 4;
      if ( v14 == 0 )
        goto LABEL_8;
    }
    v16 = v13 + 16LL * (*v15 + 43) + 312;
  }
  else
  {
LABEL_8:
    v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v12, M_Liv_Lck_ILckService_TypeInfo, 43);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v16)(v12, a2 & 1, *(_QWORD *)(v16 + 8));
  if ( result == 0 )
  {
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckMicTogglePermissionHelper__SetMicPermissionOffVisuals(v24);
  }
  if ( *(_BYTE *)(result + 16) == 0 )
  {
    a9 = *(_QWORD *)(result + 32);
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_LckError__TypeInfo, &a9);
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_LCK_Could_not_enable_microphone_capture___0_,
            v22,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    v19 = v23;
    v20 = 557;
    return Liv_Lck_LckLog__LogError(
             v19,
             StringLiteral_ToggleMicrophoneRecording,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LCKCameraContro,
             v20,
             0);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public Transform get_HmdTransform()
// RVA 0x4E6CAC8-0x4E6CB5C
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__get_HmdTransform(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x20
  __int64 v4; // t1
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[2015] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2015] = 1;
  }
  v4 = *(_QWORD *)(a1 + 72);
  v2 = a1 + 72;
  v3 = v4;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) == 0 )
    return *(_QWORD *)v2;
  v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( v5 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v5, 0);
    *(_QWORD *)v2 = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2, v6);
    return *(_QWORD *)v2;
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LCKCameraController__set_HmdTransform(v8);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public void set_HmdTransform(Transform value)
// RVA 0x4E6CB5C-0x4E6CB64
void __fastcall Liv_Lck_Tablet_LCKCameraController__set_HmdTransform(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 72) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public UpdateTimingMode get_CameraPositionUpdateTimingMode()
// RVA 0x4E6CB64-0x4E6CB6C
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__get_CameraPositionUpdateTimingMode(__int64 a1)
{
  return *(unsigned int *)(a1 + 88);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public void set_CameraPositionUpdateTimingMode(UpdateTimingMode value)
// RVA 0x4E6CB6C-0x4E6CB74
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__set_CameraPositionUpdateTimingMode(__int64 result, int a2)
{
  *(_DWORD *)(result + 88) = a2;
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void OnValidate()
// RVA 0x4E6CB74-0x4E6CC4C
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__OnValidate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  if ( (byte_6E38B37[2016] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckQualityConfig_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK_Quality_Config_must_implement_ILckQualityConfig_interfac);
    byte_6E38B37[2016] = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
               *(_QWORD *)(a1 + 64),
               M_Liv_Lck_ILckQualityConfig_TypeInfo);
    if ( result == 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A98F0);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void OnApplicationFocus(bool focus)
// RVA 0x4E6CC4C-0x4E6CC9C
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__OnApplicationFocus(__int64 a1, char a2)
{
  __int64 result; // x0

  if ( (byte_6E38B37[2017] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LCKCameraController_TypeInfo);
    byte_6E38B37[2017] = 1;
  }
  if ( (a2 & 1) != 0 )
    **(_BYTE **)(M_Liv_Lck_Tablet_LCKCameraController_TypeInfo + 184LL) = 0;
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void Start()
// RVA 0x4E6CC9C-0x4E6D0FC
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 *v3; // x20
  __int64 v4; // t1
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x21
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  float *v22; // x8
  __int64 *v23; // x20
  __int64 v24; // x21
  __int64 v25; // x8
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  __int64 *v29; // x20
  __int64 v30; // x21
  __int64 v31; // x8
  __int64 v32; // x9
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 *v35; // x20
  __int64 v36; // x21
  __int64 v37; // x8
  __int64 v38; // x9
  _DWORD *v39; // x10
  __int64 v40; // x0
  __int64 *v41; // x20
  __int64 v42; // x21
  __int64 v43; // x8
  __int64 v44; // x9
  _DWORD *v45; // x10
  __int64 v46; // x0
  __int64 v48; // x0

  if ( (byte_6E38B37[2018] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_QualityOption__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckQualityConfig_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_OnCaptureStart__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_OnCaptureStopped__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_OnQualityOptionSelected__);
    byte_6E38B37[2018] = 1;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
    Liv_Lck_Tablet_LCKCameraController__SetTabletLayer(a1);
  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 == 0 )
  {
LABEL_51:
    v48 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LCKCameraController__SetTabletLayer(v48);
  }
  v4 = *(_QWORD *)(v2 + 120);
  v3 = (__int64 *)(v2 + 120);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_QualityOption__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_QualityOption____ctor)(
    v5,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_OnQualityOptionSelected__,
    0);
  v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v4, v5, 0);
  if ( v6 != 0 )
  {
    v7 = M_System_Action_QualityOption__TypeInfo;
    v8 = v6;
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v6, M_System_Action_QualityOption__TypeInfo);
    if ( v9 != 0 )
    {
      v7 = M_System_Action_QualityOption__TypeInfo;
      *v3 = v9;
      v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v8, v7);
      if ( v10 != 0 )
        goto LABEL_11;
    }
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v8, v7);
  }
  v10 = 0;
  *v3 = 0;
LABEL_11:
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v3, v10);
  v11 = *(_QWORD *)(a1 + 64);
  v12 = *(_QWORD *)(a1 + 120);
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v11, M_Liv_Lck_ILckQualityConfig_TypeInfo) == 0 )
    goto LABEL_51;
  v13 = M_Liv_Lck_ILckQualityConfig_TypeInfo;
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v11, M_Liv_Lck_ILckQualityConfig_TypeInfo);
  v15 = *(_QWORD *)v14;
  v16 = v14;
  v17 = *(unsigned __int16 *)(*(_QWORD *)v14 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v14 + 302LL) != 0 )
  {
    v18 = (int *)(*(_QWORD *)(v15 + 176) + 8LL);
    while ( *((_QWORD *)v18 - 1) != v13 )
    {
      --v17;
      v18 += 4;
      if ( v17 == 0 )
        goto LABEL_16;
    }
    v19 = v15 + 16LL * *v18 + 312;
  }
  else
  {
LABEL_16:
    v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v14, v13, 0);
  }
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))v19)(v16, *(_QWORD *)(v19 + 8));
  if ( v12 == 0 )
    goto LABEL_51;
  Liv_Lck_UI_LckQualitySelector__InitializeOptions(v12, v20);
  v21 = *(_QWORD *)(a1 + 200);
  if ( v21 == 0 )
    goto LABEL_51;
  Liv_Lck_Tablet_LCKCameraController__SetActiveLckCamera(a1, *(_QWORD *)(v21 + 40));
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v22 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  Liv_Lck_Tablet_LCKCameraController__SetSelfieCameraOrientation(a1, *v22, v22[1], v22[2], *v22, v22[1], v22[2]);
  v23 = *(__int64 **)(a1 + 32);
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v24,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_OnCaptureStart__,
    0);
  if ( v23 == nullptr )
    goto LABEL_51;
  v25 = *v23;
  v26 = *(unsigned __int16 *)(*v23 + 302);
  if ( *(_WORD *)(*v23 + 302) != 0 )
  {
    v27 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
    while ( *((_QWORD *)v27 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v26;
      v27 += 4;
      if ( v26 == 0 )
        goto LABEL_27;
    }
    v28 = v25 + 16LL * *v27 + 312;
  }
  else
  {
LABEL_27:
    v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v23, M_Liv_Lck_ILckService_TypeInfo, 0);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v28)(v23, v24, *(_QWORD *)(v28 + 8));
  v29 = *(__int64 **)(a1 + 32);
  v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v30,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_OnCaptureStopped__,
    0);
  if ( v29 == nullptr )
    goto LABEL_51;
  v31 = *v29;
  v32 = *(unsigned __int16 *)(*v29 + 302);
  if ( *(_WORD *)(*v29 + 302) != 0 )
  {
    v33 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
    while ( *((_QWORD *)v33 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v32;
      v33 += 4;
      if ( v32 == 0 )
        goto LABEL_34;
    }
    v34 = v31 + 16LL * (*v33 + 6) + 312;
  }
  else
  {
LABEL_34:
    v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v29, M_Liv_Lck_ILckService_TypeInfo, 6);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v34)(v29, v30, *(_QWORD *)(v34 + 8));
  v35 = *(__int64 **)(a1 + 32);
  v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v36,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_OnCaptureStart__,
    0);
  if ( v35 == nullptr )
    goto LABEL_51;
  v37 = *v35;
  v38 = *(unsigned __int16 *)(*v35 + 302);
  if ( *(_WORD *)(*v35 + 302) != 0 )
  {
    v39 = (_DWORD *)(*(_QWORD *)(v37 + 176) + 8LL);
    while ( *((_QWORD *)v39 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v38;
      v39 += 4;
      if ( v38 == 0 )
        goto LABEL_41;
    }
    v40 = v37 + 16LL * (*v39 + 8) + 312;
  }
  else
  {
LABEL_41:
    v40 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v35, M_Liv_Lck_ILckService_TypeInfo, 8);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v40)(v35, v36, *(_QWORD *)(v40 + 8));
  v41 = *(__int64 **)(a1 + 32);
  v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v42,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_OnCaptureStopped__,
    0);
  if ( v41 == nullptr )
    goto LABEL_51;
  v43 = *v41;
  v44 = *(unsigned __int16 *)(*v41 + 302);
  if ( *(_WORD *)(*v41 + 302) != 0 )
  {
    v45 = (_DWORD *)(*(_QWORD *)(v43 + 176) + 8LL);
    while ( *((_QWORD *)v45 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v44;
      v45 += 4;
      if ( v44 == 0 )
        goto LABEL_48;
    }
    v46 = v43 + 16LL * (*v45 + 10) + 312;
  }
  else
  {
LABEL_48:
    v46 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v41, M_Liv_Lck_ILckService_TypeInfo, 10);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v46)(v41, v42, *(_QWORD *)(v46 + 8));
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void SetTabletLayer()
// RVA 0x4E6D0FC-0x4E6D2EC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__SetTabletLayer(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  unsigned __int64 v14; // x22
  __int64 v16; // x0
  __int64 result; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x21
  int v22; // w0
  __int64 v23; // x8
  int v24; // w0
  __int64 v25; // x8
  int v26; // w0
  __int64 v27; // x0
  __int64 v28; // x21
  int v29; // w1
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x1

  if ( (byte_6E38B37[2020] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    byte_6E38B37[2020] = 1;
  }
  v16 = a1[6];
  a13 = 0u;
  a14 = 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LayerMask__NameToLayer)(v16, 0);
  if ( (_DWORD)result != -1 )
  {
    LODWORD(v18) = result;
    v19 = a1[7];
    if ( v19 != 0 )
    {
      v14 = (unsigned __int64)&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v19,
        M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
      a14 = a12;
      a13 = *(_OWORD *)&a10;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
            & 1) == 0 )
        {
          v19 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                  &a13,
                  M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
          goto LABEL_10;
        }
        if ( a14 == 0 )
          break;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(a14, (unsigned int)v18, 0);
      }
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    while ( 1 )
    {
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
      v28 = v27;
      if ( v29 != 1 )
        break;
      v30 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
      a10 = v30;
      ((void (*)(void))__cxa_end_catch)();
      v19 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              a11,
              *(_QWORD *)v14);
      if ( v30 != 0 )
      {
        v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
        break;
      }
LABEL_10:
      v20 = a1[25];
      if ( v20 != 0 )
      {
        v21 = *(_QWORD *)(v20 + 32);
        if ( v21 != 0 )
        {
          v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Camera__get_cullingMask)(*(_QWORD *)(v20 + 32), 0);
          v14 = (unsigned int)(1 << v18);
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Camera__set_cullingMask)(
                  v21,
                  v22 & (unsigned int)~(_DWORD)v14,
                  0);
          v23 = a1[27];
          if ( v23 != 0 )
          {
            v18 = *(_QWORD *)(v23 + 32);
            if ( v18 != 0 )
            {
              v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Camera__get_cullingMask)(
                      *(_QWORD *)(v23 + 32),
                      0);
              v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Camera__set_cullingMask)(
                      v18,
                      v24 | (unsigned int)v14,
                      0);
              v25 = a1[29];
              if ( v25 != 0 )
              {
                a1 = *(_QWORD **)(v25 + 32);
                if ( a1 != nullptr )
                {
                  v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Camera__get_cullingMask)(
                          *(_QWORD *)(v25 + 32),
                          0);
                  return ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Camera__set_cullingMask)(
                           a1,
                           v26 | (unsigned int)v14,
                           0);
                }
              }
            }
          }
        }
      }
    }
    ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a10);
    v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
    v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
    return Liv_Lck_Tablet_LCKCameraController__SetActiveLckCamera(v32, v33);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void SetActiveLckCamera(string cameraId)
// RVA 0x4E6D2EC-0x4E6D4EC
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__SetActiveLckCamera(__int64 a1, __int64 a2)
{
  __int64 *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v9; // x19
  __int64 result; // x0
  __int64 v11; // x19
  __int64 v12; // x0
  float v13; // s0
  float v14; // s1
  float v15; // s2
  float v16; // s3
  float v17; // s4
  float v18; // s5

  if ( (byte_6E38B37[2033] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______15);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____called_before_LCK_service_is_initialized___Active_camera_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__SetActiveLckCamera__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__Failed_to_set_active_camera__id__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LCKCameraContro);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SetActiveLckCamera);
    byte_6E38B37[2033] = 1;
  }
  v4 = *(__int64 **)(a1 + 32);
  if ( v4 != nullptr )
  {
    v5 = *v4;
    v6 = *(unsigned __int16 *)(*v4 + 302);
    if ( *(_WORD *)(*v4 + 302) != 0 )
    {
      v7 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v6;
        v7 += 4;
        if ( v6 == 0 )
          goto LABEL_8;
      }
      v8 = v5 + 16LL * (*v7 + 49) + 312;
    }
    else
    {
LABEL_8:
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v4, M_Liv_Lck_ILckService_TypeInfo, 49);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))v8)(v4, a2, 0, *(_QWORD *)(v8 + 8));
    if ( result != 0 )
    {
      if ( *(_BYTE *)(result + 16) == 0 )
      {
        v11 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))System_String__Concat_5)(
                StringLiteral_LCK__Failed_to_set_active_camera__id__,
                a2,
                StringLiteral______15,
                *(_QWORD *)(result + 24),
                0);
        if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
        return Liv_Lck_LckLog__LogError(
                 v11,
                 StringLiteral_SetActiveLckCamera,
                 StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LCKCameraContro,
                 883,
                 0);
      }
    }
    else
    {
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Tablet_LCKCameraController__SetSelfieCameraOrientation(v12, v13, v14, v15, v16, v17, v18);
    }
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
           StringLiteral_LCK__SetActiveLckCamera__,
           a2,
           StringLiteral____called_before_LCK_service_is_initialized___Active_camera_,
           0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    return Liv_Lck_LckLog__LogWarning(
             v9,
             StringLiteral_SetActiveLckCamera,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LCKCameraContro,
             875,
             0);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void SetSelfieCameraOrientation(Vector3 position, Vector3 rotation)
// RVA 0x4E6D4EC-0x4E6D5AC
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__SetSelfieCameraOrientation(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v8; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v20; // x0

  v8 = *(_QWORD *)(a1 + 208);
  if ( v8 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v8, 0);
    if ( v15 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
        v15,
        0,
        a2,
        a3,
        a4);
      v16 = *(_QWORD *)(a1 + 208);
      if ( v16 != 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v16, 0);
        ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
          0,
          a5 * 0.017453,
          a6 * 0.017453,
          a7 * 0.017453);
        if ( v17 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v17, 0);
          v18 = *(_QWORD *)(a1 + 208);
          if ( v18 != 0 )
            return Liv_Lck_Smoothing_LckStabilizer__ReachTargetInstantly(v18);
        }
      }
    }
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LCKCameraController__Awake(v20);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void Awake()
// RVA 0x4E6D5AC-0x4E6D6B0
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__Awake(__int64 a1)
{
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x8
  __int64 v7; // x10
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (byte_6E38B37[2019] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_GetService_ILckService___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_HasService_ILckService___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckQualityConfig_TypeInfo);
    byte_6E38B37[2019] = 1;
  }
  Instance = Liv_Lck_DependencyInjection_LckDiContainer__get_Instance();
  if ( Instance == 0 )
    goto LABEL_10;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__HasService_object_)(
             Instance,
             M_Method_Liv_Lck_DependencyInjection_LckDiContainer_HasService_ILckService___);
  if ( (result & 1) != 0 )
    return result;
  v4 = Liv_Lck_DependencyInjection_LckDiContainer__get_Instance();
  v5 = *(_QWORD *)(a1 + 64);
  if ( v5 == 0
    || (v6 = M_Liv_Lck_LckQualityConfig_TypeInfo,
        v7 = *(unsigned __int8 *)(M_Liv_Lck_LckQualityConfig_TypeInfo + 304LL),
        *(unsigned __int8 *)(*(_QWORD *)v5 + 304LL) >= (unsigned int)v7)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 200LL) + 8 * v7 - 8) == M_Liv_Lck_LckQualityConfig_TypeInfo )
  {
    Liv_Lck_LckServiceInitializer__ConfigureServices(v4);
    v8 = Liv_Lck_DependencyInjection_LckDiContainer__get_Instance();
    if ( v8 != 0 )
    {
      *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__GetService_object_)(
                               v8,
                               M_Method_Liv_Lck_DependencyInjection_LckDiContainer_GetService_ILckService___);
      JUMPOUT(0x2D838E4);
    }
LABEL_10:
    ((void (*)(void))unk_2D83BE0)();
  }
  v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v5, v6);
  return Liv_Lck_Tablet_LCKCameraController__OnQualityOptionSelected(v9);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void OnQualityOptionSelected(QualityOption qualityOption)
// RVA 0x4E6D6B0-0x4E6D78C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__OnQualityOptionSelected(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17)
{
  __int128 v19; // q1
  __int128 v20; // q2
  __int64 v21; // x8

  if ( (byte_6E38B37[2021] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_LCKCameraController__OnQualityOptionSelected_d__49___);
    byte_6E38B37[2021] = 1;
  }
  a12 = 0u;
  a13 = 0u;
  a14 = 0u;
  a15 = 0u;
  a16 = 0u;
  a17 = 0u;
  a11 = 0u;
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create)(
    &a9,
    0);
  *(__int128 *)((char *)&a11 + 8) = a9;
  *(__int128 *)((char *)&a12 + 8) = a10;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a11 + 8, 0);
  *((_QWORD *)&a13 + 1) = a1;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a13 + 8, a1);
  v19 = a2[1];
  v20 = a2[2];
  v21 = *((_QWORD *)a2 + 6);
  a14 = *a2;
  a15 = v19;
  a16 = v20;
  *(_QWORD *)&a17 = v21;
  ((void (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a14, 0);
  LODWORD(a11) = -1;
  return ((__int64 (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_LCKCameraController__OnQualityOptionSelected_d__49_)(
           (char *)&a11 + 8,
           &a11,
           M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_LCKCameraController__OnQualityOptionSelected_d__49___);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private CameraTrackDescriptor GetDescriptorForCurrentOrientation(CameraTrackDescriptor descriptor)
// RVA 0x4E6D78C-0x4E6D7D4
long double __usercall Liv_Lck_Tablet_LCKCameraController__GetDescriptorForCurrentOrientation@<Q0>(
        __int64 a1@<X0>,
        __int64 *a2@<X1>,
        __int64 a3@<X8>,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // x8
  __int64 v8; // x1
  long double result; // q0

  v7 = *a2;
  v8 = *(unsigned int *)(a1 + 264);
  a5 = v7;
  *a2 = Liv_Lck_CameraResolutionDescriptor__GetResolutionInOrientation(&a5, v8, 0);
  result = *(long double *)a2;
  *(_DWORD *)(a3 + 16) = *((_DWORD *)a2 + 4);
  *(long double *)a3 = result;
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void UpdateCameraPosition()
// RVA 0x4E6D7D4-0x4E6D7FC
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__UpdateCameraPosition(__int64 result)
{
  int v1; // w8

  if ( *(_QWORD *)(result + 32) != 0 )
  {
    v1 = *(_DWORD *)(result + 272);
    if ( v1 == 2 )
    {
      return Liv_Lck_Tablet_LCKCameraController__ProcessThirdCameraPosition();
    }
    else if ( v1 == 1 )
    {
      return Liv_Lck_Tablet_LCKCameraController__ProcessFirstCameraPosition();
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void ProcessFirstCameraPosition()
// RVA 0x4E6D7FC-0x4E6D8F4
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ProcessFirstCameraPosition(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 HmdTransform; // x0
  float v5; // s8
  float v6; // s1
  float v7; // s9
  float v8; // s2
  float v9; // s10
  __int64 v10; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s2
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x0

  v2 = *(_QWORD *)(a1 + 224);
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0);
    HmdTransform = Liv_Lck_Tablet_LCKCameraController__get_HmdTransform(a1);
    if ( HmdTransform != 0 )
    {
      v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(HmdTransform, 0);
      v7 = v6;
      v9 = v8;
      v10 = Liv_Lck_Tablet_LCKCameraController__get_HmdTransform(a1);
      if ( v10 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v10, 0);
        if ( v3 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
            v3,
            0,
            v5 + (float)(v11 * 0.05),
            v7 + (float)(v12 * 0.05),
            v9 + (float)(v13 * 0.05));
          v14 = *(_QWORD *)(a1 + 224);
          if ( v14 != 0 )
          {
            v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v14, 0);
            v16 = Liv_Lck_Tablet_LCKCameraController__get_HmdTransform(a1);
            if ( v16 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v16, 0);
              if ( v15 != 0 )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v15, 0);
                if ( *(_BYTE *)(a1 + 268) == 0 )
                  return result;
                v18 = *(_QWORD *)(a1 + 224);
                if ( v18 != 0 )
                {
                  result = Liv_Lck_Smoothing_LckStabilizer__ReachTargetInstantly(v18);
                  *(_BYTE *)(a1 + 268) = 0;
                  return result;
                }
              }
            }
          }
        }
      }
    }
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LCKCameraController__ProcessThirdCameraPosition(v19);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void ProcessThirdCameraPosition()
// RVA 0x4E6D8F4-0x4E6DC84
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ProcessThirdCameraPosition(__int64 a1)
{
  __int64 HmdTransform; // x0
  __int64 v3; // x0
  int32x2_t v4; // d0
  float v5; // s2
  float v6; // s8
  long double v7; // q3
  float32x2_t v8; // d2
  float v9; // s0
  float32x2_t v10; // d9
  __int64 v11; // x8
  float32x2_t v12; // d10
  int32x2_t v13; // d1
  float v14; // s8
  int32x2_t v15; // d11
  float *v16; // x8
  float v17; // s9
  float v18; // s10
  float v19; // s11
  float v20; // s8
  float v21; // s9
  float v22; // s1
  float v23; // s10
  float v24; // s2
  float v25; // s8
  float v26; // s3
  float v27; // s11
  float v28; // s12
  long double v29; // q0
  float v30; // s3
  float v31; // s2
  float v32; // s1
  float v33; // s0
  float v34; // s1
  float v35; // s2
  __int64 v36; // x0
  float v37; // s8
  float v38; // s9
  float v39; // s10
  __int64 v40; // x20
  __int64 v41; // x0
  float v42; // s0
  float v43; // s1
  float v44; // s2
  __int64 v45; // x0
  __int64 v46; // x20
  __int64 v47; // x0
  __int64 result; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  long double v51; // [xsp+10h] [xbp+10h]
  long double v52; // [xsp+10h] [xbp+10h]

  HmdTransform = Liv_Lck_Tablet_LCKCameraController__get_HmdTransform(a1);
  if ( HmdTransform != 0 )
  {
    v51 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(HmdTransform, 0);
    v3 = Liv_Lck_Tablet_LCKCameraController__get_HmdTransform(a1);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v3, 0);
      v6 = v5;
      if ( byte_6E343DF[142] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[142] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v7 = v51;
      v4.n64_f32[0] = sqrtf((float)(*(float *)&v7 * *(float *)&v7) + (float)(v6 * v6));
      if ( v4.n64_f32[0] <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v11 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v10.n64_u64[0] = *(unsigned __int64 *)v11;
        v9 = *(float *)(v11 + 8);
      }
      else
      {
        v8.n64_u64[0] = vdup_lane_s32(v4, 0).n64_u64[0];
        v9 = v6 / v4.n64_f32[0];
        v10.n64_u64[0] = vdiv_f32((float32x2_t)LODWORD(v51), v8).n64_u64[0];
      }
      v12.n64_u64[0] = vneg_f32(v10).n64_u64[0];
      v13.n64_u64[0] = vdup_n_s32(*(_BYTE *)(a1 + 260) == 0).n64_u64[0];
      if ( *(_BYTE *)(a1 + 260) != 0 )
        v14 = v9;
      else
        v14 = -v9;
      v15.n64_u64[0] = vcltz_s32(vshl_n_s32(v13, 0x1Fu)).n64_u64[0];
      if ( byte_6E343DF[6] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[6] = 1;
      }
      v16 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      *(int8x8_t *)&v7 = vbsl_s8(v15, v12, v10);
      v17 = v16[18];
      v18 = v16[19];
      v19 = v16[20];
      if ( byte_6E343DF[7] == 0 )
      {
        v52 = v7;
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v7 = v52;
        byte_6E343DF[7] = 1;
      }
      v20 = ((float (__fastcall *)(_QWORD, float, float, float, long double, float, float))unk_2F7474C)(
              0,
              v17,
              v18,
              v19,
              v7,
              *((float *)&v7 + 1),
              v14);
      if ( byte_6E343DF[7] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[7] = 1;
      }
      v21 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
              0,
              v20,
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
      v23 = v22;
      v25 = v24;
      v27 = v26;
      v28 = *(float *)(a1 + 84);
      if ( unk_6E343DE == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343DE = 1;
      }
      v29 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
              0,
              v28,
              -*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 60LL),
              -*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 64LL),
              -*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 68LL));
      ((void (__fastcall *)(_QWORD, float, float, float, float, double, double, float))UnityEngine_Quaternion__op_Multiply_0)(
        0,
        (float)((float)(v23 * v31) + (float)((float)(v27 * *(float *)&v29) + (float)(v21 * v30))) - (float)(v25 * v32),
        (float)((float)(v25 * *(float *)&v29) + (float)((float)(v27 * v32) + (float)(v23 * v30))) - (float)(v21 * v31),
        (float)((float)(v21 * v32) + (float)((float)(v27 * v31) + (float)(v25 * v30))) - (float)(v23 * *(float *)&v29),
        (float)((float)((float)(v27 * v30) - (float)(v21 * *(float *)&v29)) - (float)(v23 * v32)) - (float)(v25 * v31),
        0.0,
        0.0,
        *(float *)(a1 + 256) * *(float *)(a1 + 80));
      v36 = *(_QWORD *)(a1 + 240);
      if ( v36 != 0 )
      {
        v37 = v33;
        v38 = v34;
        v39 = v35;
        v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v36, 0);
        v41 = Liv_Lck_Tablet_LCKCameraController__get_HmdTransform(a1);
        if ( v41 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v41, 0);
          if ( v40 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
              v40,
              0,
              v37 + v42,
              v38 + v43,
              v39 + v44);
            v45 = *(_QWORD *)(a1 + 240);
            if ( v45 != 0 )
            {
              v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v45, 0);
              v47 = Liv_Lck_Tablet_LCKCameraController__get_HmdTransform(a1);
              if ( v47 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v47, 0);
                if ( v46 != 0 )
                {
                  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__LookAt_0)(v46, 0);
                  if ( *(_BYTE *)(a1 + 268) == 0 )
                    return result;
                  v49 = *(_QWORD *)(a1 + 240);
                  if ( v49 != 0 )
                  {
                    result = Liv_Lck_Smoothing_LckStabilizer__ReachTargetInstantly(v49);
                    *(_BYTE *)(a1 + 268) = 0;
                    return result;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v50 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LCKCameraController__OnEnable(v50);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void OnEnable()
// RVA 0x4E6DC84-0x4E6DF40
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__OnEnable(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 *v3; // x20
  __int64 v4; // t1
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x21
  __int64 v9; // x1
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x20
  __int64 v23; // x21
  __int64 v25; // x0

  if ( (byte_6E38B37[2022] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_CameraMode__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_CameraModeChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessFirstPersonFov__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessFirstPersonSmoothness__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessSelfieFov__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessSelfieSmoothness__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessThirdPersonDistance__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessThirdPersonFov__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessThirdPersonSmoothness__);
    byte_6E38B37[2022] = 1;
  }
  v2 = a1[12];
  if ( v2 == 0 )
    goto LABEL_16;
  v4 = *(_QWORD *)(v2 + 32);
  v3 = (__int64 *)(v2 + 32);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_CameraMode__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_Int32Enum____ctor)(
    v5,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_CameraModeChanged__,
    0);
  v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v4, v5, 0);
  if ( v6 == 0 )
    goto LABEL_7;
  v7 = M_System_Action_CameraMode__TypeInfo;
  v8 = v6;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v6, M_System_Action_CameraMode__TypeInfo);
  if ( v9 == 0 )
  {
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v8, v7);
LABEL_7:
    v9 = 0;
  }
  *v3 = v9;
  ((void (__fastcall *)(__int64 *))unk_2D838E4)(v3);
  v10 = a1[17];
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
    v11,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessSelfieFov__,
    0);
  if ( v10 != 0 )
  {
    Liv_Lck_UI_LckDoubleButton__add_OnValueChanged(v10, v11);
    v12 = a1[18];
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
      v13,
      a1,
      M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessSelfieSmoothness__,
      0);
    if ( v12 != 0 )
    {
      Liv_Lck_UI_LckDoubleButton__add_OnValueChanged(v12, v13);
      v14 = a1[19];
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
        v15,
        a1,
        M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessFirstPersonFov__,
        0);
      if ( v14 != 0 )
      {
        Liv_Lck_UI_LckDoubleButton__add_OnValueChanged(v14, v15);
        v16 = a1[20];
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
          v17,
          a1,
          M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessFirstPersonSmoothness__,
          0);
        if ( v16 != 0 )
        {
          Liv_Lck_UI_LckDoubleButton__add_OnValueChanged(v16, v17);
          v18 = a1[21];
          v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
            v19,
            a1,
            M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessThirdPersonFov__,
            0);
          if ( v18 != 0 )
          {
            Liv_Lck_UI_LckDoubleButton__add_OnValueChanged(v18, v19);
            v20 = a1[22];
            v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
              v21,
              a1,
              M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessThirdPersonSmoothness__,
              0);
            if ( v20 != 0 )
            {
              Liv_Lck_UI_LckDoubleButton__add_OnValueChanged(v20, v21);
              v22 = a1[23];
              v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
                v23,
                a1,
                M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessThirdPersonDistance__,
                0);
              if ( v22 != 0 )
                return Liv_Lck_UI_LckDoubleButton__add_OnValueChanged(v22, v23);
            }
          }
        }
      }
    }
  }
LABEL_16:
  v25 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LCKCameraController__OnDisable(v25);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void OnDisable()
// RVA 0x4E6DF40-0x4E6E1FC
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__OnDisable(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 *v3; // x20
  __int64 v4; // t1
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x21
  __int64 v9; // x1
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x20
  __int64 v23; // x21
  __int64 v25; // x0

  if ( (byte_6E38B37[2023] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_CameraMode__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_CameraModeChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessFirstPersonFov__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessFirstPersonSmoothness__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessSelfieFov__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessSelfieSmoothness__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessThirdPersonDistance__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessThirdPersonFov__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessThirdPersonSmoothness__);
    byte_6E38B37[2023] = 1;
  }
  v2 = a1[12];
  if ( v2 == 0 )
    goto LABEL_16;
  v4 = *(_QWORD *)(v2 + 32);
  v3 = (__int64 *)(v2 + 32);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_CameraMode__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_Int32Enum____ctor)(
    v5,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_CameraModeChanged__,
    0);
  v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v4, v5, 0);
  if ( v6 == 0 )
    goto LABEL_7;
  v7 = M_System_Action_CameraMode__TypeInfo;
  v8 = v6;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v6, M_System_Action_CameraMode__TypeInfo);
  if ( v9 == 0 )
  {
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v8, v7);
LABEL_7:
    v9 = 0;
  }
  *v3 = v9;
  ((void (__fastcall *)(__int64 *))unk_2D838E4)(v3);
  v10 = a1[17];
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
    v11,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessSelfieFov__,
    0);
  if ( v10 != 0 )
  {
    Liv_Lck_UI_LckDoubleButton__remove_OnValueChanged(v10, v11);
    v12 = a1[18];
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
      v13,
      a1,
      M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessSelfieSmoothness__,
      0);
    if ( v12 != 0 )
    {
      Liv_Lck_UI_LckDoubleButton__remove_OnValueChanged(v12, v13);
      v14 = a1[19];
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
        v15,
        a1,
        M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessFirstPersonFov__,
        0);
      if ( v14 != 0 )
      {
        Liv_Lck_UI_LckDoubleButton__remove_OnValueChanged(v14, v15);
        v16 = a1[20];
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
          v17,
          a1,
          M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessFirstPersonSmoothness__,
          0);
        if ( v16 != 0 )
        {
          Liv_Lck_UI_LckDoubleButton__remove_OnValueChanged(v16, v17);
          v18 = a1[21];
          v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
            v19,
            a1,
            M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessThirdPersonFov__,
            0);
          if ( v18 != 0 )
          {
            Liv_Lck_UI_LckDoubleButton__remove_OnValueChanged(v18, v19);
            v20 = a1[22];
            v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
              v21,
              a1,
              M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessThirdPersonSmoothness__,
              0);
            if ( v20 != 0 )
            {
              Liv_Lck_UI_LckDoubleButton__remove_OnValueChanged(v20, v21);
              v22 = a1[23];
              v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
                v23,
                a1,
                M_Method_Liv_Lck_Tablet_LCKCameraController_ProcessThirdPersonDistance__,
                0);
              if ( v22 != 0 )
                return Liv_Lck_UI_LckDoubleButton__remove_OnValueChanged(v22, v23);
            }
          }
        }
      }
    }
  }
LABEL_16:
  v25 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LCKCameraController__OnDestroy(v25);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void OnDestroy()
// RVA 0x4E6E1FC-0x4E6E63C
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 *v3; // x20
  __int64 v4; // t1
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 result; // x0
  __int64 *v12; // x20
  __int64 v13; // x8
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 *v18; // x20
  __int64 v19; // x8
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 *v23; // x20
  __int64 v24; // x21
  __int64 v25; // x8
  __int64 v26; // x9
  _DWORD *v27; // x10
  __int64 v28; // x0
  __int64 *v29; // x20
  __int64 v30; // x21
  __int64 v31; // x8
  __int64 v32; // x9
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 *v35; // x20
  __int64 v36; // x21
  __int64 v37; // x8
  __int64 v38; // x9
  _DWORD *v39; // x10
  __int64 v40; // x0
  __int64 *v41; // x20
  __int64 v42; // x21
  __int64 v43; // x8
  __int64 v44; // x9
  _DWORD *v45; // x10
  __int64 v46; // x0
  __int64 v47; // x0

  if ( (byte_6E38B37[2024] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_QualityOption__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_OnCaptureStart__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_OnCaptureStopped__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LCKCameraController_OnQualityOptionSelected__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    byte_6E38B37[2024] = 1;
  }
  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 == 0 )
    goto LABEL_56;
  v4 = *(_QWORD *)(v2 + 120);
  v3 = (__int64 *)(v2 + 120);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_QualityOption__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_QualityOption____ctor)(
    v5,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_OnQualityOptionSelected__,
    0);
  v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v4, v5, 0);
  if ( v6 != 0 )
  {
    v7 = M_System_Action_QualityOption__TypeInfo;
    v8 = v6;
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v6, M_System_Action_QualityOption__TypeInfo);
    if ( v9 != 0 )
    {
      v7 = M_System_Action_QualityOption__TypeInfo;
      *v3 = v9;
      v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v8, v7);
      if ( v10 != 0 )
        goto LABEL_9;
    }
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v8, v7);
  }
  v10 = 0;
  *v3 = 0;
LABEL_9:
  result = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v3, v10);
  v12 = *(__int64 **)(a1 + 32);
  if ( v12 == nullptr )
    return result;
  v13 = *v12;
  v14 = *(unsigned __int16 *)(*v12 + 302);
  if ( *(_WORD *)(*v12 + 302) != 0 )
  {
    v15 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
    while ( *((_QWORD *)v15 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v14;
      v15 += 4;
      if ( v14 == 0 )
        goto LABEL_14;
    }
    v16 = v13 + 16LL * (*v15 + 39) + 312;
  }
  else
  {
LABEL_14:
    v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 32),
            M_Liv_Lck_ILckService_TypeInfo,
            39);
  }
  v17 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v16)(v12, *(_QWORD *)(v16 + 8));
  if ( v17 == 0 )
    goto LABEL_56;
  if ( *(_BYTE *)(v17 + 40) == 0 )
    goto LABEL_27;
  v18 = *(__int64 **)(a1 + 32);
  if ( v18 == nullptr )
  {
LABEL_56:
    v47 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LCKCameraController__LateUpdate(v47);
  }
  v19 = *v18;
  v20 = *(unsigned __int16 *)(*v18 + 302);
  if ( *(_WORD *)(*v18 + 302) != 0 )
  {
    v21 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
    while ( *((_QWORD *)v21 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v20;
      v21 += 4;
      if ( v20 == 0 )
        goto LABEL_24;
    }
    v22 = v19 + 16LL * (*v21 + 24) + 312;
  }
  else
  {
LABEL_24:
    v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 32),
            M_Liv_Lck_ILckService_TypeInfo,
            24);
  }
  (*(void (__fastcall **)(__int64 *, _QWORD))v22)(v18, *(_QWORD *)(v22 + 8));
LABEL_27:
  v23 = *(__int64 **)(a1 + 32);
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v24,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_OnCaptureStart__,
    0);
  if ( v23 == nullptr )
    goto LABEL_56;
  v25 = *v23;
  v26 = *(unsigned __int16 *)(*v23 + 302);
  if ( *(_WORD *)(*v23 + 302) != 0 )
  {
    v27 = (_DWORD *)(*(_QWORD *)(v25 + 176) + 8LL);
    while ( *((_QWORD *)v27 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v26;
      v27 += 4;
      if ( v26 == 0 )
        goto LABEL_32;
    }
    v28 = v25 + 16LL * (*v27 + 1) + 312;
  }
  else
  {
LABEL_32:
    v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v23, M_Liv_Lck_ILckService_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v28)(v23, v24, *(_QWORD *)(v28 + 8));
  v29 = *(__int64 **)(a1 + 32);
  v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v30,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_OnCaptureStopped__,
    0);
  if ( v29 == nullptr )
    goto LABEL_56;
  v31 = *v29;
  v32 = *(unsigned __int16 *)(*v29 + 302);
  if ( *(_WORD *)(*v29 + 302) != 0 )
  {
    v33 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
    while ( *((_QWORD *)v33 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v32;
      v33 += 4;
      if ( v32 == 0 )
        goto LABEL_39;
    }
    v34 = v31 + 16LL * (*v33 + 7) + 312;
  }
  else
  {
LABEL_39:
    v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v29, M_Liv_Lck_ILckService_TypeInfo, 7);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v34)(v29, v30, *(_QWORD *)(v34 + 8));
  v35 = *(__int64 **)(a1 + 32);
  v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v36,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_OnCaptureStart__,
    0);
  if ( v35 == nullptr )
    goto LABEL_56;
  v37 = *v35;
  v38 = *(unsigned __int16 *)(*v35 + 302);
  if ( *(_WORD *)(*v35 + 302) != 0 )
  {
    v39 = (_DWORD *)(*(_QWORD *)(v37 + 176) + 8LL);
    while ( *((_QWORD *)v39 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v38;
      v39 += 4;
      if ( v38 == 0 )
        goto LABEL_46;
    }
    v40 = v37 + 16LL * (*v39 + 9) + 312;
  }
  else
  {
LABEL_46:
    v40 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v35, M_Liv_Lck_ILckService_TypeInfo, 9);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v40)(v35, v36, *(_QWORD *)(v40 + 8));
  v41 = *(__int64 **)(a1 + 32);
  v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v42,
    a1,
    M_Method_Liv_Lck_Tablet_LCKCameraController_OnCaptureStopped__,
    0);
  if ( v41 == nullptr )
    goto LABEL_56;
  v43 = *v41;
  v44 = *(unsigned __int16 *)(*v41 + 302);
  if ( *(_WORD *)(*v41 + 302) != 0 )
  {
    v45 = (_DWORD *)(*(_QWORD *)(v43 + 176) + 8LL);
    while ( *((_QWORD *)v45 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v44;
      v45 += 4;
      if ( v44 == 0 )
        goto LABEL_53;
    }
    v46 = v43 + 16LL * (*v45 + 11) + 312;
  }
  else
  {
LABEL_53:
    v46 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v41, M_Liv_Lck_ILckService_TypeInfo, 11);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v46)(v41, v42, *(_QWORD *)(v46 + 8));
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void LateUpdate()
// RVA 0x4E6E63C-0x4E6E650
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__LateUpdate(__int64 result)
{
  if ( *(_DWORD *)(result + 88) == 2 )
    return Liv_Lck_Tablet_LCKCameraController__UpdateCameraPosition(result);
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void Update()
// RVA 0x4E6E650-0x4E6E664
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__Update(__int64 result)
{
  if ( *(_DWORD *)(result + 88) == 1 )
    return Liv_Lck_Tablet_LCKCameraController__UpdateCameraPosition(result);
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void FixedUpdate()
// RVA 0x4E6E664-0x4E6E674
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__FixedUpdate(__int64 result)
{
  if ( *(_DWORD *)(result + 88) == 0 )
    return Liv_Lck_Tablet_LCKCameraController__UpdateCameraPosition(result);
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void ProcessSelfieFov(float value)
// RVA 0x4E6E674-0x4E6E6A0
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ProcessSelfieFov(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 200);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 32);
    ((void (*)(void))Liv_Lck_Tablet_LCKCameraController__CalculateCorrectFOV)();
    if ( v2 != 0 )
      JUMPOUT(0x62A42D8);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LCKCameraController__CalculateCorrectFOV(v3);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private float CalculateCorrectFOV(float incomingVerticalFOV)
// RVA 0x4E6E6A0-0x4E6E7A4
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__CalculateCorrectFOV(__int64 result)
{
  __int64 v1; // x19
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  v1 = result;
  if ( (byte_6E38B37[2032] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_LckDescriptor__get_Result__);
    byte_6E38B37[2032] = 1;
  }
  if ( *(_DWORD *)(v1 + 264) != 1 )
  {
    v2 = *(__int64 **)(v1 + 32);
    if ( v2 != nullptr )
    {
      v3 = *v2;
      v4 = *(unsigned __int16 *)(*v2 + 302);
      if ( *(_WORD *)(*v2 + 302) != 0 )
      {
        v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
        while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckService_TypeInfo )
        {
          --v4;
          v5 += 4;
          if ( v4 == 0 )
            goto LABEL_9;
        }
        v6 = v3 + 16LL * (*v5 + 66) + 312;
      }
      else
      {
LABEL_9:
        v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckService_TypeInfo, 66);
      }
      v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
      if ( v7 != 0 && *(_QWORD *)(v7 + 40) != 0 )
        JUMPOUT(0x62A6B00);
    }
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LCKCameraController__ProcessSelfieSmoothness(v8);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void ProcessSelfieSmoothness(float value)
// RVA 0x4E6E7A4-0x4E6E7D4
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ProcessSelfieSmoothness(
        __int64 result,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x30
  float32x2_t *v11; // x8
  __int64 v12; // x0

  v11 = *(float32x2_t **)(result + 208);
  if ( v11 != nullptr )
  {
    v11[6].n64_u64[0] = vmul_n_f32((float32x2_t)0x3F4CCCCD3E99999ALL, a2 * 0.1).n64_u64[0];
  }
  else
  {
    *(&a10 - 2) = v10;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LCKCameraController__ProcessFirstPersonFov(v12);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void ProcessFirstPersonFov(float value)
// RVA 0x4E6E7D4-0x4E6E800
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ProcessFirstPersonFov(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 216);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 32);
    Liv_Lck_Tablet_LCKCameraController__CalculateCorrectFOV(a1);
    if ( v2 != 0 )
      JUMPOUT(0x62A42D8);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LCKCameraController__ProcessFirstPersonSmoothness(v3);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void ProcessFirstPersonSmoothness(float value)
// RVA 0x4E6E800-0x4E6E830
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ProcessFirstPersonSmoothness(
        __int64 result,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x30
  float32x2_t *v11; // x8
  __int64 v12; // x0

  v11 = *(float32x2_t **)(result + 224);
  if ( v11 != nullptr )
  {
    v11[6].n64_u64[0] = vmul_n_f32((float32x2_t)0x3F4CCCCD3E99999ALL, a2 * 0.1).n64_u64[0];
  }
  else
  {
    *(&a10 - 2) = v10;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LCKCameraController__ProcessThirdPersonFov(v12);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void ProcessThirdPersonFov(float value)
// RVA 0x4E6E830-0x4E6E85C
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ProcessThirdPersonFov(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 232);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 32);
    Liv_Lck_Tablet_LCKCameraController__CalculateCorrectFOV(a1);
    if ( v2 != 0 )
      JUMPOUT(0x62A42D8);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LCKCameraController__ProcessThirdPersonSmoothness(v3);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void ProcessThirdPersonSmoothness(float value)
// RVA 0x4E6E85C-0x4E6E88C
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ProcessThirdPersonSmoothness(
        __int64 result,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x30
  float32x2_t *v11; // x8
  __int64 v12; // x0

  v11 = *(float32x2_t **)(result + 240);
  if ( v11 != nullptr )
  {
    v11[6].n64_u64[0] = vmul_n_f32((float32x2_t)0x3F4CCCCD3E99999ALL, a2 * 0.1).n64_u64[0];
  }
  else
  {
    *(&a10 - 2) = v10;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LCKCameraController__ProcessThirdPersonDistance(v12);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void ProcessThirdPersonDistance(float value)
// RVA 0x4E6E88C-0x4E6E89C
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ProcessThirdPersonDistance(__int64 result, float a2)
{
  *(float *)(result + 256) = a2;
  *(_BYTE *)(result + 268) = 1;
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void SetFOV(CameraMode mode, float fov)
// RVA 0x4E6E89C-0x4E6E8F4
_QWORD *__fastcall Liv_Lck_Tablet_LCKCameraController__SetFOV(_QWORD *result, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x0

  switch ( a2 )
  {
    case 2:
      v2 = result[29];
      if ( v2 == 0 )
      {
LABEL_12:
        v3 = ((__int64 (*)(void))unk_2D83BE0)();
        return (_QWORD *)Liv_Lck_Tablet_LCKCameraController__ToggleGameAudio(v3);
      }
LABEL_9:
      if ( *(_QWORD *)(v2 + 32) != 0 )
        JUMPOUT(0x62A42D8);
      goto LABEL_12;
    case 1:
      v2 = result[27];
      if ( v2 == 0 )
        goto LABEL_12;
      goto LABEL_9;
    case 0:
      v2 = result[25];
      if ( v2 == 0 )
        goto LABEL_12;
      goto LABEL_9;
    default:
      break;
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public void ToggleGameAudio()
// RVA 0x4E6E8F4-0x4E6E9AC
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ToggleGameAudio(__int64 a1)
{
  int v2; // w21
  __int64 *v3; // x19
  __int64 v4; // x8
  __int64 v5; // x9
  _DWORD *v6; // x10
  __int64 v7; // x0
  __int64 v9; // x0

  if ( (byte_6E38B37[2026] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    byte_6E38B37[2026] = 1;
  }
  v2 = *(unsigned __int8 *)(a1 + 269);
  v3 = *(__int64 **)(a1 + 32);
  *(_BYTE *)(a1 + 269) = v2 ^ 1;
  if ( v3 != nullptr )
  {
    v4 = *v3;
    v5 = *(unsigned __int16 *)(*v3 + 302);
    if ( *(_WORD *)(*v3 + 302) != 0 )
    {
      v6 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
      while ( *((_QWORD *)v6 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v5;
        v6 += 4;
        if ( v5 == 0 )
          goto LABEL_8;
      }
      v7 = v4 + 16LL * (*v6 + 42) + 312;
    }
    else
    {
LABEL_8:
      v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v3, M_Liv_Lck_ILckService_TypeInfo, 42);
    }
    return (*(__int64 (__fastcall **)(__int64 *, bool, _QWORD))v7)(v3, v2 == 0, *(_QWORD *)(v7 + 8));
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LCKCameraController__ToggleRecording(v9);
  }
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public void ToggleRecording()
// RVA 0x4E6E9AC-0x4E6EB34
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ToggleRecording(__int64 result)
{
  __int64 v1; // x19
  __int64 *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x1
  __int64 v11; // x9
  _DWORD *v12; // x10
  __int64 *v13; // x0
  __int64 v14; // x2
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  int v18; // w9
  __int64 v19; // x0
  __int64 v20; // x1

  v1 = result;
  if ( (byte_6E38B37[2027] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    byte_6E38B37[2027] = 1;
  }
  v2 = *(__int64 **)(v1 + 32);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * (*v5 + 39) + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
             *(_QWORD *)(v1 + 32),
             M_Liv_Lck_ILckService_TypeInfo,
             39);
    }
    v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
    if ( v7 != 0 )
    {
      if ( *(_BYTE *)(v7 + 40) != 0 )
      {
        v8 = *(__int64 **)(v1 + 32);
        if ( v8 != nullptr )
        {
          v9 = *v8;
          v10 = M_Liv_Lck_ILckService_TypeInfo;
          v11 = *(unsigned __int16 *)(*v8 + 302);
          if ( *(_WORD *)(*v8 + 302) != 0 )
          {
            v12 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
            while ( *((_QWORD *)v12 - 1) != M_Liv_Lck_ILckService_TypeInfo )
            {
              --v11;
              v12 += 4;
              if ( v11 == 0 )
                goto LABEL_18;
            }
            v18 = *v12 + 24;
LABEL_28:
            v17 = v9 + 16LL * v18 + 312;
            return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v17)(v8, *(_QWORD *)(v17 + 8));
          }
LABEL_18:
          v13 = v8;
          v14 = 24;
          goto LABEL_25;
        }
      }
      else
      {
        Liv_Lck_Tablet_LCKCameraController__SetOrientationQualityAndTopButtonsIsDisabledState(v1, 1);
        v8 = *(__int64 **)(v1 + 32);
        if ( v8 != nullptr )
        {
          v9 = *v8;
          v10 = M_Liv_Lck_ILckService_TypeInfo;
          v15 = *(unsigned __int16 *)(*v8 + 302);
          if ( *(_WORD *)(*v8 + 302) != 0 )
          {
            v16 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
            while ( *((_QWORD *)v16 - 1) != M_Liv_Lck_ILckService_TypeInfo )
            {
              --v15;
              v16 += 4;
              if ( v15 == 0 )
                goto LABEL_24;
            }
            v18 = *v16 + 20;
            goto LABEL_28;
          }
LABEL_24:
          v13 = v8;
          v14 = 20;
LABEL_25:
          v17 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v13, v10, v14);
          return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v17)(v8, *(_QWORD *)(v17 + 8));
        }
      }
    }
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LCKCameraController__SetOrientationQualityAndTopButtonsIsDisabledState(v19, v20);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public void SetOrientationQualityAndTopButtonsIsDisabledState(bool state)
// RVA 0x4E6EB34-0x4E6EB80
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__SetOrientationQualityAndTopButtonsIsDisabledState(
        _QWORD *a1,
        char a2)
{
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v8; // x0

  v3 = a1[13];
  if ( v3 != 0 )
  {
    Liv_Lck_Tablet_LckTopButtonsController__SetTopButtonsIsDisabledState(v3, a2 & 1);
    v5 = a1[15];
    if ( v5 != 0 )
    {
      Liv_Lck_UI_LckQualitySelector__SetQualityButtonIsDisabledState(v5, a2 & 1);
      v6 = a1[24];
      if ( v6 != 0 )
        return Liv_Lck_UI_LckButton__SetIsDisabled(v6, a2 & 1);
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LCKCameraController__SaveEcho(v8);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public void SaveEcho()
// RVA 0x4E6EB80-0x4E6EE78
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__SaveEcho(
        __int64 result,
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
  __int64 *v11; // x20
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 *v17; // x19
  __int64 v18; // x8
  __int64 v19; // x9
  _DWORD *v20; // x10
  __int64 v21; // x0
  _QWORD *v22; // x8
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x3
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x0

  v10 = result;
  if ( (byte_6E38B37[2028] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Message__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Nullable_LckError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_get_echo_state_from_LCK_service__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_result_returned);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SaveEcho);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_save_echo_clip___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LCKCameraContro);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Echo_is_disabled___saving_echo_is_not_possible_);
    byte_6E38B37[2028] = 1;
  }
  v11 = *(__int64 **)(v10 + 32);
  if ( v11 == nullptr )
    return result;
  v12 = *v11;
  v13 = *(unsigned __int16 *)(*v11 + 302);
  if ( *(_WORD *)(*v11 + 302) != 0 )
  {
    v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
    while ( *((_QWORD *)v14 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v13;
      v14 += 4;
      if ( v13 == 0 )
        goto LABEL_8;
    }
    v15 = v12 + 16LL * (*v14 + 62) + 312;
  }
  else
  {
LABEL_8:
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(v10 + 32),
            M_Liv_Lck_ILckService_TypeInfo,
            62);
  }
  v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v15)(v11, *(_QWORD *)(v15 + 8));
  if ( v16 == 0 )
  {
    v22 = &StringLiteral_No_result_returned;
LABEL_21:
    v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
            StringLiteral_Failed_to_get_echo_state_from_LCK_service__,
            *v22,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    v24 = v23;
    v25 = 602;
    v26 = StringLiteral_SaveEcho;
    v27 = StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LCKCameraContro;
    return Liv_Lck_LckLog__LogError(v24, v26, v27, v25, 0);
  }
  if ( *(_BYTE *)(v16 + 16) == 0 )
  {
    v22 = (_QWORD *)(v16 + 24);
    goto LABEL_21;
  }
  if ( *(_BYTE *)(v16 + 40) == 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v25 = 608;
    v24 = StringLiteral_Echo_is_disabled___saving_echo_is_not_possible_;
    v26 = StringLiteral_SaveEcho;
    v27 = StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LCKCameraContro;
    return Liv_Lck_LckLog__LogError(v24, v26, v27, v25, 0);
  }
  v17 = *(__int64 **)(v10 + 32);
  if ( v17 == nullptr )
    goto LABEL_35;
  v18 = *v17;
  v19 = *(unsigned __int16 *)(*v17 + 302);
  if ( *(_WORD *)(*v17 + 302) != 0 )
  {
    v20 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
    while ( *((_QWORD *)v20 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v19;
      v20 += 4;
      if ( v19 == 0 )
        goto LABEL_18;
    }
    v21 = v18 + 16LL * (*v20 + 63) + 312;
  }
  else
  {
LABEL_18:
    v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v17, M_Liv_Lck_ILckService_TypeInfo, 63);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 16) == 0 )
    {
      a10 = *(_QWORD *)(result + 32);
      v28 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_LckError__TypeInfo, &a10);
      v29 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral_Failed_to_save_echo_clip___0_,
              v28,
              0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      return Liv_Lck_LckLog__LogError(
               v29,
               StringLiteral_SaveEcho,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LCKCameraContro,
               615,
               0);
    }
  }
  else
  {
LABEL_35:
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LCKCameraController__OnCaptureStart(v30);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public void OnCaptureStart(LckResult result)
// RVA 0x4E6EE78-0x4E6EE98
_QWORD *__fastcall Liv_Lck_Tablet_LCKCameraController__OnCaptureStart(
        _QWORD *result,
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

  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) == 0 )
      return (_QWORD *)Liv_Lck_Tablet_LCKCameraController__SetOrientationQualityAndTopButtonsIsDisabledState(result, 0);
  }
  else
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return (_QWORD *)Liv_Lck_Tablet_LCKCameraController__OnCaptureStopped(v10);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public void OnCaptureStopped(LckResult result)
// RVA 0x4E6EE98-0x4E6EEA0
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__OnCaptureStopped(_QWORD *a1)
{
  return Liv_Lck_Tablet_LCKCameraController__SetOrientationQualityAndTopButtonsIsDisabledState(a1, 0);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private Task<bool> StopEchoIfActiveAsync()
// RVA 0x4E6EFE4-0x4E6F0EC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__StopEchoIfActiveAsync(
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
        __int64 a11,
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  int v16; // w8

  if ( (byte_6E38B37[2029] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__Start_LCKCameraController__StopEchoIfActiveAsync_d__76___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__TypeInfo);
    byte_6E38B37[2029] = 1;
  }
  v16 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v16 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___Start_LCKCameraController__StopEchoIfActiveAsync_d__76_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__Start_LCKCameraController__StopEchoIfActiveAsync_d__76___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__get_Task__);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void RestartEcho()
// RVA 0x4E6F0EC-0x4E6F23C
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__RestartEcho(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v8; // x19
  __int64 v9; // x0

  if ( (byte_6E38B37[2030] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RestartEcho);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_restart_echo_after_settings_change__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LCKCameraContro);
    byte_6E38B37[2030] = 1;
  }
  v2 = *(__int64 **)(a1 + 32);
  if ( v2 == nullptr )
    goto LABEL_15;
  v3 = *v2;
  v4 = *(unsigned __int16 *)(*v2 + 302);
  if ( *(_WORD *)(*v2 + 302) != 0 )
  {
    v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
    while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v4;
      v5 += 4;
      if ( v4 == 0 )
        goto LABEL_8;
    }
    v6 = v3 + 16LL * (*v5 + 60) + 312;
  }
  else
  {
LABEL_8:
    v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckService_TypeInfo, 60);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v6)(v2, 1, *(_QWORD *)(v6 + 8));
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 16) == 0 )
    {
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
             StringLiteral_Failed_to_restart_echo_after_settings_change__,
             *(_QWORD *)(result + 24),
             0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      return Liv_Lck_LckLog__LogError(
               v8,
               StringLiteral_RestartEcho,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LCKCameraContro,
               676,
               0);
    }
  }
  else
  {
LABEL_15:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LCKCameraController__ToggleOrientation(v9);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public void ToggleOrientation()
// RVA 0x4E6F23C-0x4E6F2E4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ToggleOrientation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14)
{
  if ( (byte_6E38B37[2031] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_LCKCameraController__ToggleOrientation_d__78___);
    byte_6E38B37[2031] = 1;
  }
  a14 = 0;
  a12 = 0u;
  a13 = 0u;
  a11 = 0u;
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create)(
    &a9,
    0);
  *(__int128 *)((char *)&a11 + 8) = a9;
  *(__int128 *)((char *)&a12 + 8) = a10;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a11 + 8, 0);
  *((_QWORD *)&a13 + 1) = a1;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a13 + 8, a1);
  LODWORD(a11) = -1;
  return ((__int64 (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_LCKCameraController__ToggleOrientation_d__78_)(
           (char *)&a11 + 8,
           &a11,
           M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_LCKCameraController__ToggleOrientation_d__78___);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private Camera GetCurrentModeCamera()
// RVA 0x4E6F2E4-0x4E6F398
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__GetCurrentModeCamera(__int64 a1)
{
  int v1; // w8
  __int64 i; // x8
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  v1 = *(_DWORD *)(a1 + 272);
  if ( v1 > 1 )
  {
    if ( v1 == 2 )
      goto LABEL_12;
    if ( v1 == 3 )
    {
      v3 = *(_QWORD *)(a1 + 248);
      if ( v3 != 0 )
        return Liv_Lck_LckHeadsetCamera__GetCameraComponent(v3, 0);
      goto LABEL_11;
    }
  }
  else
  {
    if ( v1 == 0 )
    {
      for ( i = *(_QWORD *)(a1 + 200); i == 0; i = *(_QWORD *)(a1 + 232) )
      {
LABEL_11:
        a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_12:
        ;
      }
      return *(_QWORD *)(i + 32);
    }
    if ( v1 == 1 )
    {
      i = *(_QWORD *)(a1 + 216);
      if ( i == 0 )
        goto LABEL_11;
      return *(_QWORD *)(i + 32);
    }
  }
  v5 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  v7 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Invalid_Camera_Mode);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v6, v7, 0);
  v8 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Tablet_LCKCameraController_GetCurrentModeCamera__);
  v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v6, v8);
  return Liv_Lck_Tablet_LCKCameraController__GetCurrentModeFOV(v9);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private float GetCurrentModeFOV()
// RVA 0x4E6F398-0x4E6F440
float __fastcall Liv_Lck_Tablet_LCKCameraController__GetCurrentModeFOV(__int64 a1)
{
  int v1; // w8
  __int64 i; // x8
  float result; // s0
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x0

  v1 = *(_DWORD *)(a1 + 272);
  if ( v1 <= 1 )
  {
    if ( v1 != 0 )
    {
      if ( v1 == 1 )
      {
        i = *(_QWORD *)(a1 + 152);
        if ( i == 0 )
          goto LABEL_10;
        return (float)*(int *)(i + 56);
      }
LABEL_8:
      v4 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
      v6 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Invalid_Camera_Mode);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v5, v6, 0);
      v7 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Tablet_LCKCameraController_GetCurrentModeFOV__);
      a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v5, v7);
    }
    for ( i = *(_QWORD *)(a1 + 136); i == 0; i = *(_QWORD *)(a1 + 168) )
    {
LABEL_10:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_11:
      ;
    }
    return (float)*(int *)(i + 56);
  }
  if ( v1 == 2 )
    goto LABEL_11;
  result = 0.0;
  if ( v1 != 3 )
    goto LABEL_8;
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public void ProcessSelfieFlip()
// RVA 0x4E6F440-0x4E6F518
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ProcessSelfieFlip(__int64 a1)
{
  __int64 v2; // x0
  float *v3; // x8
  float v4; // s1
  float v5; // s2
  float v6; // s0
  float v7; // s3
  float v8; // s4
  float v9; // s5
  float *v10; // x8
  __int64 v11; // x0
  __int64 v13; // x0

  *(_BYTE *)(a1 + 261) ^= 1u;
  ((void (*)(void))Liv_Lck_Tablet_LCKCameraController__SetMonitorScale)();
  if ( *(_BYTE *)(a1 + 261) != 0 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v2 = a1;
    v3 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v4 = v3[1];
    v5 = v3[2];
    v6 = *v3;
    v7 = *v3;
    v8 = v4;
    v9 = v5;
  }
  else
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v7 = 0.0;
    v9 = 0.0;
    v2 = a1;
    v10 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v6 = *v10;
    v4 = v10[1];
    v5 = v10[2];
    v8 = 180.0;
  }
  Liv_Lck_Tablet_LCKCameraController__SetSelfieCameraOrientation(v2, v6, v4, v5, v7, v8, v9);
  v11 = *(_QWORD *)(a1 + 208);
  if ( v11 != 0 )
    return Liv_Lck_Smoothing_LckStabilizer__ReachTargetInstantly(v11);
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LCKCameraController__SetMonitorScale(v13);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void SetMonitorScale(CameraMode mode)
// RVA 0x4E6F518-0x4E6F5F0
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__SetMonitorScale(
        __int64 result,
        int a2,
        long double a3,
        long double a4,
        long double a5)
{
  __int64 v6; // x19
  _DWORD *v7; // x8
  __int64 v8; // x0

  v6 = result;
  if ( unk_6E34639 == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  v7 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( a2 <= 1 )
  {
    if ( a2 == 0 )
    {
      if ( *(_QWORD *)(v6 + 112) != 0 )
UnityEngine_Transform$$set_localScale:
        JUMPOUT(0x6301A68);
LABEL_14:
      LODWORD(a3) = v7[3];
      LODWORD(a4) = v7[4];
      LODWORD(a5) = v7[5];
      v8 = ((__int64 (__fastcall *)(long double, long double, long double))unk_2D83BE0)(a3, a4, a5);
      return Liv_Lck_Tablet_LCKCameraController__ProcessThirdPersonPosition(v8);
    }
    if ( a2 != 1 )
      return result;
LABEL_9:
    if ( *(_QWORD *)(v6 + 112) != 0 )
      goto UnityEngine_Transform$$set_localScale;
    goto LABEL_14;
  }
  if ( a2 == 2 )
  {
    if ( *(_QWORD *)(v6 + 112) != 0 )
      goto UnityEngine_Transform$$set_localScale;
    goto LABEL_14;
  }
  if ( a2 == 3 )
    goto LABEL_9;
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public void ProcessThirdPersonPosition()
// RVA 0x4E6F5F0-0x4E6F60C
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ProcessThirdPersonPosition(
        __int64 a1,
        long double a2,
        long double a3,
        long double a4)
{
  char v4; // w9

  v4 = *(_BYTE *)(a1 + 260);
  *(_BYTE *)(a1 + 268) = 1;
  *(_BYTE *)(a1 + 260) = v4 ^ 1;
  return Liv_Lck_Tablet_LCKCameraController__SetMonitorScale(a1, 2, a2, a3, a4);
}


// ===== Liv.Lck.Tablet.LCKCameraController :: private void CameraModeChanged(CameraMode mode)
// RVA 0x4E6F60C-0x4E6F718
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__CameraModeChanged(__int64 a1, __int64 a2)
{
  int v2; // w20
  __int64 v4; // x0
  long double v5; // q0
  long double v6; // q1
  long double v7; // q2
  __int64 result; // x0
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x2
  __int64 v12; // x0
  __int64 v13; // x8

  v2 = a2;
  if ( (_DWORD)a2 != 3 && *(_DWORD *)(a1 + 272) == 3 )
  {
    v4 = *(_QWORD *)(a1 + 128);
    if ( v4 == 0 )
      goto LABEL_16;
    Liv_Lck_Tablet_LckNotificationController__HideNotifications(v4, a2);
  }
  *(_DWORD *)(a1 + 272) = v2;
  *(_BYTE *)(a1 + 268) = 1;
  Liv_Lck_Tablet_LCKCameraController__GetCurrentModeFOV(a1);
  Liv_Lck_Tablet_LCKCameraController__CalculateCorrectFOV(a1);
  Liv_Lck_Tablet_LCKCameraController__SetFOV((_QWORD *)a1, *(_DWORD *)(a1 + 272));
  result = Liv_Lck_Tablet_LCKCameraController__SetMonitorScale(a1, v2, v5, v6, v7);
  if ( v2 <= 1 )
  {
    if ( v2 != 0 )
    {
      if ( v2 != 1 )
        goto LABEL_19;
      v9 = *(_QWORD *)(a1 + 216);
      if ( v9 != 0 )
        goto LABEL_18;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 200);
      if ( v9 != 0 )
      {
LABEL_18:
        result = Liv_Lck_Tablet_LCKCameraController__SetActiveLckCamera(a1, *(_QWORD *)(v9 + 40));
        goto LABEL_19;
      }
    }
    do
    {
LABEL_16:
      ((void (*)(void))unk_2D83BE0)();
LABEL_17:
      v9 = *(_QWORD *)(a1 + 232);
    }
    while ( v9 == 0 );
    goto LABEL_18;
  }
  if ( v2 == 2 )
    goto LABEL_17;
  if ( v2 == 3 )
  {
    v10 = *(_QWORD *)(a1 + 248);
    if ( v10 != 0 )
    {
      Liv_Lck_Tablet_LCKCameraController__SetActiveLckCamera(a1, *(_QWORD *)(v10 + 32));
      v12 = *(_QWORD *)(a1 + 128);
      if ( v12 != 0 )
      {
        result = Liv_Lck_Tablet_LckNotificationController__ShowNotification(v12, 14, v11);
        goto LABEL_19;
      }
    }
    goto LABEL_16;
  }
LABEL_19:
  v13 = *(_QWORD *)(a1 + 280);
  if ( v13 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v13 + 24))(
             *(_QWORD *)(v13 + 64),
             *(unsigned int *)(a1 + 272),
             *(_QWORD *)(v13 + 40));
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraController :: public void .ctor()
// RVA 0x4E6F8D4-0x4E6F9B4
void __fastcall Liv_Lck_Tablet_LCKCameraController___ctor(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x20

  if ( (byte_6E38B37[2034] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Tablet);
    byte_6E38B37[2034] = 1;
  }
  v2 = StringLiteral_LCK_Tablet;
  *(_BYTE *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 48) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GameObject___ctor__);
  *(_QWORD *)(a1 + 56) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v3);
  *(_DWORD *)(a1 + 88) = 2;
  *(_DWORD *)(a1 + 256) = 1065353216;
  *(_WORD *)(a1 + 260) = 257;
  *(_QWORD *)(a1 + 80) = 0x41C800003F400000LL;
  *(_DWORD *)(a1 + 264) = 1;
  *(_BYTE *)(a1 + 269) = 1;
  JUMPOUT(0x62F49EC);
}


// ===== LCKCameraController.<OnQualityOptionSelected> :: private void MoveNext()
// RVA 0x4E6F9B4-0x4E6FD58
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__OnQualityOptionSelected_d__49__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        int a18,
        __int64 a19,
        __int64 a20)
{
  int v21; // w8
  __int64 v22; // x20
  __int64 active; // x0
  __int64 v24; // x8
  __int64 result; // x0
  __int64 v26; // x8
  __int64 v27; // x0
  char v28; // w21
  __int64 v29; // x1
  __int64 ResolutionInOrientation; // x0
  __int64 *v31; // x22
  __int64 v32; // x8
  __int64 v33; // x23
  __int64 v34; // x9
  _DWORD *v35; // x10
  __int64 v36; // x0
  void (__fastcall *v37)(__int64 *, _QWORD, __int64 *, _QWORD); // x10
  __int64 v38; // x1
  __int64 v39; // x0
  __int64 *v40; // x22
  __int64 v41; // x8
  __int64 v42; // x23
  __int64 v43; // x9
  _DWORD *v44; // x10
  __int64 v45; // x0
  void (__fastcall *v46)(__int64 *, __int64, __int64 *, _QWORD); // x10
  __int64 v47; // x0
  int v48; // w1
  _QWORD **v49; // x20
  __int64 v50; // x0
  int v51; // w21
  _QWORD *v52; // x20
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // [xsp+8h] [xbp+8h]
  int v56; // [xsp+10h] [xbp+10h]
  __int64 v57; // [xsp+18h] [xbp+18h]
  int v58; // [xsp+20h] [xbp+20h]

  if ( (byte_6E38B37[2035] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_bool___LCKCameraController__OnQualityOptionSelected_d__49___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_bool__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_bool__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_bool__GetAwaiter__);
    byte_6E38B37[2035] = 1;
  }
  v21 = *a1;
  v22 = *((_QWORD *)a1 + 5);
  a20 = 0;
  a15 = 0;
  if ( v21 != 0 )
  {
    if ( v22 == 0 )
    {
LABEL_30:
      active = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_31:
      v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(active);
      if ( v48 == 1 )
      {
        v49 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v47);
        v50 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v50, **v49) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v49;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v51 = a15;
        v52 = *v49;
        *(&a14 + a15) = (__int64)v52;
        a15 = v51 + 1;
        ((void (*)(void))__cxa_end_catch)();
        *a1 = -2;
        result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetException)(
                   a1 + 2,
                   v52,
                   0);
        a15 = v51;
      }
      else
      {
        v53 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v47);
        v54 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v53);
        return Liv_Lck_Tablet_LCKCameraController__OnQualityOptionSelected_d__49__SetStateMachine(v54);
      }
      return result;
    }
    active = Liv_Lck_Tablet_LCKCameraController__StopEchoIfActiveAsync(v22, a2, a3, a4, a5, a6, a7, a8);
    if ( active == 0 )
      goto LABEL_31;
    a20 = ((__int64 (*)(void))System_Threading_Tasks_Task_bool___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_bool___get_IsCompleted)(
            &a20,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_bool__get_IsCompleted__)
        & 1) == 0 )
    {
      v24 = a20;
      *a1 = 0;
      *((_QWORD *)a1 + 13) = v24;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 26, 0);
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_bool___LCKCameraController__OnQualityOptionSelected_d__49_)(
               a1 + 2,
               &a20,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_bool___LCKCameraController__OnQualityOptionSelected_d__49___);
    }
  }
  else
  {
    v26 = *((_QWORD *)a1 + 13);
    *((_QWORD *)a1 + 13) = 0;
    *a1 = -1;
    a20 = v26;
  }
  v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_bool___GetResult)(
          &a20,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_bool__GetResult__);
  if ( v22 == 0 )
  {
    ResolutionInOrientation = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
    goto LABEL_28;
  }
  v28 = v27;
  v29 = *(unsigned int *)(v22 + 264);
  v57 = *(_QWORD *)(a1 + 17);
  v58 = a1[19];
  a16 = *(_QWORD *)(a1 + 15);
  ResolutionInOrientation = Liv_Lck_CameraResolutionDescriptor__GetResolutionInOrientation(&a16, v29, 0);
  v31 = *(__int64 **)(v22 + 32);
  if ( v31 == nullptr )
  {
LABEL_28:
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(ResolutionInOrientation);
LABEL_29:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v39);
    goto LABEL_30;
  }
  v32 = *v31;
  v33 = ResolutionInOrientation;
  v34 = *(unsigned __int16 *)(*v31 + 302);
  if ( *(_WORD *)(*v31 + 302) != 0 )
  {
    v35 = (_DWORD *)(*(_QWORD *)(v32 + 176) + 8LL);
    while ( *((_QWORD *)v35 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v34;
      v35 += 4;
      if ( v34 == 0 )
        goto LABEL_15;
    }
    v36 = v32 + 16LL * (*v35 + 35) + 312;
  }
  else
  {
LABEL_15:
    v36 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(v22 + 32),
            M_Liv_Lck_ILckService_TypeInfo,
            35);
  }
  v37 = *(void (__fastcall **)(__int64 *, _QWORD, __int64 *, _QWORD))v36;
  a16 = v33;
  a17 = v57;
  a18 = v58;
  v37(v31, 0, &a16, *(_QWORD *)(v36 + 8));
  v38 = *(unsigned int *)(v22 + 264);
  v56 = a1[24];
  v55 = *((_QWORD *)a1 + 11);
  a16 = *((_QWORD *)a1 + 10);
  v39 = Liv_Lck_CameraResolutionDescriptor__GetResolutionInOrientation(&a16, v38, 0);
  v40 = *(__int64 **)(v22 + 32);
  if ( v40 == nullptr )
    goto LABEL_29;
  v41 = *v40;
  v42 = v39;
  v43 = *(unsigned __int16 *)(*v40 + 302);
  if ( *(_WORD *)(*v40 + 302) != 0 )
  {
    v44 = (_DWORD *)(*(_QWORD *)(v41 + 176) + 8LL);
    while ( *((_QWORD *)v44 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v43;
      v44 += 4;
      if ( v43 == 0 )
        goto LABEL_22;
    }
    v45 = v41 + 16LL * (*v44 + 35) + 312;
  }
  else
  {
LABEL_22:
    v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(v22 + 32),
            M_Liv_Lck_ILckService_TypeInfo,
            35);
  }
  v46 = *(void (__fastcall **)(__int64 *, __int64, __int64 *, _QWORD))v45;
  a16 = v42;
  a17 = v55;
  a18 = v56;
  v46(v40, 1, &a16, *(_QWORD *)(v45 + 8));
  if ( (v28 & 1) != 0 )
    Liv_Lck_Tablet_LCKCameraController__RestartEcho(v22);
  *a1 = -2;
  return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult)(
           a1 + 2,
           0);
}


// ===== LCKCameraController.<OnQualityOptionSelected> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E6FD58-0x4E6FD64
void Liv_Lck_Tablet_LCKCameraController__OnQualityOptionSelected_d__49__SetStateMachine()
{
  JUMPOUT(0x51191BC);
}


// ===== LCKCameraController.<StopEchoIfActiveAsync> :: private void MoveNext()
// RVA 0x4E6FD64-0x4E700F8
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__StopEchoIfActiveAsync_d__76__MoveNext(
        int *a1,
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
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x22
  __int64 *v15; // x20
  __int64 v16; // x8
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 *v22; // x20
  __int64 v23; // x8
  __int64 v24; // x9
  _DWORD *v25; // x10
  __int64 v26; // x0
  unsigned int v27; // w20
  __int64 v28; // x0
  int v29; // w8
  int *v30; // x19
  __int64 result; // x0
  __int64 v32; // x8
  __int64 v33; // x0
  int v34; // w1
  _QWORD **v35; // x20
  __int64 v36; // x0
  int v37; // w21
  _QWORD *v38; // x20
  int *v39; // x19
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0

  if ( (byte_6E38B37[2036] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LCKCameraController__StopEchoIfActiveAsync_d__76___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    byte_6E38B37[2036] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a11 = 0;
  if ( v13 == 0 )
  {
    v20 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = 0;
    *a1 = -1;
    a12 = v20;
LABEL_26:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
      &a12,
      M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    v27 = 1;
    goto LABEL_27;
  }
  v14 = *((_QWORD *)a1 + 4);
  if ( v14 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_34;
  }
  v15 = *(__int64 **)(v14 + 32);
  if ( v15 == nullptr )
  {
LABEL_34:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_35:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_36:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_37:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
    if ( v34 == 1 )
    {
      v35 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v33);
      v36 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v36, **v35) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v35;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v37 = a11;
      v38 = *v35;
      *(&a10 + a11) = (__int64)v38;
      a11 = v37 + 1;
      ((void (*)(void))__cxa_end_catch)();
      *a1 = -2;
      v39 = a1 + 2;
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__TypeInfo)
                     + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v40 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__SetException__);
      result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___SetException)(
                 v39,
                 v38,
                 v40);
      a11 = v37;
    }
    else
    {
      v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v33);
      v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
      return Liv_Lck_Tablet_LCKCameraController__StopEchoIfActiveAsync_d__76__SetStateMachine(v42);
    }
    return result;
  }
  v16 = *v15;
  v17 = *(unsigned __int16 *)(*v15 + 302);
  if ( *(_WORD *)(*v15 + 302) != 0 )
  {
    v18 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
    while ( *((_QWORD *)v18 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v17;
      v18 += 4;
      if ( v17 == 0 )
        goto LABEL_10;
    }
    v19 = v16 + 16LL * (*v18 + 62) + 312;
  }
  else
  {
LABEL_10:
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(v14 + 32),
            M_Liv_Lck_ILckService_TypeInfo,
            62);
  }
  v21 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v19)(v15, *(_QWORD *)(v19 + 8));
  if ( v21 == 0 )
    goto LABEL_35;
  if ( *(_BYTE *)(v21 + 16) == 0 || *(_BYTE *)(v21 + 40) == 0 )
  {
    v27 = 0;
LABEL_27:
    v29 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__TypeInfo + 228LL);
    *a1 = -2;
    v30 = a1 + 2;
    if ( v29 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, _QWORD, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___SetResult)(
             v30,
             v27,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__SetResult__);
  }
  v22 = *(__int64 **)(v14 + 32);
  if ( v22 == nullptr )
    goto LABEL_36;
  v23 = *v22;
  v24 = *(unsigned __int16 *)(*v22 + 302);
  if ( *(_WORD *)(*v22 + 302) != 0 )
  {
    v25 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
    while ( *((_QWORD *)v25 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v24;
      v25 += 4;
      if ( v24 == 0 )
        goto LABEL_21;
    }
    v26 = v23 + 16LL * (*v25 + 61) + 312;
  }
  else
  {
LABEL_21:
    v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(v14 + 32),
            M_Liv_Lck_ILckService_TypeInfo,
            61);
  }
  v28 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v26)(v22, 0, *(_QWORD *)(v26 + 8));
  if ( v28 == 0 )
    goto LABEL_37;
  a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
          &a12,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
      & 1) != 0 )
    goto LABEL_26;
  v32 = a12;
  *a1 = 0;
  *((_QWORD *)a1 + 5) = v32;
  ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___AwaitUnsafeOnCompleted_TaskAwaiter_object___LCKCameraController__StopEchoIfActiveAsync_d__76_)(
           a1 + 2,
           &a12,
           a1,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LCKCameraController__StopEchoIfActiveAsync_d__76___);
}


// ===== LCKCameraController.<StopEchoIfActiveAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E700F8-0x4E70174
void Liv_Lck_Tablet_LCKCameraController__StopEchoIfActiveAsync_d__76__SetStateMachine()
{
  if ( (byte_6E38B37[2037] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__TypeInfo);
    byte_6E38B37[2037] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3ED8BC0);
}


// ===== LCKCameraController.<ToggleOrientation> :: private void MoveNext()
// RVA 0x4E70174-0x4E7053C
__int64 __fastcall Liv_Lck_Tablet_LCKCameraController__ToggleOrientation_d__78__MoveNext(
        int *a1,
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
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x20
  __int64 active; // x0
  __int64 v16; // x8
  __int64 result; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  char v20; // w21
  __int64 *v21; // x22
  __int64 v22; // x8
  __int64 v23; // x9
  _DWORD *v24; // x10
  __int64 v25; // x0
  __int64 *v26; // x23
  _BOOL4 v27; // w22
  __int64 v28; // x8
  __int64 v29; // x9
  _DWORD *v30; // x10
  __int64 v31; // x0
  long double v32; // q0
  __int64 v33; // x0
  __int64 CurrentModeCamera; // x22
  __int64 v35; // x0
  __int64 v36; // x0
  int v37; // w1
  _QWORD **v38; // x20
  __int64 v39; // x0
  int v40; // w21
  _QWORD *v41; // x20
  __int64 v42; // x0
  __int64 v43; // x0

  if ( (byte_6E38B37[2038] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_bool___LCKCameraController__ToggleOrientation_d__78___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_bool__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_bool__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_bool__GetAwaiter__);
    byte_6E38B37[2038] = 1;
  }
  v13 = *a1;
  v14 = *((_QWORD *)a1 + 5);
  a12 = 0;
  a11 = 0;
  if ( v13 == 0 )
  {
    v18 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -1;
    a12 = v18;
    goto LABEL_9;
  }
  if ( v14 == 0 )
  {
    active = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_36;
  }
  active = Liv_Lck_Tablet_LCKCameraController__StopEchoIfActiveAsync(v14, a2, a3, a4, a5, a6, a7, a8);
  if ( active == 0 )
  {
LABEL_36:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(active);
    goto LABEL_37;
  }
  a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_bool___GetAwaiter)();
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_bool___get_IsCompleted)(
          &a12,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_bool__get_IsCompleted__)
      & 1) == 0 )
  {
    v16 = a12;
    *a1 = 0;
    *((_QWORD *)a1 + 6) = v16;
    ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
    return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_bool___LCKCameraController__ToggleOrientation_d__78_)(
             a1 + 2,
             &a12,
             a1,
             M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_bool___LCKCameraController__ToggleOrientation_d__78___);
  }
LABEL_9:
  v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_bool___GetResult)(
          &a12,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_bool__GetResult__);
  v20 = v19;
  if ( (v19 & 1) != 0 )
    goto LABEL_20;
  if ( v14 == 0 )
  {
LABEL_41:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    goto LABEL_42;
  }
  v21 = *(__int64 **)(v14 + 32);
  if ( v21 != nullptr )
  {
    v22 = *v21;
    v23 = *(unsigned __int16 *)(*v21 + 302);
    if ( *(_WORD *)(*v21 + 302) != 0 )
    {
      v24 = (_DWORD *)(*(_QWORD *)(v22 + 176) + 8LL);
      while ( *((_QWORD *)v24 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v23;
        v24 += 4;
        if ( v23 == 0 )
          goto LABEL_16;
      }
      v25 = v22 + 16LL * (*v24 + 41) + 312;
    }
    else
    {
LABEL_16:
      v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              *(_QWORD *)(v14 + 32),
              M_Liv_Lck_ILckService_TypeInfo,
              41);
    }
    v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v25)(v21, *(_QWORD *)(v25 + 8));
    if ( v19 == 0 )
      goto LABEL_43;
    if ( *(_BYTE *)(v19 + 40) != 0 )
    {
LABEL_34:
      *a1 = -2;
      return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult)(
               a1 + 2,
               0);
    }
LABEL_20:
    if ( v14 != 0 )
    {
      v26 = *(__int64 **)(v14 + 32);
      v27 = *(_DWORD *)(v14 + 264) != 1;
      *(_DWORD *)(v14 + 264) = v27;
      if ( v26 != nullptr )
      {
        v28 = *v26;
        v29 = *(unsigned __int16 *)(*v26 + 302);
        if ( *(_WORD *)(*v26 + 302) != 0 )
        {
          v30 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
          while ( *((_QWORD *)v30 - 1) != M_Liv_Lck_ILckService_TypeInfo )
          {
            --v29;
            v30 += 4;
            if ( v29 == 0 )
              goto LABEL_26;
          }
          v31 = v28 + 16LL * (*v30 + 34) + 312;
        }
        else
        {
LABEL_26:
          v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v26,
                  M_Liv_Lck_ILckService_TypeInfo,
                  34);
        }
        (*(void (__fastcall **)(__int64 *, _BOOL4, _QWORD))v31)(v26, v27, *(_QWORD *)(v31 + 8));
        v33 = *(_QWORD *)(v14 + 112);
        if ( v33 != 0 )
        {
          LODWORD(v32) = 1149935616;
          if ( *(_DWORD *)(v14 + 264) != 1 )
            *(float *)&v32 = 352.0;
          ((void (__fastcall *)(long double, float))UnityEngine_RectTransform__set_sizeDelta)(v32, 624.0);
          CurrentModeCamera = Liv_Lck_Tablet_LCKCameraController__GetCurrentModeCamera(v14);
          Liv_Lck_Tablet_LCKCameraController__GetCurrentModeFOV(v14);
          v35 = Liv_Lck_Tablet_LCKCameraController__CalculateCorrectFOV(v14);
          if ( CurrentModeCamera != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__set_fieldOfView)(CurrentModeCamera, 0);
            if ( (v20 & 1) != 0 )
              Liv_Lck_Tablet_LCKCameraController__RestartEcho(v14);
            goto LABEL_34;
          }
          goto LABEL_40;
        }
LABEL_39:
        v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_40:
        v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
        goto LABEL_41;
      }
LABEL_38:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
      goto LABEL_39;
    }
LABEL_37:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    goto LABEL_38;
  }
LABEL_42:
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_43:
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  if ( v37 == 1 )
  {
    v38 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v36);
    v39 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v39, **v38) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v38;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v40 = a11;
    v41 = *v38;
    *(&a10 + a11) = (__int64)v41;
    a11 = v40 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetException)(
               a1 + 2,
               v41,
               0);
    a11 = v40;
  }
  else
  {
    v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v36);
    v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
    return Liv_Lck_Tablet_LCKCameraController__ToggleOrientation_d__78__SetStateMachine(v43);
  }
  return result;
}


// ===== LCKCameraController.<ToggleOrientation> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E7053C-0x4E70548
void Liv_Lck_Tablet_LCKCameraController__ToggleOrientation_d__78__SetStateMachine()
{
  JUMPOUT(0x51191BC);
}


