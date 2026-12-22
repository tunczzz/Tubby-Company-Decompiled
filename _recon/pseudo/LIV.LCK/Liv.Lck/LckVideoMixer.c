// ===== Liv.Lck.LckVideoMixer :: public RenderTexture get_CameraTrackTexture()
// RVA 0x4E23910-0x4E23918
__int64 __fastcall Liv_Lck_LckVideoMixer__get_CameraTrackTexture(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== Liv.Lck.LckVideoMixer :: private void set_CameraTrackTexture(RenderTexture value)
// RVA 0x4E23918-0x4E23920
void __fastcall Liv_Lck_LckVideoMixer__set_CameraTrackTexture(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.LckVideoMixer :: public void .ctor(ILckOutputConfigurer outputConfigurer, ILckEventBus eventBus, ILckTelemetryClient telemetryClient)
// RVA 0x4E23920-0x4E23BAC
__int64 __fastcall Liv_Lck_LckVideoMixer___ctor(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 *v8; // x21
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x23
  __int64 v13; // x9
  __int64 v14; // x1
  __int64 v15; // x2
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x21
  __int64 v21; // x8
  __int64 v22; // x9
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x0

  if ( (byte_6E38B37[852] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_CameraResolutionChangedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ILckCamera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CameraResolutionChangedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Result__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckVideoMixer_OnCameraRegistered__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckVideoMixer_OnCameraUnregistered__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckVideoMixer_OnResolutionChanged__);
    byte_6E38B37[852] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 24) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a3);
  *(_QWORD *)(a1 + 32) = a4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a4);
  v8 = *(__int64 **)(a1 + 24);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_CameraResolutionChangedEvent__TypeInfo);
  v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_CameraResolutionChangedEvent____ctor)(
          v9,
          a1,
          M_Method_Liv_Lck_LckVideoMixer_OnResolutionChanged__,
          0);
  if ( v8 == nullptr )
    goto LABEL_22;
  v11 = *v8;
  v12 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CameraResolutionChangedEvent___;
  v13 = *(unsigned __int16 *)(*v8 + 302);
  v14 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CameraResolutionChangedEvent___ + 32LL);
  v15 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CameraResolutionChangedEvent___ + 80LL);
  if ( *(_WORD *)(*v8 + 302) != 0 )
  {
    v16 = (_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL);
    while ( *((_QWORD *)v16 - 1) != v14 )
    {
      --v13;
      v16 += 4;
      if ( v13 == 0 )
        goto LABEL_8;
    }
    v17 = v11 + 16LL * (*v16 + (int)v15) + 312;
  }
  else
  {
LABEL_8:
    v17 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v8, v14, v15);
  }
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v17 + 8), v12);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v18 + 8))(v8, v9, v18);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ILckCamera__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v19,
    a1,
    M_Method_Liv_Lck_LckVideoMixer_OnCameraRegistered__,
    0);
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckMediator__add_CameraRegistered(v19);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ILckCamera__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v20,
    a1,
    M_Method_Liv_Lck_LckVideoMixer_OnCameraUnregistered__,
    0);
  v10 = Liv_Lck_LckMediator__add_CameraUnregistered(v20);
  if ( a2 == nullptr )
    goto LABEL_22;
  v21 = *a2;
  v22 = *(unsigned __int16 *)(*a2 + 302);
  if ( *(_WORD *)(*a2 + 302) != 0 )
  {
    v23 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
    while ( *((_QWORD *)v23 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
    {
      --v22;
      v23 += 4;
      if ( v22 == 0 )
        goto LABEL_17;
    }
    v24 = v21 + 16LL * (*v23 + 10) + 312;
  }
  else
  {
LABEL_17:
    v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            a2,
            M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
            10);
  }
  v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v24)(a2, *(_QWORD *)(v24 + 8));
  if ( v10 != 0 )
  {
    v25 = *(_QWORD *)(v10 + 40);
    v26 = a1;
  }
  else
  {
LABEL_22:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
  }
  return Liv_Lck_LckVideoMixer__UpdateTextureResolution(v26, v25);
}


// ===== Liv.Lck.LckVideoMixer :: private void UpdateTextureResolution(CameraResolutionDescriptor resolution)
// RVA 0x4E23BAC-0x4E24100
__int64 Liv_Lck_LckVideoMixer__UpdateTextureResolution()
{
  return Liv_Lck_LckVideoMixer__InitCameraTexture();
}


// ===== Liv.Lck.LckVideoMixer :: public LckResult<ILckCamera> GetActiveCamera()
// RVA 0x4E24100-0x4E24148
void Liv_Lck_LckVideoMixer__GetActiveCamera()
{
  if ( (byte_6E38B37[853] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_ILckCamera__NewSuccess__);
    byte_6E38B37[853] = 1;
  }
  JUMPOUT(0x39827E0);
}


// ===== Liv.Lck.LckVideoMixer :: public LckResult ActivateCameraById(string cameraId, string monitorId)
// RVA 0x4E24148-0x4E24358
__int64 __fastcall Liv_Lck_LckVideoMixer__ActivateCameraById(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 CameraById; // x0
  __int64 v12; // x21
  __int64 *v13; // x23
  __int64 v14; // x8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 Cameras; // x0
  __int64 v19; // x0
  __int64 found; // x0
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 result; // x0
  __int64 *v28; // x21
  __int64 v29; // x8
  __int64 v30; // x22
  __int64 v31; // x9
  _DWORD *v32; // x10
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x1

  if ( (byte_6E38B37[854] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToList_ILckCamera___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[854] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  CameraById = Liv_Lck_LckMediator__GetCameraById(a2, a2, a3, a4, a5, a6, a7, a8);
  if ( CameraById != 0 )
  {
    v12 = CameraById;
    v13 = *(__int64 **)(a1 + 16);
    if ( v13 != nullptr )
    {
      v14 = *v13;
      v15 = *(unsigned __int16 *)(*v13 + 302);
      if ( *(_WORD *)(*v13 + 302) != 0 )
      {
        v16 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
        while ( *((_QWORD *)v16 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
        {
          --v15;
          v16 += 4;
          if ( v15 == 0 )
            goto LABEL_11;
        }
        v17 = v14 + 16LL * (*v16 + 2) + 312;
      }
      else
      {
LABEL_11:
        v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                *(_QWORD *)(a1 + 16),
                M_Liv_Lck_ILckCamera_TypeInfo,
                2);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v17)(v13, *(_QWORD *)(v17 + 8));
    }
    *(_QWORD *)(a1 + 16) = v12;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v12);
    v28 = *(__int64 **)(a1 + 16);
    if ( v28 == nullptr )
      goto LABEL_29;
    v29 = *v28;
    v30 = *(_QWORD *)(a1 + 48);
    v31 = *(unsigned __int16 *)(*v28 + 302);
    if ( *(_WORD *)(*v28 + 302) != 0 )
    {
      v32 = (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL);
      while ( *((_QWORD *)v32 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
      {
        --v31;
        v32 += 4;
        if ( v31 == 0 )
          goto LABEL_22;
      }
      v33 = v29 + 16LL * (*v32 + 1) + 312;
    }
    else
    {
LABEL_22:
      v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 16),
              M_Liv_Lck_ILckCamera_TypeInfo,
              1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v33)(v28, v30, *(_QWORD *)(v33 + 8));
    Liv_Lck_LckVideoMixer__TriggerActiveCameraChangedEvent(a1);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a3, 0) & 1) != 0 )
      return Liv_Lck_LckResult__NewSuccess();
    result = Liv_Lck_LckVideoMixer__UpdateMonitorTexture(a1, a3);
    if ( result != 0 )
    {
      if ( *(_BYTE *)(result + 16) != 0 )
        return Liv_Lck_LckResult__NewSuccess();
    }
    else
    {
LABEL_29:
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return Liv_Lck_LckResultMessageBuilder__BuildCameraIdNotFoundMessage(v34, v35);
    }
  }
  else
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Cameras = Liv_Lck_LckMediator__GetCameras();
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToList_object_)(
            Cameras,
            M_Method_System_Linq_Enumerable_ToList_ILckCamera___);
    found = Liv_Lck_LckResultMessageBuilder__BuildCameraIdNotFoundMessage(a2, v19);
    return Liv_Lck_LckResult__NewError(4, found, v21, v22, v23, v24, v25, v26);
  }
  return result;
}


// ===== Liv.Lck.LckVideoMixer :: private void TriggerActiveCameraChangedEvent()
// RVA 0x4E24578-0x4E245CC
__int64 __fastcall Liv_Lck_LckVideoMixer__TriggerActiveCameraChangedEvent(__int64 a1)
{
  __int64 v2; // x1

  if ( (byte_6E38B37[857] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_ILckCamera__NewSuccess__);
    byte_6E38B37[857] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Liv_Lck_LckResult_object___NewSuccess)(
         *(_QWORD *)(a1 + 16),
         M_Method_Liv_Lck_LckResult_ILckCamera__NewSuccess__);
  return Liv_Lck_LckVideoMixer__TriggerActiveCameraChangedEvent_0(a1, v2);
}


// ===== Liv.Lck.LckVideoMixer :: private LckResult UpdateMonitorTexture(string monitorId)
// RVA 0x4E245CC-0x4E24704
__int64 __fastcall Liv_Lck_LckVideoMixer__UpdateMonitorTexture(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 MonitorById; // x0
  __int64 v11; // x8
  __int64 v12; // x20
  __int64 v13; // x19
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 Monitors; // x0
  __int64 v18; // x0
  __int64 found; // x0
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7

  if ( (byte_6E38B37[860] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToList_ILckMonitor___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckMonitor_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[860] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  MonitorById = Liv_Lck_LckMediator__GetMonitorById(a2, a2, a3, a4, a5, a6, a7, a8);
  if ( MonitorById != 0 )
  {
    v11 = *(_QWORD *)MonitorById;
    v12 = MonitorById;
    v13 = *(_QWORD *)(a1 + 48);
    v14 = *(unsigned __int16 *)(*(_QWORD *)MonitorById + 302LL);
    if ( *(_WORD *)(*(_QWORD *)MonitorById + 302LL) != 0 )
    {
      v15 = (_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL);
      while ( *((_QWORD *)v15 - 1) != M_Liv_Lck_ILckMonitor_TypeInfo )
      {
        --v14;
        v15 += 4;
        if ( v14 == 0 )
          goto LABEL_10;
      }
      v16 = v11 + 16LL * (*v15 + 1) + 312;
    }
    else
    {
LABEL_10:
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              MonitorById,
              M_Liv_Lck_ILckMonitor_TypeInfo,
              1);
    }
    (*(void (__fastcall **)(__int64, __int64, _QWORD))v16)(v12, v13, *(_QWORD *)(v16 + 8));
    return Liv_Lck_LckResult__NewSuccess();
  }
  else
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Monitors = Liv_Lck_LckMediator__GetMonitors();
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToList_object_)(
            Monitors,
            M_Method_System_Linq_Enumerable_ToList_ILckMonitor___);
    found = Liv_Lck_LckResultMessageBuilder__BuildMonitorIdNotFoundMessage(a2, v18);
    return Liv_Lck_LckResult__NewError(5, found, v20, v21, v22, v23, v24, v25);
  }
}


// ===== Liv.Lck.LckVideoMixer :: public LckResult StopActiveCamera()
// RVA 0x4E24704-0x4E247C4
__int64 __fastcall Liv_Lck_LckVideoMixer__StopActiveCamera(__int64 a1)
{
  __int64 *v2; // x21
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0

  if ( (byte_6E38B37[855] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckCamera_TypeInfo);
    byte_6E38B37[855] = 1;
  }
  v2 = *(__int64 **)(a1 + 16);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * (*v5 + 2) + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
             *(_QWORD *)(a1 + 16),
             M_Liv_Lck_ILckCamera_TypeInfo,
             2);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
    *(_QWORD *)(a1 + 16) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 16, 0);
    Liv_Lck_LckVideoMixer__TriggerActiveCameraChangedEvent(a1);
  }
  return Liv_Lck_LckResult__NewSuccess();
}


// ===== Liv.Lck.LckVideoMixer :: public void Dispose()
// RVA 0x4E247C4-0x4E248A4
__int64 __fastcall Liv_Lck_LckVideoMixer__Dispose(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (byte_6E38B37[856] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ILckCamera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckVideoMixer_OnCameraRegistered__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckVideoMixer_OnCameraUnregistered__);
    byte_6E38B37[856] = 1;
  }
  Liv_Lck_LckVideoMixer__ReleaseCameraTrackTextures(a1);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ILckCamera__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v2,
    a1,
    M_Method_Liv_Lck_LckVideoMixer_OnCameraRegistered__,
    0);
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckMediator__remove_CameraRegistered(v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ILckCamera__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v3,
    a1,
    M_Method_Liv_Lck_LckVideoMixer_OnCameraUnregistered__,
    0);
  return Liv_Lck_LckMediator__remove_CameraUnregistered(v3);
}


// ===== Liv.Lck.LckVideoMixer :: private void ReleaseCameraTrackTextures()
// RVA 0x4E248A4-0x4E249C8
__int64 __fastcall Liv_Lck_LckVideoMixer__ReleaseCameraTrackTextures(__int64 a1)
{
  _QWORD *v2; // x19
  __int64 v3; // x20
  __int64 v4; // t1
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x1

  if ( (byte_6E38B37[859] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckVideoMix);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Released_camera_track_texture);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_ReleaseCameraTrackTextures);
    byte_6E38B37[859] = 1;
  }
  v4 = *(_QWORD *)(a1 + 48);
  v2 = (_QWORD *)(a1 + 48);
  v3 = v4;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0);
  if ( (result & 1) != 0 )
  {
    if ( *v2 != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_RenderTexture__Release)(*v2, 0);
      v6 = *v2;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v6, 0);
      *v2 = 0;
      ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v2, 0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Liv_Lck_LckLog__Log(
               StringLiteral_Released_camera_track_texture,
               StringLiteral_ReleaseCameraTrackTextures,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckVideoMix,
               0x6Du);
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_LckVideoMixer__TriggerActiveCameraChangedEvent_0(v7, v8);
    }
  }
  return result;
}


// ===== Liv.Lck.LckVideoMixer :: private void TriggerActiveCameraChangedEvent(LckResult<ILckCamera> result)
// RVA 0x4E249C8-0x4E24AA8
__int64 __fastcall Liv_Lck_LckVideoMixer__TriggerActiveCameraChangedEvent_0(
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
  __int64 *v12; // x19
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x9
  __int64 v18; // x1
  __int64 v19; // x2
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v24; // x0
  __int64 v25; // x1

  if ( (byte_6E38B37[858] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_ActiveCameraChangedEvent___);
    byte_6E38B37[858] = 1;
  }
  v12 = *(__int64 **)(a1 + 24);
  a10 = a2;
  v13 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
  if ( v12 != nullptr )
  {
    v14 = *v12;
    v15 = a10;
    v16 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_ActiveCameraChangedEvent___;
    v17 = *(unsigned __int16 *)(*v12 + 302);
    v18 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_ActiveCameraChangedEvent___ + 32LL);
    v19 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_ActiveCameraChangedEvent___ + 80LL);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v20 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v20 - 1) != v18 )
      {
        --v17;
        v20 += 4;
        if ( v17 == 0 )
          goto LABEL_8;
      }
      v21 = v14 + 16LL * (*v20 + (int)v19) + 312;
    }
    else
    {
LABEL_8:
      v21 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v12, v18, v19);
    }
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v21 + 8), v16);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v22 + 8))(v12, v15, v22);
  }
  else
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
    return Liv_Lck_LckResultMessageBuilder__BuildMonitorIdNotFoundMessage(v24, v25);
  }
}


// ===== Liv.Lck.LckVideoMixer :: private static RenderTexture InitializeTargetRenderTexture(CameraResolutionDescriptor cameraResolutionDescriptor)
// RVA 0x4E24CC8-0x4E24E24
__int64 __fastcall Liv_Lck_LckVideoMixer__InitializeTargetRenderTexture(
        unsigned __int64 a1,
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
        int a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        int a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        int a20)
{
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v24; // x0

  if ( (byte_6E38B37[861] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RenderTexture_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_RenderTexture);
    byte_6E38B37[861] = 1;
  }
  a20 = 0;
  a18 = 0u;
  a19 = 0u;
  a17 = 0u;
  ((void (__fastcall *)(__int128 *, _QWORD, unsigned __int64, __int64, __int64, _QWORD))UnityEngine_RenderTextureDescriptor___ctor_6)(
    &a17,
    (unsigned int)a1,
    HIDWORD(a1),
    8,
    92,
    0);
  a20 = 0;
  ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))UnityEngine_RenderTextureDescriptor__set_useMipMap)(&a17, 0, 0);
  DWORD2(a17) = 1;
  ((void (__fastcall *)(__int128 *, __int64, _QWORD))UnityEngine_RenderTextureDescriptor__set_sRGB)(&a17, 1, 0);
  a15 = a19;
  a13 = a17;
  a14 = a18;
  a16 = a20;
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_RenderTexture_TypeInfo);
  a9 = a13;
  a10 = a14;
  a11 = a15;
  a12 = a16;
  v22 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_RenderTexture___ctor_0)(v21, &a9, 0);
  if ( v21 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_RenderTexture__set_antiAliasing)(v21, 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Texture__set_filterMode)(v21, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
      v21,
      StringLiteral_LCK_RenderTexture,
      0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RenderTexture__Create)(v21, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Texture__GetNativeTexturePtr)(v21, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RenderTexture__GetNativeDepthBufferPtr)(v21, 0);
    return v21;
  }
  else
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    return Liv_Lck_LckVideoMixer__InitCameraTexture(v24);
  }
}


// ===== Liv.Lck.LckVideoMixer :: private void InitCameraTexture(CameraResolutionDescriptor resolution)
// RVA 0x4E24E24-0x4E253BC
__int64 __fastcall Liv_Lck_LckVideoMixer__InitCameraTexture(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned __int64 v14; // x21
  __int64 v15; // x20
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 Cameras; // x0
  __int64 v26; // x21
  __int64 result; // x0
  __int64 v28; // x8
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x9
  int *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x8
  __int64 v43; // x19
  __int64 v44; // x21
  __int64 v45; // x9
  __int64 v46; // x1
  __int64 v47; // x2
  _DWORD *v48; // x10
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x8
  __int64 v53; // x20
  __int64 v54; // x9
  int *v55; // x10
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x20
  __int64 v59; // x8
  __int64 v60; // x9
  int *v61; // x10
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x20
  __int64 v65; // x8
  __int64 v66; // x9
  int *v67; // x10
  __int64 v68; // x0
  __int64 v69; // x1
  __int64 v70; // x3
  __int64 v71; // x4
  __int64 v72; // x5
  __int64 v73; // x6
  __int64 v74; // x7
  int v75; // w22
  __int64 *v76; // x8
  __int64 v77; // x8
  __int64 v78; // x9
  int *v79; // x10
  __int64 v80; // x0
  __int64 v81; // x19
  __int64 v82; // x20
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x20
  int v88; // w1
  __int64 v89; // x0
  _DWORD *v90; // x0

  v14 = HIDWORD(a2);
  v15 = a2;
  if ( (byte_6E38B37[862] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_ILckCamera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_ILckCamera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_ActiveCameraTrackTextureChangedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RenderTexture__NewSuccess__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[862] = 1;
  }
  a14 = 0;
  if ( (_DWORD)v15 == 0 || (_DWORD)v14 == 0 )
    goto LABEL_70;
  Liv_Lck_LckVideoMixer__ReleaseCameraTrackTextures((__int64)a1);
  v24 = Liv_Lck_LckVideoMixer__InitializeTargetRenderTexture(v15, v17, v18, v19, v20, v21, v22, v23);
  a1[6] = v24;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v24);
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Cameras = Liv_Lck_LckMediator__GetCameras();
  v26 = a1[6];
  v15 = Cameras;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0);
  if ( (result & 1) != 0 )
  {
    v14 = a1[2];
    if ( v14 == 0 )
    {
      if ( v15 == 0 )
        goto LABEL_69;
      v32 = *(_QWORD *)v15;
      v33 = *(unsigned __int16 *)(*(_QWORD *)v15 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v15 + 302LL) != 0 )
      {
        v34 = (int *)(*(_QWORD *)(v32 + 176) + 8LL);
        while ( *((_QWORD *)v34 - 1) != M_System_Collections_Generic_IEnumerable_ILckCamera__TypeInfo )
        {
          --v33;
          v34 += 4;
          if ( v33 == 0 )
            goto LABEL_21;
        }
        v35 = v32 + 16LL * *v34 + 312;
      }
      else
      {
LABEL_21:
        v35 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v15,
                M_System_Collections_Generic_IEnumerable_ILckCamera__TypeInfo,
                0);
      }
      v51 = (*(__int64 (__fastcall **)(__int64, _QWORD))v35)(v15, *(_QWORD *)(v35 + 8));
      a14 = v51;
      a10 = 0;
      a11 = &a14;
      if ( v51 == 0 )
        goto LABEL_71;
      v52 = *(_QWORD *)v51;
      v53 = v51;
      v54 = *(unsigned __int16 *)(*(_QWORD *)v51 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v51 + 302LL) != 0 )
      {
        v55 = (int *)(*(_QWORD *)(v52 + 176) + 8LL);
        while ( *((_QWORD *)v55 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v54;
          v55 += 4;
          if ( v54 == 0 )
            goto LABEL_39;
        }
        v56 = v52 + 16LL * *v55 + 312;
      }
      else
      {
LABEL_39:
        v56 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v51,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v57 = (*(__int64 (__fastcall **)(__int64, _QWORD))v56)(v53, *(_QWORD *)(v56 + 8));
      if ( (v57 & 1) != 0 )
      {
        v58 = a14;
        if ( a14 == 0 )
          goto LABEL_73;
        v59 = *(_QWORD *)a14;
        v60 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
        {
          v61 = (int *)(*(_QWORD *)(v59 + 176) + 8LL);
          while ( *((_QWORD *)v61 - 1) != M_System_Collections_Generic_IEnumerator_ILckCamera__TypeInfo )
          {
            --v60;
            v61 += 4;
            if ( v60 == 0 )
              goto LABEL_47;
          }
          v62 = v59 + 16LL * *v61 + 312;
        }
        else
        {
LABEL_47:
          v62 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a14,
                  M_System_Collections_Generic_IEnumerator_ILckCamera__TypeInfo,
                  0);
        }
        v63 = (*(__int64 (__fastcall **)(__int64, _QWORD))v62)(v58, *(_QWORD *)(v62 + 8));
        v64 = v63;
        if ( v63 == 0 )
          goto LABEL_74;
        v65 = *(_QWORD *)v63;
        v66 = *(unsigned __int16 *)(*(_QWORD *)v63 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v63 + 302LL) != 0 )
        {
          v67 = (int *)(*(_QWORD *)(v65 + 176) + 8LL);
          while ( *((_QWORD *)v67 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
          {
            --v66;
            v67 += 4;
            if ( v66 == 0 )
              goto LABEL_54;
          }
          v68 = v65 + 16LL * *v67 + 312;
        }
        else
        {
LABEL_54:
          v68 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v63, M_Liv_Lck_ILckCamera_TypeInfo, 0);
        }
        v69 = (*(__int64 (__fastcall **)(__int64, _QWORD))v68)(v64, *(_QWORD *)(v68 + 8));
        Liv_Lck_LckVideoMixer__ActivateCameraById((__int64)a1, v69, 0, v70, v71, v72, v73, v74);
      }
      v15 = 0;
      v75 = 9;
      v76 = &a14;
      goto LABEL_58;
    }
    while ( 1 )
    {
      v28 = *(_QWORD *)v14;
      v29 = *(unsigned __int16 *)(*(_QWORD *)v14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v14 + 302LL) != 0 )
      {
        v30 = (int *)(*(_QWORD *)(v28 + 176) + 8LL);
        while ( *((_QWORD *)v30 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
        {
          --v29;
          v30 += 4;
          if ( v29 == 0 )
            goto LABEL_15;
        }
        v31 = v28 + 16LL * *v30 + 312;
      }
      else
      {
LABEL_15:
        v31 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v14,
                M_Liv_Lck_ILckCamera_TypeInfo,
                0);
      }
      v36 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))v31)(v14, *(_QWORD *)(v31 + 8));
      Liv_Lck_LckVideoMixer__ActivateCameraById((__int64)a1, v36, 0, v37, v38, v39, v40, v41);
LABEL_24:
      v15 = a1[3];
      a10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Liv_Lck_LckResult_object___NewSuccess)(
              a1[6],
              M_Method_Liv_Lck_LckResult_RenderTexture__NewSuccess__);
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a10);
      if ( v15 != 0 )
        break;
      do
      {
LABEL_69:
        ((void (*)(void))unk_2D83BE0)();
LABEL_70:
        LODWORD(a10) = v15;
        v81 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F658, &a10);
        HIDWORD(a12) = v14;
        v82 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a12 + 4);
        v83 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Invalid_resolution___0_x_1_);
        a1 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Format_0)(
                         v83,
                         v81,
                         v82,
                         0);
        v84 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
        v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v84);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD))System_ArgumentException___ctor_0)(v15, a1, 0);
        v85 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_LckVideoMixer_InitCameraTexture__);
        v51 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v15, v85);
LABEL_71:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v51);
        do
        {
          v57 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v15);
LABEL_73:
          v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v57);
LABEL_74:
          v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v63);
          v87 = v86;
          if ( v88 != 1 )
          {
            ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
            v89 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v87);
            v90 = (_DWORD *)((__int64 (__fastcall *)(__int64))unk_296A100)(v89);
            return Liv_Lck_CameraResolutionDescriptor__IsValid(v90);
          }
          v15 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v86);
          a10 = v15;
          ((void (*)(void))__cxa_end_catch)();
          v76 = a11;
          v75 = 0;
LABEL_58:
          v14 = *v76;
          if ( *v76 != 0 )
          {
            v77 = *(_QWORD *)v14;
            v78 = *(unsigned __int16 *)(*(_QWORD *)v14 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v14 + 302LL) != 0 )
            {
              v79 = (int *)(*(_QWORD *)(v77 + 176) + 8LL);
              while ( *((_QWORD *)v79 - 1) != M_System_IDisposable_TypeInfo )
              {
                --v78;
                v79 += 4;
                if ( v78 == 0 )
                  goto LABEL_63;
              }
              v80 = v77 + 16LL * *v79 + 312;
            }
            else
            {
LABEL_63:
              v80 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))unk_2DBCD4C)(
                      v14,
                      M_System_IDisposable_TypeInfo,
                      0);
            }
            (*(void (__fastcall **)(unsigned __int64, _QWORD))v80)(v14, *(_QWORD *)(v80 + 8));
          }
        }
        while ( v15 != 0 );
        if ( v75 == 9 )
          goto LABEL_24;
        v14 = a1[2];
      }
      while ( v14 == 0 );
    }
    v42 = *(_QWORD *)v15;
    v43 = a10;
    v44 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_ActiveCameraTrackTextureChangedEvent___;
    v45 = *(unsigned __int16 *)(*(_QWORD *)v15 + 302LL);
    v46 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_ActiveCameraTrackTextureChangedEvent___ + 32LL);
    v47 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_ActiveCameraTrackTextureChangedEvent___
                              + 80LL);
    if ( *(_WORD *)(*(_QWORD *)v15 + 302LL) != 0 )
    {
      v48 = (_DWORD *)(*(_QWORD *)(v42 + 176) + 8LL);
      while ( *((_QWORD *)v48 - 1) != v46 )
      {
        --v45;
        v48 += 4;
        if ( v45 == 0 )
          goto LABEL_29;
      }
      v49 = v42 + 16LL * (*v48 + (int)v47) + 312;
    }
    else
    {
LABEL_29:
      v49 = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBCD4C)(v15, v46, v47);
    }
    v50 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v49 + 8), v44);
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(v50 + 8))(v15, v43, v50);
  }
  return result;
}


// ===== Liv.Lck.LckVideoMixer :: private void OnCameraRegistered(ILckCamera camera)
// RVA 0x4E253DC-0x4E253E0
void Liv_Lck_LckVideoMixer__OnCameraRegistered()
{
  ;
}


// ===== Liv.Lck.LckVideoMixer :: private void OnCameraUnregistered(ILckCamera camera)
// RVA 0x4E253E0-0x4E253F4
__int64 __fastcall Liv_Lck_LckVideoMixer__OnCameraUnregistered(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a1 + 16) == a2 )
    return Liv_Lck_LckVideoMixer__StopActiveCamera(a1);
  return a1;
}


// ===== Liv.Lck.LckVideoMixer :: private void OnResolutionChanged(LckEvents.CameraResolutionChangedEvent cameraResolutionChangedEvent)
// RVA 0x4E253F4-0x4E2550C
void __fastcall Liv_Lck_LckVideoMixer__OnResolutionChanged(__int64 a1, __int64 a2)
{
  __int64 v3; // x19
  _DWORD *v4; // x0
  int v5; // w1
  int v6; // w2

  if ( (byte_6E38B37[863] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraResolutionDescriptor__get_Message__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraResolutionDescriptor__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraResolutionDescriptor__get_Success__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckVideoMix);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_OnResolutionChanged);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckVideoMixer_ignoring_failed_camera_resolution_change__);
    byte_6E38B37[863] = 1;
  }
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
    {
      Liv_Lck_LckVideoMixer__UpdateTextureResolution();
    }
    else
    {
      v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
             StringLiteral_LckVideoMixer_ignoring_failed_camera_resolution_change__,
             *(_QWORD *)(a2 + 24),
             StringLiteral___39,
             0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      Liv_Lck_LckLog__LogWarning(
        v3,
        StringLiteral_OnResolutionChanged,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckVideoMix,
        0xD6u);
    }
  }
  else
  {
    v4 = (_DWORD *)((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_CameraResolutionDescriptor___ctor(v4, v5, v6);
  }
}


