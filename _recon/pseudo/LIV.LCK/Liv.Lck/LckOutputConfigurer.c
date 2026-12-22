// ===== Liv.Lck.LckOutputConfigurer :: public void .ctor(ILckQualityConfig qualityConfig, ILckEventBus eventBus)
// RVA 0x4E2B860-0x4E2B8A0
__int64 __fastcall Liv_Lck_LckOutputConfigurer___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a3);
  return Liv_Lck_LckOutputConfigurer__ConfigureDefaultSettings(a1, a2);
}


// ===== Liv.Lck.LckOutputConfigurer :: private void ConfigureDefaultSettings(ILckQualityConfig qualityConfig)
// RVA 0x4E2B8A0-0x4E2BAF0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_LckOutputConfigurer__ConfigureDefaultSettings(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19)
{
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x20
  __int64 *v28; // x9
  __int64 v29; // x21
  __int64 v30; // x22
  __int64 v31; // x0
  __int64 result; // x0
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x19
  __int64 v38; // x0
  __int64 v39; // x1

  if ( (byte_6E38B37[939] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckQualityConfig_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_QualityOption__Find__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_QualityOption__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckOutputConfigurer___c__ConfigureDefaultSettings_b__19_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckOutputConfigurer___c_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_ConfigureDefaultSettings);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckOutputConfigurer_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__Failed_to_configure_default_output_settings___);
    byte_6E38B37[939] = 1;
  }
  if ( a2 == nullptr )
    goto LABEL_23;
  v21 = *a2;
  v22 = *(unsigned __int16 *)(*a2 + 302);
  if ( *(_WORD *)(*a2 + 302) != 0 )
  {
    v23 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
    while ( *((_QWORD *)v23 - 1) != M_Liv_Lck_ILckQualityConfig_TypeInfo )
    {
      --v22;
      v23 += 4;
      if ( v22 == 0 )
        goto LABEL_8;
    }
    v24 = v21 + 16LL * *v23 + 312;
  }
  else
  {
LABEL_8:
    v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a2, M_Liv_Lck_ILckQualityConfig_TypeInfo, 0);
  }
  v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v24)(a2, *(_QWORD *)(v24 + 8));
  v26 = M_Liv_Lck_LckOutputConfigurer___c_TypeInfo;
  v27 = v25;
  if ( *(_DWORD *)(M_Liv_Lck_LckOutputConfigurer___c_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckOutputConfigurer___c_TypeInfo);
    v26 = M_Liv_Lck_LckOutputConfigurer___c_TypeInfo;
  }
  v28 = *(__int64 **)(v26 + 184);
  v29 = v28[1];
  if ( v29 == 0 )
  {
    if ( *(_DWORD *)(v26 + 228) == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v26);
      v28 = *(__int64 **)(M_Liv_Lck_LckOutputConfigurer___c_TypeInfo + 184LL);
    }
    v30 = *v28;
    v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_QualityOption__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_QualityOption____ctor)(
      v29,
      v30,
      M_Method_Liv_Lck_LckOutputConfigurer___c__ConfigureDefaultSettings_b__19_0__,
      0);
    v31 = *(_QWORD *)(M_Liv_Lck_LckOutputConfigurer___c_TypeInfo + 184LL);
    *(_QWORD *)(v31 + 8) = v29;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 8, v29);
  }
  if ( v27 != 0
    && (((void (__fastcall *)(__int64 *__return_ptr, __int64, __int64, _QWORD))System_Collections_Generic_List_QualityOption___Find)(
          &a13,
          v27,
          v29,
          M_Method_System_Collections_Generic_List_QualityOption__Find__),
        a9 = *(_OWORD *)&a13,
        a10 = *(_OWORD *)&a15,
        a11 = *(_OWORD *)&a17,
        a12 = a19,
        (result = Liv_Lck_LckOutputConfigurer__ConfigureFromQualityConfig(a1, &a9)) != 0) )
  {
    if ( *(_BYTE *)(result + 16) == 0 )
    {
      v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
              StringLiteral_LCK__Failed_to_configure_default_output_settings___,
              *(_QWORD *)(result + 24),
              0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      return Liv_Lck_LckLog__LogError(
               v37,
               StringLiteral_ConfigureDefaultSettings,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckOutputConfigurer_cs,
               208,
               v33,
               v34,
               v35,
               v36);
    }
  }
  else
  {
LABEL_23:
    v38 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckOutputConfigurer__ConfigureFromQualityConfig(v38, v39);
  }
  return result;
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult ConfigureFromQualityConfig(QualityOption qualityOption)
// RVA 0x4E2BAF0-0x4E2BBFC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_LckOutputConfigurer__ConfigureFromQualityConfig(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int32x4_t a9,
        __int128 a10,
        __int128 a11,
        __int64 a12,
        __int128 a13,
        int a14,
        __int128 a15,
        int a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int64 a20)
{
  unsigned int v22; // w21
  __int128 v23; // q0
  __int64 v24; // x8
  __int128 v25; // q2
  unsigned int v26; // w20
  __int128 v27; // q1
  __int128 v28; // q2
  __int64 v29; // x8
  __int64 v30; // x0
  __int128 v31; // q1
  __int128 v32; // q2
  __int64 v33; // x8

  if ( (vmaxv_u16(vmovn_s32(vceqzq_s32(*(int32x4_t *)((char *)a2 + 12)))) & 1) != 0 || *((_DWORD *)a2 + 7) == 0 )
  {
    v22 = 0;
  }
  else
  {
    v23 = a2[1];
    v24 = *((_QWORD *)a2 + 6);
    v25 = a2[2];
    a17 = *a2;
    a18 = v23;
    a20 = v24;
    a19 = v25;
    a15 = *(__int128 *)((char *)&a17 + 12);
    a16 = HIDWORD(v23);
    Liv_Lck_LckOutputConfigurer__SetCameraTrackDescriptor(a1, 0, &a15);
    v22 = 1;
  }
  if ( (vmaxv_u16(vmovn_s32(vceqzq_s32(*((int32x4_t *)a2 + 2)))) & 1) != 0 || *((_DWORD *)a2 + 12) == 0 )
  {
    v26 = 0;
  }
  else
  {
    v27 = a2[1];
    v28 = a2[2];
    v29 = *((_QWORD *)a2 + 6);
    v30 = a1;
    v26 = 1;
    a17 = *a2;
    a18 = v27;
    a19 = v28;
    a20 = v29;
    a13 = v28;
    a14 = v29;
    Liv_Lck_LckOutputConfigurer__SetCameraTrackDescriptor(v30, 1, &a13);
  }
  v31 = a2[1];
  v32 = a2[2];
  v33 = *((_QWORD *)a2 + 6);
  a9 = (int32x4_t)*a2;
  a10 = v31;
  a11 = v32;
  a12 = v33;
  return Liv_Lck_LckOutputConfigurer__CreateQualityConfigurationResult(&a9, v22, v26);
}


// ===== Liv.Lck.LckOutputConfigurer :: private static bool IsValidDescriptor(CameraTrackDescriptor descriptor)
// RVA 0x4E2BBFC-0x4E2BC34
bool __fastcall Liv_Lck_LckOutputConfigurer__IsValidDescriptor(_DWORD *a1)
{
  return *a1 != 0 && a1[1] != 0 && a1[2] != 0 && a1[3] != 0 && a1[4] != 0;
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult SetCameraTrackDescriptor(LckCaptureType captureType, CameraTrackDescriptor trackDescriptor)
// RVA 0x4E2BC34-0x4E2BCE0
__int64 __fastcall Liv_Lck_LckOutputConfigurer__SetCameraTrackDescriptor(__int64 active, int a2, __int128 *a3)
{
  __int64 v5; // x19
  __int128 v6; // q0
  __int128 v7; // q0

  v5 = active;
  if ( (byte_6E38B37[934] & 1) == 0 )
  {
    active = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unknown_capture_type);
    byte_6E38B37[934] = 1;
  }
  if ( a2 == 1 )
  {
    v7 = *a3;
    *(_DWORD *)(v5 + 60) = *((_DWORD *)a3 + 4);
    *(_OWORD *)(v5 + 44) = v7;
  }
  else
  {
    if ( a2 != 0 )
      return Liv_Lck_LckResult__NewError(23, StringLiteral_Unknown_capture_type, a3);
    v6 = *a3;
    *(_DWORD *)(v5 + 40) = *((_DWORD *)a3 + 4);
    *(_OWORD *)(v5 + 24) = v6;
  }
  if ( *(_DWORD *)(v5 + 64) == a2 )
    active = Liv_Lck_LckOutputConfigurer__OnActiveCameraTrackDescriptorChanged(v5);
  return Liv_Lck_LckResult__NewSuccess(active);
}


// ===== Liv.Lck.LckOutputConfigurer :: private static LckResult CreateQualityConfigurationResult(QualityOption qualityOption, bool isRecordingValid, bool isStreamingValid)
// RVA 0x4E2BCE0-0x4E2BDD4
__int64 __fastcall Liv_Lck_LckOutputConfigurer__CreateQualityConfigurationResult(__int64 a1, char a2, char a3)
{
  _QWORD *v5; // x21
  __int64 v7; // x0
  __int64 v8; // x2

  v5 = (_QWORD *)a1;
  if ( (byte_6E38B37[944] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______Streaming);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_QualityOption__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___has_an_invalid_CameraTrackDescriptor_for_the_following_cap);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______Recording);
    byte_6E38B37[944] = 1;
  }
  if ( (a2 & 1) != 0 && (a3 & 1) != 0 )
    return Liv_Lck_LckResult__NewSuccess(a1);
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
         StringLiteral_QualityOption__,
         *v5,
         StringLiteral___has_an_invalid_CameraTrackDescriptor_for_the_following_cap,
         0);
  v8 = v7;
  if ( (a2 & 1) == 0 )
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v7, StringLiteral______Recording, 0);
  if ( (a3 & 1) == 0 )
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v8, StringLiteral______Streaming, 0);
  return Liv_Lck_LckResult__NewError(3, v8, v8);
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult<LckCaptureType> GetActiveCaptureType()
// RVA 0x4E2BDD4-0x4E2BE1C
void Liv_Lck_LckOutputConfigurer__GetActiveCaptureType()
{
  if ( (byte_6E38B37[932] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_LckCaptureType__NewSuccess__);
    byte_6E38B37[932] = 1;
  }
  JUMPOUT(0x39823D0);
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult SetActiveCaptureType(LckCaptureType captureType)
// RVA 0x4E2BE1C-0x4E2BE3C
__int64 __fastcall Liv_Lck_LckOutputConfigurer__SetActiveCaptureType(
        __int64 active,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30

  if ( *(_DWORD *)(active + 64) != a2 )
  {
    *(&a9 - 2) = v9;
    *(_DWORD *)(active + 64) = a2;
    active = Liv_Lck_LckOutputConfigurer__OnActiveCameraTrackDescriptorChanged(active);
  }
  return Liv_Lck_LckResult__NewSuccess(active);
}


// ===== Liv.Lck.LckOutputConfigurer :: private void OnActiveCameraTrackDescriptorChanged()
// RVA 0x4E2BE3C-0x4E2BE9C
__int64 __fastcall Liv_Lck_LckOutputConfigurer__OnActiveCameraTrackDescriptorChanged(__int64 a1)
{
  __int64 ActiveCameraTrackDescriptor; // x0
  __int64 v3; // x20
  __int64 v5; // x0

  if ( (byte_6E38B37[942] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Result__);
    byte_6E38B37[942] = 1;
  }
  ActiveCameraTrackDescriptor = Liv_Lck_LckOutputConfigurer__GetActiveCameraTrackDescriptor(a1);
  if ( ActiveCameraTrackDescriptor != 0 )
  {
    v3 = *(_QWORD *)(ActiveCameraTrackDescriptor + 40);
    Liv_Lck_LckOutputConfigurer__TriggerCameraFramerateChangedEvent(
      a1,
      *(unsigned int *)(ActiveCameraTrackDescriptor + 52));
    return Liv_Lck_LckOutputConfigurer__TriggerCameraResolutionChangedEvent(a1, v3);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckOutputConfigurer__SetActiveVideoFramerate(v5);
  }
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult SetActiveVideoFramerate(uint framerate)
// RVA 0x4E2BE9C-0x4E2BED0
__int64 __fastcall Liv_Lck_LckOutputConfigurer__SetActiveVideoFramerate(
        _DWORD *a1,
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
  int v10; // w8
  _DWORD *v11; // x8
  __int64 v12; // x0

  v10 = a1[16];
  if ( v10 == 1 )
  {
    v11 = a1 + 14;
    goto LABEL_5;
  }
  if ( v10 == 0 )
  {
    v11 = a1 + 9;
LABEL_5:
    *(&a9 - 2) = v9;
    *v11 = a2;
    v12 = Liv_Lck_LckOutputConfigurer__TriggerCameraFramerateChangedEvent(a1, a2);
    return Liv_Lck_LckResult__NewSuccess(v12);
  }
  return Liv_Lck_LckOutputConfigurer__NewUnknownCaptureTypeError();
}


// ===== Liv.Lck.LckOutputConfigurer :: private static LckResult NewUnknownCaptureTypeError()
// RVA 0x4E2BED0-0x4E2BF14
__int64 __fastcall Liv_Lck_LckOutputConfigurer__NewUnknownCaptureTypeError(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (byte_6E38B37[945] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unknown_capture_type);
    byte_6E38B37[945] = 1;
  }
  return Liv_Lck_LckResult__NewError(23, StringLiteral_Unknown_capture_type, a3);
}


// ===== Liv.Lck.LckOutputConfigurer :: private void TriggerCameraFramerateChangedEvent(uint framerate)
// RVA 0x4E2BF14-0x4E2C014
__int64 __fastcall Liv_Lck_LckOutputConfigurer__TriggerCameraFramerateChangedEvent(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 *v13; // x19
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x9
  __int64 v19; // x1
  __int64 v20; // x2
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v25; // x0

  if ( (byte_6E38B37[941] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CameraFramerateChangedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__NewSuccess__);
    byte_6E38B37[941] = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Liv_Lck_LckResult_uint___NewSuccess)(
          a2,
          M_Method_Liv_Lck_LckResult_uint__NewSuccess__);
  v13 = *(__int64 **)(a1 + 16);
  a10 = v12;
  v14 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, v12);
  if ( v13 != nullptr )
  {
    v15 = *v13;
    v16 = a10;
    v17 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CameraFramerateChangedEvent___;
    v18 = *(unsigned __int16 *)(*v13 + 302);
    v19 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CameraFramerateChangedEvent___ + 32LL);
    v20 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CameraFramerateChangedEvent___ + 80LL);
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v21 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
      while ( *((_QWORD *)v21 - 1) != v19 )
      {
        --v18;
        v21 += 4;
        if ( v18 == 0 )
          goto LABEL_8;
      }
      v22 = v15 + 16LL * (*v21 + (int)v20) + 312;
    }
    else
    {
LABEL_8:
      v22 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v13, v19, v20);
    }
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v22 + 8), v17);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v23 + 8))(v13, v16, v23);
  }
  else
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    return Liv_Lck_LckOutputConfigurer__SetActiveVideoBitrate(v25);
  }
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult SetActiveVideoBitrate(uint bitrate)
// RVA 0x4E2C014-0x4E2C03C
__int64 __fastcall Liv_Lck_LckOutputConfigurer__SetActiveVideoBitrate(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // w8
  _DWORD *v4; // x8

  v3 = *(_DWORD *)(a1 + 64);
  if ( v3 == 1 )
  {
    v4 = (_DWORD *)(a1 + 52);
    goto LABEL_5;
  }
  if ( v3 == 0 )
  {
    v4 = (_DWORD *)(a1 + 32);
LABEL_5:
    *v4 = a2;
    return Liv_Lck_LckResult__NewSuccess(a1);
  }
  return Liv_Lck_LckOutputConfigurer__NewUnknownCaptureTypeError(a1, a2, a3);
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult SetActiveAudioBitrate(uint bitrate)
// RVA 0x4E2C03C-0x4E2C064
__int64 __fastcall Liv_Lck_LckOutputConfigurer__SetActiveAudioBitrate(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // w8
  _DWORD *v4; // x8

  v3 = *(_DWORD *)(a1 + 64);
  if ( v3 == 1 )
  {
    v4 = (_DWORD *)(a1 + 60);
    goto LABEL_5;
  }
  if ( v3 == 0 )
  {
    v4 = (_DWORD *)(a1 + 40);
LABEL_5:
    *v4 = a2;
    return Liv_Lck_LckResult__NewSuccess(a1);
  }
  return Liv_Lck_LckOutputConfigurer__NewUnknownCaptureTypeError(a1, a2, a3);
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult SetActiveResolution(CameraResolutionDescriptor resolution)
// RVA 0x4E2C064-0x4E2C074
__int64 Liv_Lck_LckOutputConfigurer__SetActiveResolution()
{
  return Liv_Lck_LckOutputConfigurer__SetResolution();
}


// ===== Liv.Lck.LckOutputConfigurer :: private LckResult SetResolution(LckCaptureType captureType, CameraResolutionDescriptor resolution)
// RVA 0x4E2C074-0x4E2C0B4
__int64 __fastcall Liv_Lck_LckOutputConfigurer__SetResolution(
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
  __int64 *v10; // x8
  int v11; // w9

  if ( (_DWORD)a2 == 1 )
  {
    v10 = (__int64 *)(a1 + 44);
  }
  else
  {
    if ( (_DWORD)a2 != 0 )
      return Liv_Lck_LckOutputConfigurer__NewUnknownCaptureTypeError(a1, a2, a3);
    v10 = (__int64 *)(a1 + 24);
  }
  v11 = *(_DWORD *)(a1 + 64);
  *v10 = a3;
  if ( v11 == (_DWORD)a2 )
  {
    *(&a9 - 2) = v9;
    a1 = Liv_Lck_LckOutputConfigurer__TriggerCameraResolutionChangedEvent(a1, a3);
  }
  return Liv_Lck_LckResult__NewSuccess(a1);
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult<CameraTrackDescriptor> GetCameraTrackDescriptor(LckCaptureType captureType)
// RVA 0x4E2C0B4-0x4E2C164
__int64 __fastcall Liv_Lck_LckOutputConfigurer__GetCameraTrackDescriptor(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        int a10)
{
  __int128 v12; // q0
  int v13; // w9

  if ( (byte_6E38B37[933] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckOutputConfigurer_NewUnknownCaptureTypeError_CameraTrackDescriptor___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__NewSuccess__);
    byte_6E38B37[933] = 1;
  }
  if ( a2 == 1 )
  {
    v12 = *(_OWORD *)(a1 + 44);
    v13 = *(_DWORD *)(a1 + 60);
  }
  else
  {
    if ( a2 != 0 )
      JUMPOUT(0x35379F4);
    v12 = *(_OWORD *)(a1 + 24);
    v13 = *(_DWORD *)(a1 + 40);
  }
  a9 = v12;
  a10 = v13;
  return ((__int64 (__fastcall *)(__int128 *, _QWORD))Liv_Lck_LckResult_CameraTrackDescriptor___NewSuccess)(
           &a9,
           M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__NewSuccess__);
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult SetCameraOrientation(LckCameraOrientation orientation)
// RVA 0x4E2C164-0x4E2C268
__int64 __fastcall Liv_Lck_LckOutputConfigurer__SetCameraOrientation(__int64 a1, unsigned int a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v8; // x2
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2

  if ( (byte_6E38B37[935] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SetCameraOrientation_failed_with_the_following_errors__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_______5);
    byte_6E38B37[935] = 1;
  }
  v4 = Liv_Lck_LckOutputConfigurer__SetCameraOrientation_0(a1, 0, a2);
  v5 = Liv_Lck_LckOutputConfigurer__SetCameraOrientation_0(a1, 1, a2);
  if ( v4 != 0 )
  {
    v6 = v5;
    if ( *(_BYTE *)(v4 + 16) != 0 )
    {
      if ( v5 != 0 )
      {
        if ( *(_BYTE *)(v5 + 16) != 0 )
          return Liv_Lck_LckResult__NewSuccess(v5);
        v9 = StringLiteral_SetCameraOrientation_failed_with_the_following_errors__;
        goto LABEL_12;
      }
    }
    else
    {
      v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
             StringLiteral_SetCameraOrientation_failed_with_the_following_errors__,
             StringLiteral_______5,
             *(_QWORD *)(v4 + 24),
             0);
      if ( v6 != 0 )
      {
        v9 = v5;
        if ( *(_BYTE *)(v6 + 16) != 0 )
          return Liv_Lck_LckResult__NewError(23, v9, v8);
LABEL_12:
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
               v9,
               StringLiteral_______5,
               *(_QWORD *)(v6 + 24),
               0);
        return Liv_Lck_LckResult__NewError(23, v9, v8);
      }
    }
  }
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Liv_Lck_LckOutputConfigurer__SetCameraOrientation_0(v10, v11, v12);
}


// ===== Liv.Lck.LckOutputConfigurer :: private LckResult SetCameraOrientation(LckCaptureType captureType, LckCameraOrientation orientation)
// RVA 0x4E2C268-0x4E2C2D8
__int64 __fastcall Liv_Lck_LckOutputConfigurer__SetCameraOrientation_0(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 Resolution; // x0
  unsigned __int64 ResolutionInOrientation; // x0
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7

  a10 = 0;
  Resolution = Liv_Lck_LckOutputConfigurer__GetResolution();
  a10 = Resolution;
  if ( (unsigned int)Resolution >= HIDWORD(Resolution) == a3 )
    return Liv_Lck_LckResult__NewSuccess(Resolution);
  ResolutionInOrientation = Liv_Lck_CameraResolutionDescriptor__GetResolutionInOrientation((unsigned int *)&a10, a3);
  return Liv_Lck_LckOutputConfigurer__SetResolution(a1, a2, ResolutionInOrientation, v16, v17, v18, v19, v20, a9);
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult<CameraTrackDescriptor> GetActiveCameraTrackDescriptor()
// RVA 0x4E2C2D8-0x4E2C388
__int64 __fastcall Liv_Lck_LckOutputConfigurer__GetActiveCameraTrackDescriptor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        int a10)
{
  int v11; // w8
  __int128 v12; // q0
  int v13; // w9

  if ( (byte_6E38B37[936] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckOutputConfigurer_NewUnknownCaptureTypeError_CameraTrackDescriptor___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__NewSuccess__);
    byte_6E38B37[936] = 1;
  }
  v11 = *(_DWORD *)(a1 + 64);
  if ( v11 == 1 )
  {
    v12 = *(_OWORD *)(a1 + 44);
    v13 = *(_DWORD *)(a1 + 60);
  }
  else
  {
    if ( v11 != 0 )
      JUMPOUT(0x35379F4);
    v12 = *(_OWORD *)(a1 + 24);
    v13 = *(_DWORD *)(a1 + 40);
  }
  a9 = v12;
  a10 = v13;
  return ((__int64 (__fastcall *)(__int128 *, _QWORD))Liv_Lck_LckResult_CameraTrackDescriptor___NewSuccess)(
           &a9,
           M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__NewSuccess__);
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult SetActiveCameraTrackDescriptor(CameraTrackDescriptor trackDescriptor)
// RVA 0x4E2C388-0x4E2C3B8
__int64 __fastcall Liv_Lck_LckOutputConfigurer__SetActiveCameraTrackDescriptor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        int a10)
{
  __int128 v10; // q0
  int v11; // w8
  int v12; // w1

  v10 = *(_OWORD *)a2;
  v11 = *(_DWORD *)(a2 + 16);
  v12 = *(_DWORD *)(a1 + 64);
  a9 = v10;
  a10 = v11;
  return Liv_Lck_LckOutputConfigurer__SetCameraTrackDescriptor(a1, v12, &a9);
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult<uint> GetNumberOfAudioChannels()
// RVA 0x4E2C3B8-0x4E2C3FC
void Liv_Lck_LckOutputConfigurer__GetNumberOfAudioChannels()
{
  if ( (byte_6E38B37[937] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__NewSuccess__);
    byte_6E38B37[937] = 1;
  }
  JUMPOUT(0x3982FA4);
}


// ===== Liv.Lck.LckOutputConfigurer :: public LckResult<uint> GetAudioSampleRate()
// RVA 0x4E2C3FC-0x4E2C4C0
__int64 __fastcall Liv_Lck_LckOutputConfigurer__GetAudioSampleRate(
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
  int v10; // w0
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (byte_6E38B37[938] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__NewError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__NewSuccess__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Invalid_audio_sample_rate_retrieved_from_audio_system___0_Hz);
    byte_6E38B37[938] = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_outputSampleRate)(0);
  if ( v10 > 0 )
    JUMPOUT(0x3982FA4);
  HIDWORD(a10) = v10;
  v11 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
          StringLiteral_Invalid_audio_sample_rate_retrieved_from_audio_system___0_Hz,
          v11,
          0);
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_LckResult_uint___NewError)(
           23,
           v12,
           M_Method_Liv_Lck_LckResult_uint__NewError__);
}


// ===== Liv.Lck.LckOutputConfigurer :: private static int DetermineAudioSystemSampleRate()
// RVA 0x4E2C4C0-0x4E2C4C8
void Liv_Lck_LckOutputConfigurer__DetermineAudioSystemSampleRate()
{
  JUMPOUT(0x62947FC);
}


// ===== Liv.Lck.LckOutputConfigurer :: private void TriggerCameraResolutionChangedEvent(CameraResolutionDescriptor resolution)
// RVA 0x4E2C4C8-0x4E2C5C8
__int64 __fastcall Liv_Lck_LckOutputConfigurer__TriggerCameraResolutionChangedEvent(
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
  __int64 v12; // x0
  __int64 *v13; // x19
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x9
  __int64 v19; // x1
  __int64 v20; // x2
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v25; // x0

  if ( (byte_6E38B37[940] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CameraResolutionChangedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraResolutionDescriptor__NewSuccess__);
    byte_6E38B37[940] = 1;
  }
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_Lck_LckResult_CameraResolutionDescriptor___NewSuccess)(
          a2,
          M_Method_Liv_Lck_LckResult_CameraResolutionDescriptor__NewSuccess__);
  v13 = *(__int64 **)(a1 + 16);
  a10 = v12;
  v14 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, v12);
  if ( v13 != nullptr )
  {
    v15 = *v13;
    v16 = a10;
    v17 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CameraResolutionChangedEvent___;
    v18 = *(unsigned __int16 *)(*v13 + 302);
    v19 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CameraResolutionChangedEvent___ + 32LL);
    v20 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CameraResolutionChangedEvent___ + 80LL);
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v21 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
      while ( *((_QWORD *)v21 - 1) != v19 )
      {
        --v18;
        v21 += 4;
        if ( v18 == 0 )
          goto LABEL_8;
      }
      v22 = v15 + 16LL * (*v21 + (int)v20) + 312;
    }
    else
    {
LABEL_8:
      v22 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v13, v19, v20);
    }
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v22 + 8), v17);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v23 + 8))(v13, v16, v23);
  }
  else
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    return Liv_Lck_LckOutputConfigurer__GetResolution(v25);
  }
}


// ===== Liv.Lck.LckOutputConfigurer :: private CameraResolutionDescriptor GetResolution(LckCaptureType captureType)
// RVA 0x4E2C5C8-0x4E2C61C
__int64 __fastcall Liv_Lck_LckOutputConfigurer__GetResolution(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 CameraTrackDescriptor; // x0
  __int64 v12; // x0

  if ( (byte_6E38B37[943] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Result__);
    byte_6E38B37[943] = 1;
  }
  CameraTrackDescriptor = Liv_Lck_LckOutputConfigurer__GetCameraTrackDescriptor(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( CameraTrackDescriptor != 0 )
    return *(_QWORD *)(CameraTrackDescriptor + 40);
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckOutputConfigurer__GetCameraOrientation(v12);
}


// ===== Liv.Lck.LckOutputConfigurer :: private static LckCameraOrientation GetCameraOrientation(CameraResolutionDescriptor resolution)
// RVA 0x4E2C61C-0x4E2C62C
bool __fastcall Liv_Lck_LckOutputConfigurer__GetCameraOrientation(__int64 a1)
{
  return (unsigned int)a1 >= HIDWORD(a1);
}


// ===== LckOutputConfigurer.<> :: private static void .cctor()
// RVA 0x4E2C62C-0x4E2C694
void Liv_Lck_LckOutputConfigurer___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[946] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckOutputConfigurer___c_TypeInfo);
    byte_6E38B37[946] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckOutputConfigurer___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Liv_Lck_LckOutputConfigurer___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== LckOutputConfigurer.<> :: public void .ctor()
// RVA 0x4E2C694-0x4E2C69C
void Liv_Lck_LckOutputConfigurer___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckOutputConfigurer.<> :: internal bool <ConfigureDefaultSettings>b__19_0(QualityOption option)
// RVA 0x4E2C69C-0x4E2C6A8
__int64 __fastcall Liv_Lck_LckOutputConfigurer___c___ConfigureDefaultSettings_b__19_0(__int64 a1, __int64 a2)
{
  return *(_BYTE *)(a2 + 8) & 1;
}


