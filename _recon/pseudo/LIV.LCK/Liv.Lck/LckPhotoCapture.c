// ===== Liv.Lck.LckPhotoCapture :: public void .ctor(ILckVideoTextureProvider videoTextureProvider, ILckEventBus eventBus, ILckTelemetryClient telemetryClient)
// RVA 0x4E1FB68-0x4E1FE18
__int64 __fastcall Liv_Lck_LckPhotoCapture___ctor(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x23
  __int64 v9; // x23
  __int64 v10; // x23
  __int64 v11; // x0
  __int64 *v12; // x20
  __int64 v13; // x8
  __int64 v14; // x9
  int *v15; // x10
  __int64 v16; // x0
  __int64 *v17; // x20
  __int64 v18; // x21
  __int64 v19; // x8
  __int64 v20; // x19
  __int64 v21; // x9
  __int64 v22; // x1
  __int64 v23; // x2
  _DWORD *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x2
  __int64 v28; // x0

  if ( (byte_6E38B37[806] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_ActiveCameraTrackTextureChangedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_ActiveCameraTrackTextureChangedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ILckVideoTextureProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPhotoCapture_OnCameraTrackTextureChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Action___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_Action__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSecondsRealtime_TypeInfo);
    byte_6E38B37[806] = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder___ctor_0)(v8, 256, 0);
  a1[6] = v8;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_Action__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object____ctor)(
    v9,
    M_Method_System_Collections_Generic_Queue_Action___ctor__);
  a1[7] = v9;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v9);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSecondsRealtime_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSecondsRealtime___ctor)(v10, 0, 0.1);
  a1[9] = v10;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v10);
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a2);
  a1[3] = a3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, a3);
  a1[4] = a4;
  v11 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, a4);
  v12 = (__int64 *)a1[2];
  if ( v12 == nullptr )
    goto LABEL_18;
  v13 = *v12;
  v14 = *(unsigned __int16 *)(*v12 + 302);
  if ( *(_WORD *)(*v12 + 302) != 0 )
  {
    v15 = (int *)(*(_QWORD *)(v13 + 176) + 8LL);
    while ( *((_QWORD *)v15 - 1) != M_ILckVideoTextureProvider_TypeInfo )
    {
      --v14;
      v15 += 4;
      if ( v14 == 0 )
        goto LABEL_8;
    }
    v16 = v13 + 16LL * *v15 + 312;
  }
  else
  {
LABEL_8:
    v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(a1[2], M_ILckVideoTextureProvider_TypeInfo, 0);
  }
  a1[5] = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v16)(v12, *(_QWORD *)(v16 + 8));
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5);
  v17 = (__int64 *)a1[3];
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_ActiveCameraTrackTextureChangedEvent__TypeInfo);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_LckEvents_ActiveCameraTrackTextureChangedEvent____ctor)(
          v18,
          a1,
          M_Method_Liv_Lck_LckPhotoCapture_OnCameraTrackTextureChanged__,
          0);
  if ( v17 != nullptr )
  {
    v19 = *v17;
    v20 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_ActiveCameraTrackTextureChangedEvent___;
    v21 = *(unsigned __int16 *)(*v17 + 302);
    v22 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_ActiveCameraTrackTextureChangedEvent___ + 32LL);
    v23 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_ActiveCameraTrackTextureChangedEvent___
                              + 80LL);
    if ( *(_WORD *)(*v17 + 302) != 0 )
    {
      v24 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
      while ( *((_QWORD *)v24 - 1) != v22 )
      {
        --v21;
        v24 += 4;
        if ( v21 == 0 )
          goto LABEL_15;
      }
      v25 = v19 + 16LL * (*v24 + (int)v23) + 312;
    }
    else
    {
LABEL_15:
      v25 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v17, v22, v23);
    }
    v26 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v25 + 8), v20);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v26 + 8))(v17, v18, v26);
  }
  else
  {
LABEL_18:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
    return Liv_Lck_LckPhotoCapture__OnCameraTrackTextureChanged(v28);
  }
}


// ===== Liv.Lck.LckPhotoCapture :: private void OnCameraTrackTextureChanged(LckEvents.ActiveCameraTrackTextureChangedEvent activeCameraTrackTextureChangedEvent)
// RVA 0x4E1FE18-0x4E1FE68
__int64 __fastcall Liv_Lck_LckPhotoCapture__OnCameraTrackTextureChanged(__int64 a1, __int64 a2)
{
  __int64 v4; // x0

  if ( (byte_6E38B37[807] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RenderTexture__get_Result__);
    byte_6E38B37[807] = 1;
  }
  if ( a2 != 0 )
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
    JUMPOUT(0x2D838E4);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckPhotoCapture__Capture(v4);
}


// ===== Liv.Lck.LckPhotoCapture :: public LckResult Capture()
// RVA 0x4E1FE68-0x4E201A4
__int64 __fastcall Liv_Lck_LckPhotoCapture__Capture(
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
        int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x20
  __int64 v16; // x2
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 Instance; // x0
  __int64 v24; // x0
  __int64 *v25; // x21
  __int64 v26; // x22
  __int64 v27; // x8
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (byte_6E38B37[808] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Settings_LckSettings_ImageFileFormat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPhotoCapture__Capture_b__13_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Action__Enqueue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_photo_targetResolutionX);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_capture_photo___No_render_texture_set_on_LckPhotoC);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_photo_format);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_photo_targetResolutionY);
    byte_6E38B37[808] = 1;
  }
  v15 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0) & 1) != 0 )
    return Liv_Lck_LckResult__NewError(
             11,
             StringLiteral_Failed_to_capture_photo___No_render_texture_set_on_LckPhotoC,
             v16);
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v18,
    M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
  v19 = *(_QWORD *)(a1 + 40);
  if ( v19 == 0 )
    goto LABEL_22;
  HIDWORD(a14) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 392LL))(
                   v19,
                   *(_QWORD *)(*(_QWORD *)v19 + 400LL));
  v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a14 + 4);
  if ( v18 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v18,
    StringLiteral_photo_targetResolutionX,
    v20,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  v21 = *(_QWORD *)(a1 + 40);
  if ( v21 == 0 )
    goto LABEL_22;
  LODWORD(a14) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 424LL))(
                   v21,
                   *(_QWORD *)(*(_QWORD *)v21 + 432LL));
  v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a14);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v18,
    StringLiteral_photo_targetResolutionY,
    v22,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  Instance = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( Instance == 0 )
    goto LABEL_22;
  a12 = *(_DWORD *)(Instance + 136);
  a10 = M_Liv_Lck_Settings_LckSettings_ImageFileFormat_TypeInfo;
  a11 = -1;
  v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v18,
    StringLiteral_photo_format,
    v24,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  v25 = *(__int64 **)(a1 + 32);
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
  Liv_Lck_Telemetry_LckTelemetryEvent___ctor_0(v26, 10, v18);
  if ( v25 == nullptr )
    goto LABEL_22;
  v27 = *v25;
  v28 = *(unsigned __int16 *)(*v25 + 302);
  if ( *(_WORD *)(*v25 + 302) != 0 )
  {
    v29 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
    while ( *((_QWORD *)v29 - 1) != M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo )
    {
      --v28;
      v29 += 4;
      if ( v28 == 0 )
        goto LABEL_16;
    }
    v30 = v27 + 16LL * *v29 + 312;
  }
  else
  {
LABEL_16:
    v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            v25,
            M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo,
            0);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v30)(v25, v26, *(_QWORD *)(v30 + 8));
  v31 = *(_QWORD *)(a1 + 56);
  v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v32,
    a1,
    M_Method_Liv_Lck_LckPhotoCapture__Capture_b__13_0__,
    0);
  if ( v31 != 0 )
  {
    v33 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Queue_object___Enqueue)(
            v31,
            v32,
            M_Method_System_Collections_Generic_Queue_Action__Enqueue__);
    if ( *(_BYTE *)(a1 + 64) == 0 )
      v33 = Liv_Lck_LckPhotoCapture__ProcessQueue(a1);
    return Liv_Lck_LckResult__NewSuccess(v33);
  }
  else
  {
LABEL_22:
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckPhotoCapture__ProcessQueue(v34);
  }
}


// ===== Liv.Lck.LckPhotoCapture :: private void ProcessQueue()
// RVA 0x4E201A4-0x4E20240
__int64 __fastcall Liv_Lck_LckPhotoCapture__ProcessQueue(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (byte_6E38B37[809] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Action__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Action__get_Count__);
    byte_6E38B37[809] = 1;
  }
  result = *(_QWORD *)(a1 + 56);
  if ( result == 0 )
  {
LABEL_9:
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckPhotoCapture__OnCaptureComplete(v4);
  }
  if ( *(int *)(result + 32) >= 1 && *(_BYTE *)(a1 + 64) == 0 )
  {
    *(_BYTE *)(a1 + 64) = 1;
    v3 = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Dequeue)();
    if ( v3 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v3 + 24))(*(_QWORD *)(v3 + 64), *(_QWORD *)(v3 + 40));
    goto LABEL_9;
  }
  return result;
}


// ===== Liv.Lck.LckPhotoCapture :: private void OnCaptureComplete(LckResult result)
// RVA 0x4E20240-0x4E20398
__int64 __fastcall Liv_Lck_LckPhotoCapture__OnCaptureComplete(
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
  __int64 *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x9
  __int64 v18; // x1
  __int64 v19; // x2
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (byte_6E38B37[810] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_PhotoCaptureSavedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_CopyImageToGalleryWhenReady);
    byte_6E38B37[810] = 1;
  }
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
    {
      Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady(a1);
      if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
      return Liv_Lck_LckMonoBehaviourMediator__StartCoroutine();
    }
    v13 = *(__int64 **)(a1 + 24);
    a10 = a2;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
    if ( v13 != nullptr )
    {
      v14 = *v13;
      v15 = a10;
      v16 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_PhotoCaptureSavedEvent___;
      v17 = *(unsigned __int16 *)(*v13 + 302);
      v18 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_PhotoCaptureSavedEvent___ + 32LL);
      v19 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_PhotoCaptureSavedEvent___ + 80LL);
      if ( *(_WORD *)(*v13 + 302) != 0 )
      {
        v20 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != v18 )
        {
          --v17;
          v20 += 4;
          if ( v17 == 0 )
            goto LABEL_13;
        }
        v21 = v14 + 16LL * (*v20 + (int)v19) + 312;
      }
      else
      {
LABEL_13:
        v21 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v13, v18, v19);
      }
      v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v21 + 8), v16);
      (*(void (__fastcall **)(__int64 *, __int64, __int64))(v22 + 8))(v13, v15, v22);
      *(_BYTE *)(a1 + 64) = 0;
      return Liv_Lck_LckPhotoCapture__ProcessQueue(a1);
    }
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady(v23);
}


// ===== Liv.Lck.LckPhotoCapture :: private IEnumerator CopyImageToGalleryWhenReady()
// RVA 0x4E20398-0x4E20404
__int64 __fastcall Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[811] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_d__17_TypeInfo);
    byte_6E38B37[811] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_d__17_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== LckPhotoCapture.<CopyImageToGalleryWhenReady> :: public void .ctor(int <>1__state)
// RVA 0x4E20404-0x4E2042C
__int64 __fastcall Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_d__17___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.LckPhotoCapture :: public void SetRenderTexture(RenderTexture renderTexture)
// RVA 0x4E2042C-0x4E20434
void __fastcall Liv_Lck_LckPhotoCapture__SetRenderTexture(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.LckPhotoCapture :: private void SaveRenderTextureToFile(string filePath, LckSettings.ImageFileFormat fileFormat, Action<LckResult> onCaptureComplete)
// RVA 0x4E20434-0x4E20668
__int64 __fastcall Liv_Lck_LckPhotoCapture__SaveRenderTextureToFile(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  __int64 v13; // x20
  _QWORD *v14; // x0
  __int64 *v15; // x22
  __int64 v16; // x21
  __int64 result; // x0
  __int64 v18; // x2
  __int64 v19; // x19
  __int64 v20; // x0
  _QWORD *v21; // x8
  __int64 v22; // x8
  int v23; // w0
  int v24; // w8
  __int64 v25; // x19
  __int64 v26; // x21
  __int64 v27; // x0

  if ( (byte_6E38B37[812] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_AsyncGPUReadbackRequest__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Rendering_AsyncGPUReadback_RequestIntoNativeArray_byte___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Unity_Collections_NativeArray_byte___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPhotoCapture___c__DisplayClass19_0__SaveRenderTextureToFile_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckPhotoCapture___c__DisplayClass19_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RenderTexture_is_null);
    byte_6E38B37[812] = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckPhotoCapture___c__DisplayClass19_0_TypeInfo);
  v14 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v13, 0);
  if ( v13 == 0 )
    goto LABEL_14;
  *(_DWORD *)(v13 + 32) = a3;
  *(_QWORD *)(v13 + 48) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, a2);
  *(_QWORD *)(v13 + 56) = a4;
  v15 = (__int64 *)(v13 + 56);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, a4);
  v16 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0);
  if ( (result & 1) == 0 )
  {
    v14 = *(_QWORD **)(a1 + 40);
    if ( v14 != nullptr )
    {
      v14 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v14 + 392LL))(v14, *(_QWORD *)(*v14 + 400LL));
      v21 = *(_QWORD **)(a1 + 40);
      *(_DWORD *)(v13 + 40) = (_DWORD)v14;
      if ( v21 != nullptr )
      {
        v14 = (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD *, _QWORD))(*v21 + 424LL))(
                v21,
                v21,
                *(_QWORD *)(*v21 + 432LL));
        v22 = *(_QWORD *)(a1 + 40);
        *(_DWORD *)(v13 + 44) = (_DWORD)v14;
        if ( v22 != 0 )
        {
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RenderTexture__get_graphicsFormat)(v22, 0);
          v24 = *(_DWORD *)(v13 + 40) * *(_DWORD *)(v13 + 44);
          *(_DWORD *)(v13 + 36) = v23;
          a9 = 0u;
          ((void (__fastcall *)(__int128 *, _QWORD, __int64, _QWORD, _QWORD))Unity_Collections_NativeArray_byte____ctor)(
            &a9,
            (unsigned int)(4 * v24),
            4,
            0,
            M_Method_Unity_Collections_NativeArray_byte___ctor___1);
          *(_OWORD *)(v13 + 16) = a9;
          v25 = *(_QWORD *)(a1 + 40);
          v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_AsyncGPUReadbackRequest__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_AsyncGPUReadbackRequest____ctor)(
            v26,
            v13,
            M_Method_Liv_Lck_LckPhotoCapture___c__DisplayClass19_0__SaveRenderTextureToFile_b__0__,
            0);
          return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Rendering_AsyncGPUReadback__RequestIntoNativeArray_byte_)(
                   v13 + 16,
                   v25,
                   0,
                   v26,
                   M_Method_UnityEngine_Rendering_AsyncGPUReadback_RequestIntoNativeArray_byte___);
        }
      }
    }
LABEL_14:
    v27 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v14);
    return Liv_Lck_LckPhotoCapture___c__DisplayClass19_0___ctor(v27);
  }
  v19 = *v15;
  if ( *v15 != 0 )
  {
    v20 = Liv_Lck_LckResult__NewError(11, StringLiteral_RenderTexture_is_null, v18);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v19 + 24))(
             *(_QWORD *)(v19 + 64),
             v20,
             *(_QWORD *)(v19 + 40));
  }
  return result;
}


// ===== LckPhotoCapture.<> :: public void .ctor()
// RVA 0x4E20668-0x4E20670
void Liv_Lck_LckPhotoCapture___c__DisplayClass19_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Liv.Lck.LckPhotoCapture :: private static void FillAlphaChannel(NativeArray<byte> narray)
// RVA 0x4E20670-0x4E2069C
__int64 __fastcall Liv_Lck_LckPhotoCapture__FillAlphaChannel(__int64 result, int a2)
{
  unsigned __int64 i; // x8

  if ( a2 >= 1 )
  {
    for ( i = 0; i < (unsigned int)a2; i += 4LL )
      *(_BYTE *)(result + 3 + i) = -1;
  }
  return result;
}


// ===== Liv.Lck.LckPhotoCapture :: public void Dispose()
// RVA 0x4E2069C-0x4E207B0
__int64 __fastcall Liv_Lck_LckPhotoCapture__Dispose(__int64 result)
{
  __int64 v1; // x21
  __int64 *v2; // x19
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x9
  __int64 v7; // x1
  __int64 v8; // x2
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x2

  v1 = result;
  if ( (byte_6E38B37[813] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_ActiveCameraTrackTextureChangedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_ActiveCameraTrackTextureChangedEvent___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPhotoCapture_OnCameraTrackTextureChanged__);
    byte_6E38B37[813] = 1;
  }
  v2 = *(__int64 **)(v1 + 24);
  if ( v2 != nullptr )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_ActiveCameraTrackTextureChangedEvent__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_ActiveCameraTrackTextureChangedEvent____ctor)(
      v3,
      v1,
      M_Method_Liv_Lck_LckPhotoCapture_OnCameraTrackTextureChanged__,
      0);
    v4 = *v2;
    v5 = M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_ActiveCameraTrackTextureChangedEvent___;
    v6 = *(unsigned __int16 *)(*v2 + 302);
    v7 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_ActiveCameraTrackTextureChangedEvent___
                   + 32LL);
    v8 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_ActiveCameraTrackTextureChangedEvent___
                             + 80LL);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v9 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
      while ( *((_QWORD *)v9 - 1) != v7 )
      {
        --v6;
        v9 += 4;
        if ( v6 == 0 )
          goto LABEL_8;
      }
      v10 = v4 + 16LL * (*v9 + (int)v8) + 312;
    }
    else
    {
LABEL_8:
      v10 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v2, v7, v8);
    }
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v10 + 8), v5);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v11 + 8))(v2, v3, v11);
  }
  return result;
}


// ===== Liv.Lck.LckPhotoCapture :: private static void .cctor()
// RVA 0x4E207B0-0x4E209B8
__int64 Liv_Lck_LckPhotoCapture___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 result; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[814] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckPhotoCapture_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckPhotoCapture_CopyOutputFileToPhotoGallery);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_exr);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_png);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_jpg);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckPhotoCapture_AsyncCallback);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckPhotoCapture_Capture);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_tga);
    byte_6E38B37[814] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      *(_QWORD *)(v0 + 32) = StringLiteral_exr;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
      if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v1 + 40) = StringLiteral_jpg;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
        if ( *(_DWORD *)(v1 + 24) > 2u )
        {
          *(_QWORD *)(v1 + 48) = StringLiteral_tga;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
          if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v1 + 56) = StringLiteral_png;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56);
            **(_QWORD **)(M_Liv_Lck_LckPhotoCapture_TypeInfo + 184LL) = v1;
            ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
              *(_QWORD *)(M_Liv_Lck_LckPhotoCapture_TypeInfo + 184LL),
              v1);
            v2 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__CreateMarker)(
                   StringLiteral_LckPhotoCapture_CopyOutputFileToPhotoGallery,
                   1,
                   0,
                   0,
                   0);
            v3 = StringLiteral_LckPhotoCapture_Capture;
            *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_LckPhotoCapture_TypeInfo + 184LL) + 8LL) = v2;
            v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__CreateMarker)(
                   v3,
                   1,
                   0,
                   0,
                   0);
            v5 = StringLiteral_LckPhotoCapture_AsyncCallback;
            *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_LckPhotoCapture_TypeInfo + 184LL) + 16LL) = v4;
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__CreateMarker)(
                       v5,
                       1,
                       0,
                       0,
                       0);
            *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_LckPhotoCapture_TypeInfo + 184LL) + 24LL) = result;
            return result;
          }
        }
      }
    }
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return Liv_Lck_LckPhotoCapture___Capture_b__13_0(v7);
}


// ===== Liv.Lck.LckPhotoCapture :: private void <Capture>b__13_0()
// RVA 0x4E209B8-0x4E20C58
__int64 __fastcall Liv_Lck_LckPhotoCapture___Capture_b__13_0(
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
        __int64 *a11,
        __int64 a12)
{
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x20
  __int64 Instance; // x0
  __int64 v17; // x23
  __int64 v18; // x20
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x21
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 Filename; // x22
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  unsigned int v34; // w21
  __int64 v35; // x22
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  __int64 v40; // x19
  __int64 *i; // x8
  __int64 result; // x0
  __int64 v43; // x0
  __int64 v44; // x19
  int v45; // w1
  __int64 v46; // x0
  __int64 v47; // x0

  if ( (byte_6E38B37[815] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPhotoCapture_OnCaptureComplete__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckPhotoCapture_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    byte_6E38B37[815] = 1;
  }
  v13 = M_Liv_Lck_LckPhotoCapture_TypeInfo;
  a12 = 0;
  if ( *(_DWORD *)(M_Liv_Lck_LckPhotoCapture_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_Liv_Lck_LckPhotoCapture_TypeInfo;
  }
  v14 = *(_QWORD *)(v13 + 184);
  v15 = *(_QWORD *)(v14 + 16);
  if ( v15 != 0 )
    ((void (__fastcall *)(_QWORD, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__BeginSample)(
      *(_QWORD *)(v14 + 16),
      0);
  a10 = 0;
  a11 = &a12;
  a12 = v15;
  Instance = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( Instance == 0 )
    goto LABEL_25;
  if ( *(_QWORD *)(a1 + 48) == 0 )
    goto LABEL_26;
  v17 = *(int *)(Instance + 136);
  ((void (__fastcall *)(_QWORD, _QWORD))System_Text_StringBuilder__Clear)(*(_QWORD *)(a1 + 48), 0);
  v18 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v25 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_temporaryCachePath)(0);
  v26 = M_Liv_Lck_LckPhotoCapture_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckPhotoCapture_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v26 = M_Liv_Lck_LckPhotoCapture_TypeInfo;
  }
  v27 = **(_QWORD **)(v26 + 184);
  if ( v27 == 0 )
    goto LABEL_27;
  if ( (unsigned int)v17 >= *(_DWORD *)(v27 + 24) )
    goto LABEL_28;
  Filename = Liv_Lck_Utilities_FileUtility__GenerateFilename(
               *(_QWORD *)(v27 + 8 * v17 + 32),
               0,
               v19,
               v20,
               v21,
               v22,
               v23,
               v24);
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_IO_Path__Combine)(v25, Filename, 0);
  v30 = v29;
  if ( v18 == 0 )
    goto LABEL_29;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v18, v29, 0);
  v31 = *(_QWORD *)(a1 + 48);
  if ( v31 == 0 )
    goto LABEL_30;
  v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 360LL))(v31, *(_QWORD *)(*(_QWORD *)v31 + 368LL));
  v33 = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( v33 == 0 )
    goto LABEL_31;
  v34 = *(_DWORD *)(v33 + 136);
  v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v35,
    a1,
    M_Method_Liv_Lck_LckPhotoCapture_OnCaptureComplete__,
    0);
  Liv_Lck_LckPhotoCapture__SaveRenderTextureToFile(a1, v32, v34, v35, v36, v37, v38, v39);
  v40 = 0;
  for ( i = &a12; ; i = a11 )
  {
    result = *i;
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__EndSample)(
                 result,
                 0);
    if ( v40 == 0 )
      break;
    Instance = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v40);
LABEL_25:
    Instance = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Instance);
LABEL_26:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Instance);
LABEL_27:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_28:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v26);
LABEL_29:
    v31 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v29, v30);
LABEL_30:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_31:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
    v44 = v43;
    if ( v45 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2CB0600)(&a10);
      v46 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v44);
      v47 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v46);
      return Liv_Lck_LckPhotoCapture___CopyImageToGalleryWhenReady_b__17_0(v47);
    }
    v40 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v43);
    a10 = v40;
    ((void (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Liv.Lck.LckPhotoCapture :: private void <CopyImageToGalleryWhenReady>b__17_0(bool success, string path)
// RVA 0x4E20C58-0x4E20D70
__int64 __fastcall Liv_Lck_LckPhotoCapture___CopyImageToGalleryWhenReady_b__17_0(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 Instance; // x21
  __int64 v20; // x19
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v28; // x0

  if ( (byte_6E38B37[816] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPhotoCapture___c__DisplayClass17_1__CopyImageToGalleryWhenReady_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckPhotoCapture___c__DisplayClass17_1_TypeInfo);
    byte_6E38B37[816] = 1;
  }
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckPhotoCapture___c__DisplayClass17_1_TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v17, 0);
  if ( v17 != 0 )
  {
    *(_QWORD *)(v17 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, a1);
    *(_QWORD *)(v17 + 24) = a3;
    *(_BYTE *)(v17 + 16) = a2 & 1;
    ((void (*)(void))unk_2D838E4)();
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Instance = Liv_Lck_LckMonoBehaviourMediator__get_Instance();
    v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
            v20,
            v17,
            M_Method_Liv_Lck_LckPhotoCapture___c__DisplayClass17_1__CopyImageToGalleryWhenReady_b__2__,
            0);
    if ( Instance != 0 )
      return Liv_Lck_LckMonoBehaviourMediator__EnqueueMainThreadAction(
               v18,
               v20,
               v21,
               v22,
               v23,
               v24,
               v25,
               v26,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
  }
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  return Liv_Lck_LckPhotoCapture___c__DisplayClass17_1___ctor(v28);
}


// ===== LckPhotoCapture.<> :: public void .ctor()
// RVA 0x4E20D70-0x4E20D78
void Liv_Lck_LckPhotoCapture___c__DisplayClass17_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckPhotoCapture.<> :: public void .ctor()
// RVA 0x4E20D78-0x4E20D80
void Liv_Lck_LckPhotoCapture___c__DisplayClass17_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckPhotoCapture.<> :: internal bool <CopyImageToGalleryWhenReady>b__1()
// RVA 0x4E20D80-0x4E20D98
__int64 __fastcall Liv_Lck_LckPhotoCapture___c__DisplayClass17_0___CopyImageToGalleryWhenReady_b__1(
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

  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x5269FA4);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckPhotoCapture___c__DisplayClass17_1___CopyImageToGalleryWhenReady_b__2(v10);
}


// ===== LckPhotoCapture.<> :: internal void <CopyImageToGalleryWhenReady>b__2()
// RVA 0x4E20D98-0x4E21028
__int64 __fastcall Liv_Lck_LckPhotoCapture___c__DisplayClass17_1___CopyImageToGalleryWhenReady_b__2(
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
  __int64 v11; // x20
  __int64 v12; // x8
  __int64 *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x22
  __int64 v16; // x21
  __int64 v17; // x9
  __int64 v18; // x1
  __int64 v19; // x2
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 *v23; // x20
  __int64 v24; // x8
  __int64 v25; // x22
  __int64 v26; // x21
  __int64 v27; // x9
  __int64 v28; // x1
  __int64 v29; // x2
  _DWORD *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  __int64 v39; // x0

  v10 = a1;
  if ( (byte_6E38B37[817] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_PhotoCaptureSavedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LCK_Failed_to_save_photo_to_gallery);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_CopyImageToGalleryWhenReady);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Photo_saved_to_gallery__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_copy_photo_to_Gallery);
    a1 = ((__int64 (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckPhotoCap);
    byte_6E38B37[817] = 1;
  }
  if ( *(_BYTE *)(v10 + 16) != 0 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
            StringLiteral_LCK_Photo_saved_to_gallery__,
            *(_QWORD *)(v10 + 24),
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    a1 = Liv_Lck_LckLog__Log(
           v11,
           StringLiteral_CopyImageToGalleryWhenReady,
           StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckPhotoCap,
           0x85u);
    v12 = *(_QWORD *)(v10 + 32);
    if ( v12 == 0 )
      goto LABEL_28;
    v13 = *(__int64 **)(v12 + 24);
    a10 = Liv_Lck_LckResult__NewSuccess(a1);
    a1 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a10);
    if ( v13 == nullptr )
      goto LABEL_28;
    v14 = *v13;
    v15 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_PhotoCaptureSavedEvent___;
    v16 = a10;
    v17 = *(unsigned __int16 *)(*v13 + 302);
    v18 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_PhotoCaptureSavedEvent___ + 32LL);
    v19 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_PhotoCaptureSavedEvent___ + 80LL);
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v20 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v20 - 1) != v18 )
      {
        --v17;
        v20 += 4;
        if ( v17 == 0 )
          goto LABEL_12;
      }
      v21 = v14 + 16LL * (*v20 + (int)v19) + 312;
    }
    else
    {
LABEL_12:
      v21 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v13, v18, v19);
    }
    v32 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v21 + 8), v15);
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v32 + 8))(v13, v16, v32);
  }
  else
  {
    v22 = *(_QWORD *)(v10 + 32);
    if ( v22 == 0 )
      goto LABEL_28;
    v23 = *(__int64 **)(v22 + 24);
    a10 = Liv_Lck_LckResult__NewError(15, StringLiteral_Failed_to_copy_photo_to_Gallery, a3);
    a1 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a10);
    if ( v23 == nullptr )
      goto LABEL_28;
    v24 = *v23;
    v25 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_PhotoCaptureSavedEvent___;
    v26 = a10;
    v27 = *(unsigned __int16 *)(*v23 + 302);
    v28 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_PhotoCaptureSavedEvent___ + 32LL);
    v29 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_PhotoCaptureSavedEvent___ + 80LL);
    if ( *(_WORD *)(*v23 + 302) != 0 )
    {
      v30 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
      while ( *((_QWORD *)v30 - 1) != v28 )
      {
        --v27;
        v30 += 4;
        if ( v27 == 0 )
          goto LABEL_19;
      }
      v31 = v24 + 16LL * (*v30 + (int)v29) + 312;
    }
    else
    {
LABEL_19:
      v31 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v23, v28, v29);
    }
    v33 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v31 + 8), v25);
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v33 + 8))(v23, v26, v33);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__LogError(
      StringLiteral_LCK_Failed_to_save_photo_to_gallery,
      StringLiteral_CopyImageToGalleryWhenReady,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckPhotoCap,
      141,
      v34,
      v35,
      v36,
      v37);
  }
  a1 = *(_QWORD *)(v10 + 32);
  if ( a1 != 0 )
  {
    *(_BYTE *)(a1 + 64) = 0;
    return Liv_Lck_LckPhotoCapture__ProcessQueue(a1);
  }
LABEL_28:
  v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Liv_Lck_LckPhotoCapture___c__DisplayClass19_0___SaveRenderTextureToFile_b__0(v39);
}


// ===== LckPhotoCapture.<> :: internal void <SaveRenderTextureToFile>b__0(AsyncGPUReadbackRequest request)
// RVA 0x4E21028-0x4E21290
__int64 __fastcall Liv_Lck_LckPhotoCapture___c__DisplayClass19_0___SaveRenderTextureToFile_b__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x20
  __int64 Instance; // x0
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x20
  __int64 v26; // x21
  __int64 v27; // x20
  __int64 v28; // x19
  __int64 *i; // x8
  __int64 result; // x0
  __int64 v31; // x0
  __int64 v32; // x19
  int v33; // w1
  __int64 v34; // x0
  __int64 v35; // x0

  a11 = a2;
  a12 = a3;
  if ( (byte_6E38B37[818] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckPhotoCapture_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Unity_Collections_NativeArray_byte__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPhotoCapture___c__DisplayClass19_0__SaveRenderTextureToFile_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPhotoCapture___c__DisplayClass19_0__SaveRenderTextureToFile_b__2__);
    byte_6E38B37[818] = 1;
  }
  v15 = M_Liv_Lck_LckPhotoCapture_TypeInfo;
  a14 = 0;
  if ( *(_DWORD *)(M_Liv_Lck_LckPhotoCapture_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_Liv_Lck_LckPhotoCapture_TypeInfo;
  }
  v16 = *(_QWORD *)(v15 + 184);
  v17 = *(_QWORD *)(v16 + 24);
  if ( v17 != 0 )
    ((void (__fastcall *)(_QWORD, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__BeginSample)(
      *(_QWORD *)(v16 + 24),
      0);
  a14 = v17;
  a9 = 0;
  a10 = &a14;
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Rendering_AsyncGPUReadbackRequest__get_hasError)(
          &a11,
          0)
      & 1) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))Unity_Collections_NativeArray_byte___Dispose)(
      a1 + 16,
      M_Method_Unity_Collections_NativeArray_byte__Dispose__);
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Instance = Liv_Lck_LckMonoBehaviourMediator__get_Instance();
    v25 = Instance;
    v26 = *(_QWORD *)(a1 + 88);
    if ( v26 == 0 )
    {
      v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
        v26,
        a1,
        M_Method_Liv_Lck_LckPhotoCapture___c__DisplayClass19_0__SaveRenderTextureToFile_b__2__,
        0);
      *(_QWORD *)(a1 + 88) = v26;
      Instance = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v26);
    }
    if ( v25 == 0 )
      goto LABEL_24;
    Liv_Lck_LckMonoBehaviourMediator__EnqueueMainThreadAction(Instance, v26, v19, v20, v21, v22, v23, v24);
  }
  else
  {
    v27 = *(_QWORD *)(a1 + 80);
    if ( v27 == 0 )
    {
      v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
        v27,
        a1,
        M_Method_Liv_Lck_LckPhotoCapture___c__DisplayClass19_0__SaveRenderTextureToFile_b__1__,
        0);
      *(_QWORD *)(a1 + 80) = v27;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v27);
    }
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run)(v27, 0);
  }
  v28 = 0;
  for ( i = &a14; ; i = a10 )
  {
    result = *i;
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__EndSample)(
                 result,
                 0);
    if ( v28 == 0 )
      break;
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v28);
LABEL_24:
    v31 = ((__int64 (*)(void))unk_2D83BE0)();
    v32 = v31;
    if ( v33 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2CB0600)(&a9);
      v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
      v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
      return Liv_Lck_LckPhotoCapture___c__DisplayClass19_0___SaveRenderTextureToFile_b__1(v35);
    }
    v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
    a9 = v28;
    ((void (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== LckPhotoCapture.<> :: internal void <SaveRenderTextureToFile>b__1()
// RVA 0x4E21290-0x4E21674
// local variable allocation has failed, the output may be wrong!
__int64 Liv_Lck_LckPhotoCapture___c__DisplayClass19_0___SaveRenderTextureToFile_b__1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 v16; // x19
  __int64 v17; // x21
  unsigned __int64 v18; // x20
  int v19; // w8
  unsigned __int64 i; // x8
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2
  int v24; // w8
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x0
  __int64 v28; // x1
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v32; // [xsp+8h] [xbp+8h] BYREF
  __int64 *v33; // [xsp+10h] [xbp+10h]
  __int64 *v34; // [xsp+18h] [xbp+18h]
  int *p_gr_offs; // [xsp+20h] [xbp+20h]
  void **p_vr_top; // [xsp+28h] [xbp+28h]
  void **p_gr_top; // [xsp+30h] [xbp+30h]
  __va_list_tag *v38; // [xsp+38h] [xbp+38h]
  __int64 *v39; // [xsp+40h] [xbp+40h]
  gcc_va_list va; // [xsp+48h] [xbp+48h] OVERLAPPED BYREF
  int v41; // [xsp+70h] [xbp+70h]
  __int64 v42; // [xsp+78h] [xbp+78h] BYREF
  __int64 v43; // [xsp+80h] [xbp+80h] BYREF
  __int64 v44; // [xsp+88h] [xbp+88h]
  __int64 v45; // [xsp+98h] [xbp+98h] BYREF

  v16 = a1;
  v45 = a1;
  if ( (byte_6E38B37[819] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_ImageConversion_EncodeNativeArrayToEXR_byte___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_ImageConversion_EncodeNativeArrayToJPG_byte___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_ImageConversion_EncodeNativeArrayToPNG_byte___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_ImageConversion_EncodeNativeArrayToTGA_byte___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckPhotoCapture_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Unity_Collections_NativeArray_byte__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Unity_Collections_NativeArray_byte__ToArray__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Unity_Collections_NativeArray_byte__get_IsCreated__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckPhotoCapture___c__DisplayClass19_0__SaveRenderTextureToFile_b__4__);
    byte_6E38B37[819] = 1;
  }
  v17 = *(_QWORD *)(v16 + 16);
  v18 = *(unsigned int *)(v16 + 24);
  v43 = 0;
  v44 = 0;
  v19 = *(_DWORD *)(M_Liv_Lck_LckPhotoCapture_TypeInfo + 228LL);
  v42 = 0;
  v41 = 0;
  va_start(va, a16);
  if ( v19 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (int)v18 >= 1 )
  {
    for ( i = 0; i < v18; i += 4LL )
      *(_BYTE *)(v17 + 3 + i) = -1;
    v16 = v45;
  }
  v32 = 0;
  v33 = &v43;
  v34 = &v45;
  p_gr_offs = &va[0].__gr_offs;
  v21 = *(_QWORD *)(v16 + 16);
  v22 = *(_QWORD *)(v16 + 24);
  v24 = *(_DWORD *)(v16 + 32);
  v23 = *(unsigned int *)(v16 + 36);
  v25 = *(unsigned int *)(v16 + 40);
  v26 = *(unsigned int *)(v16 + 44);
  p_vr_top = &va[0].__vr_top;
  p_gr_top = &va[0].__gr_top;
  v38 = va;
  v39 = &v42;
  if ( v24 == 2 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))UnityEngine_ImageConversion__EncodeNativeArrayToTGA_byte_)(
            v21,
            v22,
            v23,
            v25,
            v26,
            0,
            M_Method_UnityEngine_ImageConversion_EncodeNativeArrayToTGA_byte___);
  }
  else if ( v24 == 1 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_ImageConversion__EncodeNativeArrayToJPG_byte_)(
            v21,
            v22,
            v23,
            v25,
            v26,
            0,
            95,
            M_Method_UnityEngine_ImageConversion_EncodeNativeArrayToJPG_byte___);
  }
  else if ( v24 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))UnityEngine_ImageConversion__EncodeNativeArrayToPNG_byte_)(
            v21,
            v22,
            v23,
            v25,
            v26,
            0,
            M_Method_UnityEngine_ImageConversion_EncodeNativeArrayToPNG_byte___);
  }
  else
  {
    v27 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_ImageConversion__EncodeNativeArrayToEXR_byte_)(
            v21,
            v22,
            v23,
            v25,
            v26,
            0,
            0,
            M_Method_UnityEngine_ImageConversion_EncodeNativeArrayToEXR_byte___);
  }
  v43 = v27;
  v44 = v28;
  v29 = *(_QWORD *)(v45 + 48);
  v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD))Unity_Collections_NativeArray_byte___ToArray)(
          &v43,
          M_Method_Unity_Collections_NativeArray_byte__ToArray__);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_IO_File__WriteAllBytes)(v29, v30, 0);
  return ((__int64 (__fastcall *)(__int64 *))unk_2CB1960)(&v32);
}


// ===== LckPhotoCapture.<> :: internal void <SaveRenderTextureToFile>b__3()
// RVA 0x4E21674-0x4E216E4
__int64 __fastcall Liv_Lck_LckPhotoCapture___c__DisplayClass19_0___SaveRenderTextureToFile_b__3(
        __int64 result,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x19
  __int64 v4; // x19
  __int64 v5; // x1

  v3 = result;
  if ( (byte_6E38B37[820] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_save_photo_to_gallery);
    byte_6E38B37[820] = 1;
  }
  v4 = *(_QWORD *)(v3 + 56);
  if ( v4 != 0 )
  {
    v5 = Liv_Lck_LckResult__NewError(11, StringLiteral_Failed_to_save_photo_to_gallery, a3);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v4 + 24))(
             *(_QWORD *)(v4 + 64),
             v5,
             *(_QWORD *)(v4 + 40));
  }
  return result;
}


// ===== LckPhotoCapture.<> :: internal void <SaveRenderTextureToFile>b__4()
// RVA 0x4E216E4-0x4E21714
__int64 __fastcall Liv_Lck_LckPhotoCapture___c__DisplayClass19_0___SaveRenderTextureToFile_b__4(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x1

  v1 = *(_QWORD *)(result + 56);
  if ( v1 != 0 )
  {
    v2 = Liv_Lck_LckResult__NewSuccess(result);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v1 + 24))(
             *(_QWORD *)(v1 + 64),
             v2,
             *(_QWORD *)(v1 + 40));
  }
  return result;
}


// ===== LckPhotoCapture.<> :: internal void <SaveRenderTextureToFile>b__2()
// RVA 0x4E21714-0x4E21784
__int64 __fastcall Liv_Lck_LckPhotoCapture___c__DisplayClass19_0___SaveRenderTextureToFile_b__2(
        __int64 result,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x19
  __int64 v4; // x19
  __int64 v5; // x1

  v3 = result;
  if ( (byte_6E38B37[821] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AsyncGPUReadback_RequestIntoNativeArray_Failed);
    byte_6E38B37[821] = 1;
  }
  v4 = *(_QWORD *)(v3 + 56);
  if ( v4 != 0 )
  {
    v5 = Liv_Lck_LckResult__NewError(11, StringLiteral_AsyncGPUReadback_RequestIntoNativeArray_Failed, a3);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v4 + 24))(
             *(_QWORD *)(v4 + 64),
             v5,
             *(_QWORD *)(v4 + 40));
  }
  return result;
}


// ===== LckPhotoCapture.<CopyImageToGalleryWhenReady> :: private void System.IDisposable.Dispose()
// RVA 0x4E21784-0x4E217B8
__int64 __fastcall Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_d__17__System_IDisposable_Dispose(
        __int64 result)
{
  int v1; // w8
  __int64 v2; // x8

  v1 = *(_DWORD *)(result + 16);
  if ( v1 == 2 || v1 == -3 )
  {
    v2 = *(_QWORD *)(result + 40);
    *(_DWORD *)(result + 16) = -1;
    if ( v2 != 0 )
      JUMPOUT(0x629B2D0);
  }
  return result;
}


// ===== LckPhotoCapture.<CopyImageToGalleryWhenReady> :: private bool MoveNext()
// RVA 0x4E217B8-0x4E21B0C
__int64 __fastcall Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_d__17__MoveNext(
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
        __int64 *a11,
        __int64 a12)
{
  __int64 v12; // x20
  unsigned int v13; // w8
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x20
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x21
  __int64 Instance; // x0
  __int64 v38; // x22
  __int64 v39; // x23
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  __int64 v44; // x19
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x19
  int v49; // w1
  __int64 v50; // x19
  __int64 v51; // x0
  __int64 v52; // x0

  v12 = a1;
  a12 = a1;
  if ( (byte_6E38B37[822] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_b__17_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckPhotoCapture_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPhotoCapture___c__DisplayClass17_0__CopyImageToGalleryWhenReady_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckPhotoCapture___c__DisplayClass17_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitUntil_TypeInfo);
    byte_6E38B37[822] = 1;
  }
  v13 = *(_DWORD *)(v12 + 16);
  a10 = 0;
  a11 = &a12;
  if ( v13 < 2 )
  {
    v14 = *(_QWORD *)(v12 + 32);
    *(_DWORD *)(v12 + 16) = -1;
    if ( v14 != 0 )
    {
      v15 = *(_QWORD *)(v14 + 48);
      if ( v15 != 0 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 360LL))(
                v15,
                *(_QWORD *)(*(_QWORD *)v15 + 368LL));
        if ( (Liv_Lck_Utilities_FileUtility__IsFileLocked(v16, 0, v17, v18, v19, v20, v21, v22) & 1) != 0 )
        {
          v23 = *(_QWORD *)(v14 + 48);
          if ( v23 == 0 )
          {
LABEL_27:
            v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
            v48 = v47;
            if ( v49 == 1 )
            {
              v50 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v47);
              a10 = v50;
              ((void (*)(void))__cxa_end_catch)();
              if ( v50 == 0 )
                return 0;
              ((void (__fastcall *)(__int64 **))unk_2CB1DA8)(&a11);
              v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v50);
            }
            ((void (__fastcall *)(__int64 *))unk_2CB1A8C)(&a10);
            v51 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v48);
            v52 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v51);
            return Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_d__17____m__Finally1(v52);
          }
          v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 360LL))(
                  v23,
                  *(_QWORD *)(*(_QWORD *)v23 + 368LL));
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_IO_File__Exists)(v24, 0) & 1) != 0 )
          {
            v25 = a12;
            *(_QWORD *)(a12 + 24) = *(_QWORD *)(v14 + 72);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 24);
            *(_DWORD *)(a12 + 16) = 1;
            return 1;
          }
        }
        v28 = M_Liv_Lck_LckPhotoCapture_TypeInfo;
        if ( *(_DWORD *)(M_Liv_Lck_LckPhotoCapture_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v28 = M_Liv_Lck_LckPhotoCapture_TypeInfo;
        }
        v29 = *(_QWORD *)(v28 + 184);
        v30 = *(_QWORD *)(v29 + 8);
        if ( v30 != 0 )
          ((void (__fastcall *)(_QWORD, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__BeginSample)(
            *(_QWORD *)(v29 + 8),
            0);
        v31 = a12;
        *(_QWORD *)(a12 + 40) = v30;
        v32 = M_Liv_Lck_LckPhotoCapture___c__DisplayClass17_0_TypeInfo;
        *(_DWORD *)(v31 + 16) = -3;
        v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v32);
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v33, 0);
        if ( v33 != 0 )
        {
          *(_QWORD *)(v33 + 24) = v14;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 24, v14);
          v35 = *(_QWORD *)(v14 + 48);
          if ( v35 != 0 )
          {
            v36 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v35 + 360LL))(
                    v35,
                    *(_QWORD *)(*(_QWORD *)v35 + 368LL));
            Instance = Liv_Lck_Settings_LckSettings__get_Instance();
            if ( Instance != 0 )
            {
              v38 = *(_QWORD *)(Instance + 80);
              v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__string__TypeInfo);
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
                v39,
                v14,
                M_Method_Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_b__17_0__,
                0);
              *(_QWORD *)(v33 + 16) = Liv_Lck_Utilities_FileUtility__CopyToGallery(v36, v38, v39, 0, v40, v41, v42, v43);
              ((void (__fastcall *)(__int64))unk_2D838E4)(v33 + 16);
              v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_bool__TypeInfo);
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_bool____ctor)(
                v44,
                v33,
                M_Method_Liv_Lck_LckPhotoCapture___c__DisplayClass17_0__CopyImageToGalleryWhenReady_b__1__,
                0);
              v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitUntil_TypeInfo);
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_WaitUntil___ctor)(v45, v44, 0);
              v46 = a12;
              *(_QWORD *)(a12 + 24) = v45;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v46 + 24, v45);
              *(_DWORD *)(a12 + 16) = 2;
              return 1;
            }
            goto LABEL_26;
          }
LABEL_25:
          Instance = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_26:
          v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Instance);
          goto LABEL_27;
        }
LABEL_24:
        v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
        goto LABEL_25;
      }
    }
    else
    {
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
    goto LABEL_24;
  }
  if ( v13 != 2 )
    return 0;
  v27 = *(_QWORD *)(v12 + 40);
  *(_DWORD *)(v12 + 16) = -1;
  if ( v27 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__EndSample)(v27, 0);
    v12 = a12;
  }
  *(_QWORD *)(v12 + 40) = 0;
  return 0;
}


// ===== LckPhotoCapture.<CopyImageToGalleryWhenReady> :: private void <>m__Finally1()
// RVA 0x4E21B0C-0x4E21B2C
__int64 __fastcall Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_d__17____m__Finally1(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 16) = -1;
  if ( result != 0 )
    JUMPOUT(0x629B2D0);
  return result;
}


// ===== LckPhotoCapture.<CopyImageToGalleryWhenReady> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E21B2C-0x4E21B34
__int64 __fastcall Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_d__17__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckPhotoCapture.<CopyImageToGalleryWhenReady> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E21B34-0x4E21B6C
__int64 Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_d__17__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_d__17_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_d__17__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckPhotoCapture.<CopyImageToGalleryWhenReady> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E21B6C-0x4E21B74
__int64 __fastcall Liv_Lck_LckPhotoCapture__CopyImageToGalleryWhenReady_d__17__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


