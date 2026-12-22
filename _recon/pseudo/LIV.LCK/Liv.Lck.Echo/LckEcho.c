// ===== Liv.Lck.Echo.LckEcho :: private static void OnNativeEchoCompleted(uint status, string outputPath)
// RVA 0x4E60978-0x4E60A84
__int64 __fastcall Liv_Lck_Echo_LckEcho__OnNativeEchoCompleted(int a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 Instance; // x19
  __int64 v7; // x21
  __int64 v9; // x0

  if ( (byte_6E38B37[1804] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Echo_LckEcho___c__DisplayClass31_0__OnNativeEchoCompleted_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_LckEcho___c__DisplayClass31_0_TypeInfo);
    byte_6E38B37[1804] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Echo_LckEcho___c__DisplayClass31_0_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 24) = a2;
    *(_DWORD *)(v4 + 16) = a1;
    ((void (*)(void))unk_2D838E4)();
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Instance = Liv_Lck_LckMonoBehaviourMediator__get_Instance(0);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
           v7,
           v4,
           M_Method_Liv_Lck_Echo_LckEcho___c__DisplayClass31_0__OnNativeEchoCompleted_b__0__,
           0);
    if ( Instance != 0 )
      return Liv_Lck_LckMonoBehaviourMediator__EnqueueMainThreadAction(Instance, v7, 0);
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Liv_Lck_Echo_LckEcho__get_IsEnabled(v9);
}


// ===== Liv.Lck.Echo.LckEcho :: public bool get_IsEnabled()
// RVA 0x4E60A84-0x4E60A98
__int64 __fastcall Liv_Lck_Echo_LckEcho__get_IsEnabled(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 56);
  if ( result != 0 )
    return Liv_Lck_Echo_LckNativeEchoApi__IsEchoBufferEnabled(result, 0);
  return result;
}


// ===== Liv.Lck.Echo.LckEcho :: public bool get_IsSaving()
// RVA 0x4E60A98-0x4E60AA0
__int64 __fastcall Liv_Lck_Echo_LckEcho__get_IsSaving(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 88);
}


// ===== Liv.Lck.Echo.LckEcho :: public LckCaptureState get_CurrentCaptureState()
// RVA 0x4E60AA0-0x4E60AC8
__int64 __fastcall Liv_Lck_Echo_LckEcho__get_CurrentCaptureState(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 56);
  if ( result != 0 )
  {
    if ( (Liv_Lck_Echo_LckNativeEchoApi__IsEchoBufferEnabled(result, 0) & 1) != 0 )
      return 2;
    else
      return 0;
  }
  return result;
}


// ===== Liv.Lck.Echo.LckEcho :: public void .ctor(ILckEncoder encoder, ILckOutputConfigurer outputConfigurer, ILckEventBus eventBus, ILckTelemetryClient telemetryClient, ILckStorageWatcher storageWatcher)
// RVA 0x4E60AC8-0x4E60E94
__int64 __fastcall Liv_Lck_Echo_LckEcho___ctor(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v12; // x0
  __int64 v13; // x25
  __int64 v14; // x25
  __int64 *v15; // x20
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x22
  __int64 v20; // x9
  __int64 v21; // x1
  __int64 v22; // x2
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 *v26; // x20
  __int64 v27; // x21
  __int64 v28; // x8
  __int64 v29; // x22
  __int64 v30; // x9
  __int64 v31; // x1
  __int64 v32; // x2
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 *v36; // x20
  __int64 v37; // x21
  __int64 v38; // x8
  __int64 v39; // x19
  __int64 v40; // x9
  __int64 v41; // x1
  __int64 v42; // x2
  _DWORD *v43; // x10
  __int64 v44; // x0
  __int64 v45; // x2
  __int64 v47; // x0

  if ( (byte_6E38B37[1794] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_CaptureErrorEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_LowStorageSpaceDetectedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CaptureErrorEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_LowStorageSpaceDetectedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Echo_LckEcho_OnCaptureError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Echo_LckEcho_OnEncoderStopped__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Echo_LckEcho_OnLowStorageSpaceDetected__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    byte_6E38B37[1794] = 1;
  }
  v12 = M_System_Collections_Generic_Dictionary_string__object__TypeInfo;
  a1[7] = 0;
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v12);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v13,
    M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
  a1[13] = v13;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 13, v13);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v14, 0, 0.1);
  a1[14] = v14;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 14, v14);
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a2);
  a1[3] = a3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, a3);
  a1[4] = a4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, a4);
  a1[5] = a5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, a5);
  a1[6] = a6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, a6);
  v15 = (__int64 *)a1[4];
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_LckEvents_EncoderStoppedEvent____ctor)(
          v16,
          a1,
          M_Method_Liv_Lck_Echo_LckEcho_OnEncoderStopped__,
          0);
  if ( v15 == nullptr )
    goto LABEL_25;
  v18 = *v15;
  v19 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___;
  v20 = *(unsigned __int16 *)(*v15 + 302);
  v21 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___ + 32LL);
  v22 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___ + 80LL);
  if ( *(_WORD *)(*v15 + 302) != 0 )
  {
    v23 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
    while ( *((_QWORD *)v23 - 1) != v21 )
    {
      --v20;
      v23 += 4;
      if ( v20 == 0 )
        goto LABEL_8;
    }
    v24 = v18 + 16LL * (*v23 + (int)v22) + 312;
  }
  else
  {
LABEL_8:
    v24 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v15, v21, v22);
  }
  v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v24 + 8), v19);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v25 + 8))(v15, v16, v25);
  v26 = (__int64 *)a1[4];
  v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_CaptureErrorEvent__TypeInfo);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_LckEvents_CaptureErrorEvent____ctor)(
          v27,
          a1,
          M_Method_Liv_Lck_Echo_LckEcho_OnCaptureError__,
          0);
  if ( v26 == nullptr )
    goto LABEL_25;
  v28 = *v26;
  v29 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CaptureErrorEvent___;
  v30 = *(unsigned __int16 *)(*v26 + 302);
  v31 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CaptureErrorEvent___ + 32LL);
  v32 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CaptureErrorEvent___ + 80LL);
  if ( *(_WORD *)(*v26 + 302) != 0 )
  {
    v33 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
    while ( *((_QWORD *)v33 - 1) != v31 )
    {
      --v30;
      v33 += 4;
      if ( v30 == 0 )
        goto LABEL_15;
    }
    v34 = v28 + 16LL * (*v33 + (int)v32) + 312;
  }
  else
  {
LABEL_15:
    v34 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v26, v31, v32);
  }
  v35 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v34 + 8), v29);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v35 + 8))(v26, v27, v35);
  v36 = (__int64 *)a1[4];
  v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_LowStorageSpaceDetectedEvent__TypeInfo);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_LckEvents_LowStorageSpaceDetectedEvent____ctor)(
          v37,
          a1,
          M_Method_Liv_Lck_Echo_LckEcho_OnLowStorageSpaceDetected__,
          0);
  if ( v36 != nullptr )
  {
    v38 = *v36;
    v39 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_LowStorageSpaceDetectedEvent___;
    v40 = *(unsigned __int16 *)(*v36 + 302);
    v41 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_LowStorageSpaceDetectedEvent___ + 32LL);
    v42 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_LowStorageSpaceDetectedEvent___
                              + 80LL);
    if ( *(_WORD *)(*v36 + 302) != 0 )
    {
      v43 = (_DWORD *)(*(_QWORD *)(v38 + 176) + 8LL);
      while ( *((_QWORD *)v43 - 1) != v41 )
      {
        --v40;
        v43 += 4;
        if ( v40 == 0 )
          goto LABEL_22;
      }
      v44 = v38 + 16LL * (*v43 + (int)v42) + 312;
    }
    else
    {
LABEL_22:
      v44 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v36, v41, v42);
    }
    v45 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v44 + 8), v39);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v45 + 8))(v36, v37, v45);
  }
  else
  {
LABEL_25:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    return Liv_Lck_Echo_LckEcho__IsPaused(v47);
  }
}


// ===== Liv.Lck.Echo.LckEcho :: public LckResult<bool> IsPaused()
// RVA 0x4E60E94-0x4E60ED8
void Liv_Lck_Echo_LckEcho__IsPaused()
{
  if ( (byte_6E38B37[1795] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewSuccess__);
    byte_6E38B37[1795] = 1;
  }
  JUMPOUT(0x3981DB8);
}


// ===== Liv.Lck.Echo.LckEcho :: public Task<LckResult> SetEnabledAsync(bool enabled)
// RVA 0x4E60ED8-0x4E60FF0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Echo_LckEcho__SetEnabledAsync(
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
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16)
{
  int v18; // w8

  if ( (byte_6E38B37[1796] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckEcho__SetEnabledAsync_d__22___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1796] = 1;
  }
  a16 = 0;
  v18 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v18 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  BYTE8(a15) = a2 & 1;
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Start_LckEcho__SetEnabledAsync_d__22_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckEcho__SetEnabledAsync_d__22___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
}


// ===== Liv.Lck.Echo.LckEcho :: public LckResult TriggerSave()
// RVA 0x4E60FF0-0x4E612B8
__int64 __fastcall Liv_Lck_Echo_LckEcho__TriggerSave(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x8
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 *v7; // x20
  __int64 v8; // x8
  __int64 v9; // x9
  int *v10; // x10
  __int64 v11; // x0
  __int64 EchoFilename; // x20
  __int64 v13; // x21
  __int64 v14; // x20
  __int64 BufferDuration; // x0
  __int64 v16; // x8
  __int64 v17; // x19
  __int64 v18; // x0

  if ( (byte_6E38B37[1797] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckStorageWatcher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mp4);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Echo_service_has_been_disposed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Echo_save_triggered_to__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Not_enough_storage_space_to_save_echo_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TriggerSave);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Echo_save_already_in_progress);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Echo_is_not_enabled);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_trigger_echo_save___buffer_may_be_empty_or_missing);
    byte_6E38B37[1797] = 1;
  }
  if ( *(_BYTE *)(a1 + 89) != 0 )
  {
    v2 = 2;
    v3 = (__int64 *)&StringLiteral_Echo_service_has_been_disposed;
LABEL_10:
    v5 = *v3;
    return Liv_Lck_LckResult__NewError(v2, v5, 0);
  }
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 == 0 || (Liv_Lck_Echo_LckNativeEchoApi__IsEchoBufferEnabled(v4, 0) & 1) == 0 )
  {
    v2 = 10;
    v3 = (__int64 *)&StringLiteral_Echo_is_not_enabled;
    goto LABEL_10;
  }
  if ( *(_BYTE *)(a1 + 88) != 0 )
  {
    v2 = 7;
    v3 = (__int64 *)&StringLiteral_Echo_save_already_in_progress;
    goto LABEL_10;
  }
  v7 = *(__int64 **)(a1 + 48);
  if ( v7 != nullptr )
  {
    v8 = *v7;
    v9 = *(unsigned __int16 *)(*v7 + 302);
    if ( *(_WORD *)(*v7 + 302) != 0 )
    {
      v10 = (int *)(*(_QWORD *)(v8 + 176) + 8LL);
      while ( *((_QWORD *)v10 - 1) != M_Liv_Lck_ILckStorageWatcher_TypeInfo )
      {
        --v9;
        v10 += 4;
        if ( v9 == 0 )
          goto LABEL_17;
      }
      v11 = v8 + 16LL * *v10 + 312;
    }
    else
    {
LABEL_17:
      v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 48),
              M_Liv_Lck_ILckStorageWatcher_TypeInfo,
              0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v11)(v7, *(_QWORD *)(v11 + 8)) & 1) == 0 )
    {
      v2 = 13;
      v3 = (__int64 *)&StringLiteral_Not_enough_storage_space_to_save_echo_;
      goto LABEL_10;
    }
    EchoFilename = Liv_Lck_Utilities_FileUtility__GenerateEchoFilename(StringLiteral_mp4, 0);
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
    v13 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_temporaryCachePath)(0);
    if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_IO_Path_TypeInfo);
    v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_IO_Path__Combine)(v13, EchoFilename, 0);
    BufferDuration = Liv_Lck_Echo_LckEcho__GetBufferDuration(a1);
    v16 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 96) = BufferDuration;
    *(_BYTE *)(a1 + 88) = 1;
    if ( (Liv_Lck_Echo_LckNativeEchoApi__TriggerEchoSave(v16, v14, 0) & 1) == 0 )
    {
      v2 = 10;
      *(_BYTE *)(a1 + 88) = 0;
      v5 = StringLiteral_Failed_to_trigger_echo_save___buffer_may_be_empty_or_missing;
      return Liv_Lck_LckResult__NewError(v2, v5, 0);
    }
    v17 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_Echo_save_triggered_to__,
            v14,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    Liv_Lck_LckLog__Log(
      v17,
      StringLiteral_TriggerSave,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs,
      136,
      0);
    return Liv_Lck_LckResult__NewSuccess(0);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Echo_LckEcho__GetBufferDuration(v18);
  }
}


// ===== Liv.Lck.Echo.LckEcho :: public TimeSpan GetBufferDuration()
// RVA 0x4E612B8-0x4E6135C
__int64 __fastcall Liv_Lck_Echo_LckEcho__GetBufferDuration(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (byte_6E38B37[1798] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    byte_6E38B37[1798] = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 != 0 )
  {
    Liv_Lck_Echo_LckNativeEchoApi__GetEchoBufferDurationUs(v2, 0);
    if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_TimeSpan_TypeInfo);
    JUMPOUT(0x520D498);
  }
  v3 = M_System_TimeSpan_TypeInfo;
  if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_System_TimeSpan_TypeInfo;
  }
  return **(_QWORD **)(v3 + 184);
}


// ===== Liv.Lck.Echo.LckEcho :: public TimeSpan GetMaxBufferDuration()
// RVA 0x4E6135C-0x4E613D4
void __fastcall Liv_Lck_Echo_LckEcho__GetMaxBufferDuration(__int64 a1)
{
  if ( (byte_6E38B37[1799] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    byte_6E38B37[1799] = 1;
  }
  Liv_Lck_Echo_LckNativeEchoApi__GetEchoBufferMaxDuration(*(_QWORD *)(a1 + 56), 0);
  if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_TimeSpan_TypeInfo);
  JUMPOUT(0x520D498);
}


// ===== Liv.Lck.Echo.LckEcho :: private LckResult Enable()
// RVA 0x4E613D4-0x4E61BB0
__int64 __fastcall Liv_Lck_Echo_LckEcho__Enable(
        unsigned __int64 a1,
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
        int a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19)
{
  __int64 v20; // x0
  __int64 *v22; // x20
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 EchoDiskBuffer; // x0
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x20
  __int128 v33; // q1
  __int128 v34; // q2
  __int64 v35; // x0
  __int64 v36; // x21
  __int64 EchoCallbackFunction; // x20
  __int128 v38; // q0
  __int64 *v39; // x20
  __int64 v40; // x8
  __int64 v41; // x9
  _DWORD *v42; // x10
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x1
  __int64 v46; // x0
  __int64 v47; // x20
  int v48; // w9
  __int64 *v49; // x21
  __int64 v50; // x0
  __int64 v51; // x22
  __int128 v52; // q0
  __int64 v53; // x8
  __int64 v54; // x9
  _DWORD *v55; // x10
  __int64 v56; // x0
  __int64 (__fastcall *v58)(__int64 *, __int64, __int128 *, __int64, _QWORD); // x9
  __int64 v59; // x0
  __int64 v60; // x21
  __int64 v61; // x21
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x20
  __int64 v69; // x22
  __int64 v70; // x21
  __int64 v71; // x19
  __int64 v72; // x0

  if ( (byte_6E38B37[1800] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_LckNativeEchoApi_EchoCompletionCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoEnabledEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckStorageWatcher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Echo_LckEcho_OnNativeEchoCompleted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_LckEcho_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncodedPacketHandler___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_MuxerConfig__get_Message__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Message__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_MuxerConfig__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Success__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_MuxerConfig__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_echo_bufferDuration);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Enable);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_echo_targetAudioBitrate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_echo_targetResolutionY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_create_native_echo_buffer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Echo_enabled);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_echo_targetFramerate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_echo_targetBitrate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Not_enough_storage_space_to_enable_echo_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_echo_targetResolutionX);
    byte_6E38B37[1800] = 1;
  }
  v20 = *(_QWORD *)(a1 + 56);
  a18 = 0u;
  a19 = 0u;
  a17 = 0u;
  if ( v20 != 0 && (Liv_Lck_Echo_LckNativeEchoApi__IsEchoBufferEnabled(v20, 0) & 1) != 0 )
    return Liv_Lck_LckResult__NewSuccess(0);
  v22 = *(__int64 **)(a1 + 48);
  if ( v22 == nullptr )
    goto LABEL_54;
  v23 = *v22;
  v24 = *(unsigned __int16 *)(*v22 + 302);
  if ( *(_WORD *)(*v22 + 302) != 0 )
  {
    v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
    while ( *((_QWORD *)v25 - 1) != M_Liv_Lck_ILckStorageWatcher_TypeInfo )
    {
      --v24;
      v25 += 4;
      if ( v24 == 0 )
        goto LABEL_11;
    }
    v26 = v23 + 16LL * *v25 + 312;
  }
  else
  {
LABEL_11:
    v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 48),
            M_Liv_Lck_ILckStorageWatcher_TypeInfo,
            0);
  }
  if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v26)(v22, *(_QWORD *)(v26 + 8)) & 1) == 0 )
  {
    v44 = 13;
    v45 = StringLiteral_Not_enough_storage_space_to_enable_echo_;
    return Liv_Lck_LckResult__NewError(v44, v45, 0);
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v27 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_temporaryCachePath)(0);
  EchoDiskBuffer = Liv_Lck_Echo_LckNativeEchoApi__CreateEchoDiskBuffer(v27, 0);
  *(_QWORD *)(a1 + 56) = EchoDiskBuffer;
  if ( EchoDiskBuffer == 0 )
  {
    v45 = StringLiteral_Failed_to_create_native_echo_buffer;
LABEL_28:
    v44 = 21;
    return Liv_Lck_LckResult__NewError(v44, v45, 0);
  }
  v29 = *(_QWORD *)(M_Liv_Lck_Echo_LckEcho_TypeInfo + 184LL);
  *(_QWORD *)(v29 + 8) = a1;
  ((void (__fastcall *)(__int64, unsigned __int64))unk_2D838E4)(v29 + 8, a1);
  v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Echo_LckNativeEchoApi_EchoCompletionCallback_TypeInfo);
  Liv_Lck_Echo_LckNativeEchoApi_EchoCompletionCallback___ctor(
    v30,
    0,
    M_Method_Liv_Lck_Echo_LckEcho_OnNativeEchoCompleted__,
    0);
  **(_QWORD **)(M_Liv_Lck_Echo_LckEcho_TypeInfo + 184LL) = v30;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_Liv_Lck_Echo_LckEcho_TypeInfo + 184LL), v30);
  Liv_Lck_Echo_LckNativeEchoApi__SetEchoCompletionCallback(
    *(_QWORD *)(a1 + 56),
    **(_QWORD **)(M_Liv_Lck_Echo_LckEcho_TypeInfo + 184LL),
    0);
  v31 = Liv_Lck_Echo_LckEcho__BuildMuxerConfig(a1);
  if ( v31 == 0 )
  {
LABEL_54:
    v50 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_55;
  }
  v32 = v31;
  if ( *(_BYTE *)(v31 + 16) == 0 )
  {
    Liv_Lck_Echo_LckEcho__DestroyNativeContext(a1);
    v45 = *(_QWORD *)(v32 + 24);
    goto LABEL_28;
  }
  v33 = *(_OWORD *)(v31 + 56);
  v34 = *(_OWORD *)(v31 + 72);
  v35 = *(_QWORD *)(a1 + 56);
  a17 = *(_OWORD *)(v32 + 40);
  a18 = v33;
  a19 = v34;
  Liv_Lck_Echo_LckNativeEchoApi__SetEchoMuxerConfig(v35, &a17, 0);
  v36 = *(_QWORD *)(a1 + 56);
  EchoCallbackFunction = Liv_Lck_Echo_LckNativeEchoApi__GetEchoCallbackFunction(0);
  a16 = 0;
  a15 = a1;
  ((void (__fastcall *)(__int128 *, unsigned __int64))unk_2D838E4)(&a15, a1);
  *((_QWORD *)&a15 + 1) = v36;
  a16 = EchoCallbackFunction;
  v38 = a15;
  *(_QWORD *)(a1 + 80) = EchoCallbackFunction;
  *(_OWORD *)(a1 + 64) = v38;
  ((void (__fastcall *)(unsigned __int64, _QWORD))unk_2D838E4)(a1 + 64, 0);
  v39 = *(__int64 **)(a1 + 24);
  if ( v39 == nullptr )
    goto LABEL_54;
  v40 = *v39;
  v41 = *(unsigned __int16 *)(*v39 + 302);
  if ( *(_WORD *)(*v39 + 302) != 0 )
  {
    v42 = (_DWORD *)(*(_QWORD *)(v40 + 176) + 8LL);
    while ( *((_QWORD *)v42 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
    {
      --v41;
      v42 += 4;
      if ( v41 == 0 )
        goto LABEL_24;
    }
    v43 = v40 + 16LL * (*v42 + 10) + 312;
  }
  else
  {
LABEL_24:
    v43 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 24),
            M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
            10);
  }
  v46 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v43)(v39, *(_QWORD *)(v43 + 8));
  if ( v46 == 0 )
    goto LABEL_54;
  v47 = v46;
  if ( *(_BYTE *)(v46 + 16) == 0 )
  {
    Liv_Lck_Echo_LckEcho__DestroyNativeContext(a1);
    return Liv_Lck_LckResult__NewError(21, *(_QWORD *)(v47 + 24), 0);
  }
  v48 = *(_DWORD *)(v46 + 56);
  v49 = *(__int64 **)(a1 + 16);
  a13 = *(_OWORD *)(v46 + 40);
  a14 = v48;
  v50 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_Liv_Lck_Encoding_LckEncodedPacketHandler___TypeInfo, 1);
  if ( v50 == 0 )
    goto LABEL_54;
  v51 = v50;
  if ( *(_DWORD *)(v50 + 24) != 0 )
  {
    v52 = *(_OWORD *)(a1 + 64);
    *(_QWORD *)(v50 + 48) = *(_QWORD *)(a1 + 80);
    *(_OWORD *)(v50 + 32) = v52;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v50 + 32, 0);
    if ( v49 != nullptr )
    {
      v53 = *v49;
      v54 = *(unsigned __int16 *)(*v49 + 302);
      if ( *(_WORD *)(*v49 + 302) != 0 )
      {
        v55 = (_DWORD *)(*(_QWORD *)(v53 + 176) + 8LL);
        while ( *((_QWORD *)v55 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
        {
          --v54;
          v55 += 4;
          if ( v54 == 0 )
            goto LABEL_40;
        }
        v56 = v53 + 16LL * (*v55 + 2) + 312;
      }
      else
      {
LABEL_40:
        v56 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v49,
                M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
                2);
      }
      v58 = *(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, __int64, _QWORD))v56;
      a15 = a13;
      LODWORD(a16) = a14;
      v59 = v58(v49, 2, &a15, v51, *(_QWORD *)(v56 + 8));
      if ( v59 != 0 )
      {
        v60 = v59;
        if ( *(_BYTE *)(v59 + 16) == 0 )
        {
          Liv_Lck_Echo_LckEcho__DestroyNativeContext(a1);
          return v60;
        }
        Liv_Lck_Echo_LckNativeEchoApi__SetEchoBufferEnabled(*(_QWORD *)(a1 + 56), 1, 0);
        if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Liv_Lck_LckLog__Log(
          StringLiteral_Echo_enabled,
          StringLiteral_Enable,
          StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs,
          214,
          0);
        v61 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
          v61,
          M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
        HIDWORD(a12) = *(_DWORD *)(v47 + 40);
        v62 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a12 + 4);
        if ( v61 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v61,
            StringLiteral_echo_targetResolutionX,
            v62,
            M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
          LODWORD(a12) = *(_DWORD *)(v47 + 44);
          v63 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F658, &a12);
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v61,
            StringLiteral_echo_targetResolutionY,
            v63,
            M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
          HIDWORD(a11) = *(_DWORD *)(v47 + 52);
          v64 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a11 + 4);
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v61,
            StringLiteral_echo_targetFramerate,
            v64,
            M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
          LODWORD(a11) = *(_DWORD *)(v47 + 48);
          v65 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F658, &a11);
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v61,
            StringLiteral_echo_targetBitrate,
            v65,
            M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
          HIDWORD(a10) = *(_DWORD *)(v47 + 56);
          v66 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a10 + 4);
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v61,
            StringLiteral_echo_targetAudioBitrate,
            v66,
            M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
          *(double *)&a15 = (double)(unsigned __int64)Liv_Lck_Echo_LckNativeEchoApi__GetEchoBufferMaxDuration(
                                                        *(_QWORD *)(a1 + 56),
                                                        0)
                          / 1000000.0;
          v67 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F688, &a15);
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v61,
            StringLiteral_echo_bufferDuration,
            v67,
            M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
          *(_QWORD *)(a1 + 104) = v61;
          ((void (__fastcall *)(unsigned __int64, __int64))unk_2D838E4)(a1 + 104, v61);
          v68 = *(_QWORD *)(a1 + 40);
          v69 = *(_QWORD *)(a1 + 104);
          v70 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
          Liv_Lck_Telemetry_LckTelemetryEvent___ctor_0(v70, 15, v69, 0);
          if ( v68 != 0 )
          {
            ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64))unk_29748F0)(
              0,
              M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo,
              v68,
              v70);
            v71 = *(_QWORD *)(a1 + 32);
            a9 = Liv_Lck_LckResult__NewSuccess(0);
            ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a9, a9);
            if ( v71 != 0 )
            {
              ((void (__fastcall *)(_QWORD, __int64, __int64))unk_2CB342C)(
                M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoEnabledEvent___,
                v71,
                a9);
              return Liv_Lck_LckResult__NewSuccess(0);
            }
          }
        }
      }
    }
    goto LABEL_54;
  }
LABEL_55:
  v72 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v50);
  return Liv_Lck_Echo_LckEcho__BuildMuxerConfig(v72);
}


// ===== Liv.Lck.Echo.LckEcho :: private LckResult<MuxerConfig> BuildMuxerConfig()
// RVA 0x4E61BB0-0x4E61EB8
__int64 __fastcall Liv_Lck_Echo_LckEcho__BuildMuxerConfig(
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
        __int128 a14)
{
  __int64 *v15; // x20
  __int64 v16; // x8
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 *v22; // x21
  __int64 v23; // x8
  __int64 v24; // x9
  _DWORD *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 *v29; // x19
  __int64 v30; // x8
  __int64 v31; // x9
  _DWORD *v32; // x10
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x19
  unsigned int v36; // w24
  __int64 v37; // d8
  unsigned int v38; // w22
  unsigned int v39; // w23
  unsigned int v40; // w8
  unsigned int v41; // w9
  __int64 v43; // x0

  if ( (byte_6E38B37[1803] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_MuxerConfig__NewError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_MuxerConfig__NewSuccess__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Success__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__get_Success__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to_get_audio_sample_rate);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to_get_number_of_audio_channels);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to_get_camera_track_descriptor);
    byte_6E38B37[1803] = 1;
  }
  v15 = *(__int64 **)(a1 + 24);
  a10 = 0u;
  a11 = 0u;
  a9 = 0u;
  if ( v15 != nullptr )
  {
    v16 = *v15;
    v17 = *(unsigned __int16 *)(*v15 + 302);
    if ( *(_WORD *)(*v15 + 302) != 0 )
    {
      v18 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v18 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v17;
        v18 += 4;
        if ( v17 == 0 )
          goto LABEL_8;
      }
      v19 = v16 + 16LL * (*v18 + 10) + 312;
    }
    else
    {
LABEL_8:
      v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v15,
              M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
              10);
    }
    v20 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v19)(v15, *(_QWORD *)(v19 + 8));
    if ( v20 != 0 )
    {
      v21 = v20;
      if ( *(_BYTE *)(v20 + 16) == 0 )
        goto Liv_Lck_LckResult_MuxerConfig_$$NewError;
      v22 = *(__int64 **)(a1 + 24);
      if ( v22 != nullptr )
      {
        v23 = *v22;
        v24 = *(unsigned __int16 *)(*v22 + 302);
        if ( *(_WORD *)(*v22 + 302) != 0 )
        {
          v25 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
          while ( *((_QWORD *)v25 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
          {
            --v24;
            v25 += 4;
            if ( v24 == 0 )
              goto LABEL_17;
          }
          v26 = v23 + 16LL * (*v25 + 13) + 312;
        }
        else
        {
LABEL_17:
          v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(a1 + 24),
                  M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
                  13);
        }
        v27 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v26)(v22, *(_QWORD *)(v26 + 8));
        if ( v27 != 0 )
        {
          v28 = v27;
          if ( *(_BYTE *)(v27 + 16) == 0 )
            goto Liv_Lck_LckResult_MuxerConfig_$$NewError;
          v29 = *(__int64 **)(a1 + 24);
          if ( v29 != nullptr )
          {
            v30 = *v29;
            v31 = *(unsigned __int16 *)(*v29 + 302);
            if ( *(_WORD *)(*v29 + 302) != 0 )
            {
              v32 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
              while ( *((_QWORD *)v32 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
              {
                --v31;
                v32 += 4;
                if ( v31 == 0 )
                  goto LABEL_27;
              }
              v33 = v30 + 16LL * (*v32 + 12) + 312;
            }
            else
            {
LABEL_27:
              v33 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                      v29,
                      M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
                      12);
            }
            v34 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v33)(v29, *(_QWORD *)(v33 + 8));
            if ( v34 != 0 )
            {
              v35 = v34;
              if ( *(_BYTE *)(v34 + 16) != 0 )
              {
                v36 = *(_DWORD *)(v21 + 56);
                v37 = *(_QWORD *)(v21 + 40);
                v38 = *(_DWORD *)(v21 + 48);
                v39 = *(_DWORD *)(v21 + 52);
                a10 = 0u;
                a11 = 0u;
                a9 = (unsigned __int64)StringLiteral_;
                ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a9);
                v40 = *(_DWORD *)(v28 + 40);
                v41 = *(_DWORD *)(v35 + 40);
                *((_QWORD *)&a9 + 1) = __PAIR64__(v36, v38);
                *((_QWORD *)&a10 + 1) = __PAIR64__(v40, v39);
                *(_QWORD *)&a10 = v37;
                *(_QWORD *)&a11 = v41 | 0x200000000LL;
                BYTE8(a11) = 0;
                a12 = a9;
                a13 = a10;
                a14 = a11;
                return ((__int64 (__fastcall *)(__int128 *, _QWORD))Liv_Lck_LckResult_MuxerConfig___NewSuccess)(
                         &a12,
                         M_Method_Liv_Lck_LckResult_MuxerConfig__NewSuccess__);
              }
Liv_Lck_LckResult_MuxerConfig_$$NewError:
              JUMPOUT(0x3982680);
            }
          }
        }
      }
    }
  }
  v43 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Echo_LckEcho__DestroyNativeContext(v43);
}


// ===== Liv.Lck.Echo.LckEcho :: private void DestroyNativeContext()
// RVA 0x4E61EB8-0x4E61F1C
void __fastcall Liv_Lck_Echo_LckEcho__DestroyNativeContext(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8

  if ( (byte_6E38B37[1802] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_LckEcho_TypeInfo);
    byte_6E38B37[1802] = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 != 0 )
    Liv_Lck_Echo_LckNativeEchoApi__DestroyEchoBuffer(v2, 0);
  v3 = M_Liv_Lck_Echo_LckEcho_TypeInfo;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(*(_QWORD *)(v3 + 184) + 8LL) = 0;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Echo.LckEcho :: private Task<LckResult> DisableAsync()
// RVA 0x4E61F1C-0x4E62028
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Echo_LckEcho__DisableAsync(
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
        __int128 a15,
        __int64 a16)
{
  int v17; // w8

  if ( (byte_6E38B37[1801] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckEcho__DisableAsync_d__27___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1801] = 1;
  }
  a16 = 0;
  v17 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v17 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Start_LckEcho__DisableAsync_d__27_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckEcho__DisableAsync_d__27___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
}


// ===== Liv.Lck.Echo.LckEcho :: private static void DestroyEchoBuffer(IntPtr echoContext)
// RVA 0x4E62028-0x4E62038
__int64 __fastcall Liv_Lck_Echo_LckEcho__DestroyEchoBuffer(__int64 result)
{
  if ( result != 0 )
    return Liv_Lck_Echo_LckNativeEchoApi__DestroyEchoBuffer(result, 0);
  return result;
}


// ===== LckEcho.<> :: public void .ctor()
// RVA 0x4E62038-0x4E62040
void Liv_Lck_Echo_LckEcho___c__DisplayClass31_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Liv.Lck.Echo.LckEcho :: private IEnumerator CopyEchoToGalleryWhenReady(string outputPath)
// RVA 0x4E62040-0x4E620C8
__int64 __fastcall Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (byte_6E38B37[1805] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady_d__32_TypeInfo);
    byte_6E38B37[1805] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady_d__32_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_DWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a1);
  *(_QWORD *)(v4 + 40) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a2);
  return v4;
}


// ===== LckEcho.<CopyEchoToGalleryWhenReady> :: public void .ctor(int <>1__state)
// RVA 0x4E620C8-0x4E620F0
__int64 __fastcall Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady_d__32___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.Echo.LckEcho :: private void OnLowStorageSpaceDetected(LckEvents.LowStorageSpaceDetectedEvent lowStorageSpaceDetectedEvent)
// RVA 0x4E620F0-0x4E6227C
__int64 __fastcall Liv_Lck_Echo_LckEcho__OnLowStorageSpaceDetected(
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
  __int64 *v12; // x20
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x21
  __int64 v17; // x22
  __int64 v18; // x23
  __int64 v19; // x9
  __int64 v20; // x1
  __int64 v21; // x2
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x0

  if ( (byte_6E38B37[1806] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Low_storage_space_detected___disabling_echo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnLowStorageSpaceDetected);
    byte_6E38B37[1806] = 1;
  }
  result = *(_QWORD *)(a1 + 56);
  if ( result != 0 )
  {
    result = Liv_Lck_Echo_LckNativeEchoApi__IsEchoBufferEnabled(result, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Liv_Lck_LckLog__Log(
        StringLiteral_Low_storage_space_detected___disabling_echo,
        StringLiteral_OnLowStorageSpaceDetected,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs,
        388,
        0);
      v12 = *(__int64 **)(a1 + 32);
      v13 = Liv_Lck_LckResult__NewSuccess(0);
      a9 = 0;
      a10 = 0;
      v14 = Liv_Lck_LckEvents_EchoDisabledEvent___ctor(&a9, v13, 1, 0);
      if ( v12 != nullptr )
      {
        v15 = *v12;
        v16 = a9;
        v17 = a10;
        v18 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___;
        v19 = *(unsigned __int16 *)(*v12 + 302);
        v20 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___ + 32LL);
        v21 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___ + 80LL);
        if ( *(_WORD *)(*v12 + 302) != 0 )
        {
          v22 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
          while ( *((_QWORD *)v22 - 1) != v20 )
          {
            --v19;
            v22 += 4;
            if ( v19 == 0 )
              goto LABEL_12;
          }
          v23 = v15 + 16LL * (*v22 + (int)v21) + 312;
        }
        else
        {
LABEL_12:
          v23 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v12, v20, v21);
        }
        v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v23 + 8), v18);
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64))(v24 + 8))(v12, v16, v17, v24);
        return Liv_Lck_Echo_LckEcho__DisableAsync(a1, v25, v26, v27, v28, v29, v30, v31);
      }
      else
      {
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
        return Liv_Lck_Echo_LckEcho__OnEncoderStopped(v32);
      }
    }
  }
  return result;
}


// ===== Liv.Lck.Echo.LckEcho :: private void OnEncoderStopped(LckEvents.EncoderStoppedEvent encoderStoppedEvent)
// RVA 0x4E6227C-0x4E62344
__int64 __fastcall Liv_Lck_Echo_LckEcho__OnEncoderStopped(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7

  if ( (byte_6E38B37[1807] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnEncoderStopped);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Encoder_stopped_while_echo_was_active___disabling_echo);
    byte_6E38B37[1807] = 1;
  }
  result = *(_QWORD *)(a1 + 56);
  if ( result != 0 )
  {
    result = Liv_Lck_Echo_LckNativeEchoApi__IsEchoBufferEnabled(result, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Liv_Lck_LckLog__Log(
        StringLiteral_Encoder_stopped_while_echo_was_active___disabling_echo,
        StringLiteral_OnEncoderStopped,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs,
        399,
        0);
      return Liv_Lck_Echo_LckEcho__DisableAsync(a1, v3, v4, v5, v6, v7, v8, v9);
    }
  }
  return result;
}


// ===== Liv.Lck.Echo.LckEcho :: private void OnCaptureError(LckEvents.CaptureErrorEvent captureErrorEvent)
// RVA 0x4E62344-0x4E624EC
__int64 __fastcall Liv_Lck_Echo_LckEcho__OnCaptureError(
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
  __int64 v13; // x20
  __int64 *v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x21
  __int64 v19; // x22
  __int64 v20; // x23
  __int64 v21; // x9
  __int64 v22; // x1
  __int64 v23; // x2
  _DWORD *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x0

  if ( (byte_6E38B37[1808] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Echo_capture_error__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnCaptureError);
    byte_6E38B37[1808] = 1;
  }
  result = *(_QWORD *)(a1 + 56);
  if ( result != 0 )
  {
    result = Liv_Lck_Echo_LckNativeEchoApi__IsEchoBufferEnabled(result, 0);
    if ( (result & 1) != 0 )
    {
      v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_Echo_capture_error__,
              a3,
              0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      Liv_Lck_LckLog__LogError(
        v13,
        StringLiteral_OnCaptureError,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs,
        408,
        0);
      v14 = *(__int64 **)(a1 + 32);
      v15 = Liv_Lck_LckResult__NewSuccess(0);
      a9 = 0;
      a10 = 0;
      v16 = Liv_Lck_LckEvents_EchoDisabledEvent___ctor(&a9, v15, 2, 0);
      if ( v14 != nullptr )
      {
        v17 = *v14;
        v18 = a9;
        v19 = a10;
        v20 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___;
        v21 = *(unsigned __int16 *)(*v14 + 302);
        v22 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___ + 32LL);
        v23 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___ + 80LL);
        if ( *(_WORD *)(*v14 + 302) != 0 )
        {
          v24 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
          while ( *((_QWORD *)v24 - 1) != v22 )
          {
            --v21;
            v24 += 4;
            if ( v21 == 0 )
              goto LABEL_12;
          }
          v25 = v17 + 16LL * (*v24 + (int)v23) + 312;
        }
        else
        {
LABEL_12:
          v25 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v14, v22, v23);
        }
        v26 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v25 + 8), v20);
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64))(v26 + 8))(v14, v18, v19, v26);
        return Liv_Lck_Echo_LckEcho__DisableAsync(a1, v27, v28, v29, v30, v31, v32, v33);
      }
      else
      {
        v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
        return Liv_Lck_Echo_LckEcho__Dispose(v34);
      }
    }
  }
  return result;
}


// ===== Liv.Lck.Echo.LckEcho :: public void Dispose()
// RVA 0x4E624EC-0x4E627CC
__int64 __fastcall Liv_Lck_Echo_LckEcho__Dispose(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 *v10; // x20
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x22
  __int64 v15; // x9
  __int64 v16; // x1
  __int64 v17; // x2
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 *v21; // x20
  __int64 v22; // x21
  __int64 v23; // x8
  __int64 v24; // x22
  __int64 v25; // x9
  __int64 v26; // x1
  __int64 v27; // x2
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 *v31; // x20
  __int64 v32; // x21
  __int64 v33; // x8
  __int64 v34; // x22
  __int64 v35; // x9
  __int64 v36; // x1
  __int64 v37; // x2
  _DWORD *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0

  v1 = result;
  if ( (byte_6E38B37[1809] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_CaptureErrorEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_LowStorageSpaceDetectedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CaptureErrorEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_LowStorageSpaceDetectedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Echo_LckEcho_OnCaptureError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Echo_LckEcho_OnEncoderStopped__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Echo_LckEcho_OnLowStorageSpaceDetected__);
    byte_6E38B37[1809] = 1;
  }
  if ( *(_BYTE *)(v1 + 89) == 0 )
  {
    v2 = *(_QWORD *)(v1 + 56);
    if ( v2 != 0 && (Liv_Lck_Echo_LckNativeEchoApi__IsEchoBufferEnabled(v2, 0) & 1) != 0 )
      Liv_Lck_Echo_LckEcho__DisableAsync(v1, v3, v4, v5, v6, v7, v8, v9);
    v10 = *(__int64 **)(v1 + 32);
    v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
    v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_EncoderStoppedEvent____ctor)(
            v11,
            v1,
            M_Method_Liv_Lck_Echo_LckEcho_OnEncoderStopped__,
            0);
    if ( v10 == nullptr )
      goto LABEL_30;
    v13 = *v10;
    v14 = M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___;
    v15 = *(unsigned __int16 *)(*v10 + 302);
    v16 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___ + 32LL);
    v17 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___ + 80LL);
    if ( *(_WORD *)(*v10 + 302) != 0 )
    {
      v18 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v18 - 1) != v16 )
      {
        --v15;
        v18 += 4;
        if ( v15 == 0 )
          goto LABEL_12;
      }
      v19 = v13 + 16LL * (*v18 + (int)v17) + 312;
    }
    else
    {
LABEL_12:
      v19 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v10, v16, v17);
    }
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v19 + 8), v14);
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v20 + 8))(v10, v11, v20);
    v21 = *(__int64 **)(v1 + 32);
    v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_CaptureErrorEvent__TypeInfo);
    v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_CaptureErrorEvent____ctor)(
            v22,
            v1,
            M_Method_Liv_Lck_Echo_LckEcho_OnCaptureError__,
            0);
    if ( v21 == nullptr )
      goto LABEL_30;
    v23 = *v21;
    v24 = M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CaptureErrorEvent___;
    v25 = *(unsigned __int16 *)(*v21 + 302);
    v26 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CaptureErrorEvent___ + 32LL);
    v27 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CaptureErrorEvent___ + 80LL);
    if ( *(_WORD *)(*v21 + 302) != 0 )
    {
      v28 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((_QWORD *)v28 - 1) != v26 )
      {
        --v25;
        v28 += 4;
        if ( v25 == 0 )
          goto LABEL_19;
      }
      v29 = v23 + 16LL * (*v28 + (int)v27) + 312;
    }
    else
    {
LABEL_19:
      v29 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v21, v26, v27);
    }
    v30 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v29 + 8), v24);
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v30 + 8))(v21, v22, v30);
    v31 = *(__int64 **)(v1 + 32);
    v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_LowStorageSpaceDetectedEvent__TypeInfo);
    v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_LowStorageSpaceDetectedEvent____ctor)(
            v32,
            v1,
            M_Method_Liv_Lck_Echo_LckEcho_OnLowStorageSpaceDetected__,
            0);
    if ( v31 != nullptr )
    {
      v33 = *v31;
      v34 = M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_LowStorageSpaceDetectedEvent___;
      v35 = *(unsigned __int16 *)(*v31 + 302);
      v36 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_LowStorageSpaceDetectedEvent___ + 32LL);
      v37 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_LowStorageSpaceDetectedEvent___
                                + 80LL);
      if ( *(_WORD *)(*v31 + 302) != 0 )
      {
        v38 = (_DWORD *)(*(_QWORD *)(v33 + 176) + 8LL);
        while ( *((_QWORD *)v38 - 1) != v36 )
        {
          --v35;
          v38 += 4;
          if ( v35 == 0 )
            goto LABEL_26;
        }
        v39 = v33 + 16LL * (*v38 + (int)v37) + 312;
      }
      else
      {
LABEL_26:
        v39 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v31, v36, v37);
      }
      v40 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v39 + 8), v34);
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v40 + 8))(v31, v32, v40);
      *(_BYTE *)(v1 + 89) = 1;
    }
    else
    {
LABEL_30:
      v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
      return Liv_Lck_Echo_LckEcho___c__DisplayClass31_0___OnNativeEchoCompleted_b__0(v41);
    }
  }
  return result;
}


// ===== LckEcho.<> :: internal void <OnNativeEchoCompleted>b__0()
// RVA 0x4E627CC-0x4E62A84
__int64 __fastcall Liv_Lck_Echo_LckEcho___c__DisplayClass31_0___OnNativeEchoCompleted_b__0(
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
  __int64 v10; // x20
  __int64 v11; // x19
  int v12; // w8
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 *v15; // x19
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x9
  __int64 v21; // x1
  __int64 v22; // x2
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0

  v10 = result;
  if ( (byte_6E38B37[1810] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoSavedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_LckEcho_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RecordingData__NewError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Echo_save_completed__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnNativeEchoCompleted);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Echo_save_failed_with_status__0_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CopyEchoToGalleryWhenReady);
    byte_6E38B37[1810] = 1;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_Echo_LckEcho_TypeInfo + 184LL) + 8LL);
  if ( v11 != 0 && *(_BYTE *)(v11 + 89) == 0 )
  {
    v12 = *(_DWORD *)(v10 + 16);
    if ( v12 != 0 )
    {
      *(_BYTE *)(v11 + 88) = 0;
      HIDWORD(a10) = v12;
      v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a10 + 4);
      v14 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral_Echo_save_failed_with_status__0_,
              v13,
              0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      Liv_Lck_LckLog__LogError(
        v14,
        StringLiteral_OnNativeEchoCompleted,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs,
        319,
        0);
      v15 = *(__int64 **)(v11 + 32);
      a9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_LckResult_RecordingData___NewError)(
             10,
             v14,
             M_Method_Liv_Lck_LckResult_RecordingData__NewError__);
      v16 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a9, a9);
      if ( v15 != nullptr )
      {
        v17 = *v15;
        v18 = a9;
        v19 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoSavedEvent___;
        v20 = *(unsigned __int16 *)(*v15 + 302);
        v21 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoSavedEvent___ + 32LL);
        v22 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoSavedEvent___ + 80LL);
        if ( *(_WORD *)(*v15 + 302) != 0 )
        {
          v23 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
          while ( *((_QWORD *)v23 - 1) != v21 )
          {
            --v20;
            v23 += 4;
            if ( v20 == 0 )
              goto LABEL_13;
          }
          v24 = v17 + 16LL * (*v23 + (int)v22) + 312;
        }
        else
        {
LABEL_13:
          v24 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v15, v21, v22);
        }
        v27 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v24 + 8), v19);
        return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v27 + 8))(v15, v18, v27);
      }
      else
      {
        v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
        return Liv_Lck_Echo_LckEcho___c__DisplayClass32_0___ctor(v28);
      }
    }
    else
    {
      v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
              StringLiteral_Echo_save_completed__,
              *(_QWORD *)(v10 + 24),
              0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      Liv_Lck_LckLog__Log(
        v25,
        StringLiteral_OnNativeEchoCompleted,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs,
        311,
        0);
      v26 = Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady(v11, *(_QWORD *)(v10 + 24));
      if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
      return Liv_Lck_LckMonoBehaviourMediator__StartCoroutine(StringLiteral_CopyEchoToGalleryWhenReady, v26, 0);
    }
  }
  return result;
}


// ===== LckEcho.<> :: public void .ctor()
// RVA 0x4E62A84-0x4E62A8C
void Liv_Lck_Echo_LckEcho___c__DisplayClass32_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckEcho.<> :: internal void <CopyEchoToGalleryWhenReady>b__0(bool success, string path)
// RVA 0x4E62A8C-0x4E62BB0
__int64 __fastcall Liv_Lck_Echo_LckEcho___c__DisplayClass32_0___CopyEchoToGalleryWhenReady_b__0(
        __int64 a1,
        char a2,
        __int64 a3)
{
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 Instance; // x19
  __int64 v9; // x21
  __int64 v11; // x0

  if ( (byte_6E38B37[1811] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Echo_LckEcho___c__DisplayClass32_1__CopyEchoToGalleryWhenReady_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_LckEcho___c__DisplayClass32_1_TypeInfo);
    byte_6E38B37[1811] = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Echo_LckEcho___c__DisplayClass32_1_TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  if ( v6 != 0 )
  {
    *(_QWORD *)(v6 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, a1);
    *(_QWORD *)(v6 + 24) = a3;
    *(_BYTE *)(v6 + 16) = a2 & 1;
    ((void (*)(void))unk_2D838E4)();
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Instance = Liv_Lck_LckMonoBehaviourMediator__get_Instance(0);
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
           v9,
           v6,
           M_Method_Liv_Lck_Echo_LckEcho___c__DisplayClass32_1__CopyEchoToGalleryWhenReady_b__2__,
           0);
    if ( Instance != 0 )
      return Liv_Lck_LckMonoBehaviourMediator__EnqueueMainThreadAction(Instance, v9, 0);
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
  return Liv_Lck_Echo_LckEcho___c__DisplayClass32_1___ctor(v11);
}


// ===== LckEcho.<> :: public void .ctor()
// RVA 0x4E62BB0-0x4E62BB8
void Liv_Lck_Echo_LckEcho___c__DisplayClass32_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckEcho.<> :: internal bool <CopyEchoToGalleryWhenReady>b__1()
// RVA 0x4E62BB8-0x4E62BD0
__int64 __fastcall Liv_Lck_Echo_LckEcho___c__DisplayClass32_0___CopyEchoToGalleryWhenReady_b__1(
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

  if ( *(_QWORD *)(a1 + 24) != 0 )
    JUMPOUT(0x5269FA4);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Echo_LckEcho___c__DisplayClass32_1___CopyEchoToGalleryWhenReady_b__2(v10);
}


// ===== LckEcho.<> :: internal void <CopyEchoToGalleryWhenReady>b__2()
// RVA 0x4E62BD0-0x4E631EC
__int64 __fastcall Liv_Lck_Echo_LckEcho___c__DisplayClass32_1___CopyEchoToGalleryWhenReady_b__2(
        __int64 result,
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
        __int64 a17,
        __int64 a18,
        __int64 a19,
        double a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24)
{
  __int64 v16; // x19
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x20
  float v22; // s0
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 *v25; // x20
  __int64 v26; // x8
  __int64 v27; // x21
  __int64 v28; // x22
  __int64 v29; // x9
  __int64 v30; // x1
  __int64 v31; // x2
  _DWORD *v32; // x10
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x8
  __int64 *v36; // x19
  __int64 v37; // x8
  __int64 v38; // x20
  __int64 v39; // x21
  __int64 v40; // x9
  __int64 v41; // x1
  __int64 v42; // x2
  _DWORD *v43; // x10
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 v47; // x8
  __int64 v48; // x21
  __int64 v49; // x20
  __int64 v50; // x8
  __int64 v51; // x8
  __int64 v52; // x0
  __int64 v53; // x8
  __int64 v54; // x8
  __int64 *v55; // x21
  __int64 v56; // x8
  __int64 v57; // x9
  _DWORD *v58; // x10
  __int64 v59; // x0
  __int64 v60; // x8
  __int64 v61; // x8
  unsigned __int64 v62; // x21
  double v63; // d0
  float v64; // s8
  float v65; // s0
  float v66; // s1
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x8
  __int64 v70; // x8
  __int64 *v71; // x19
  __int64 v72; // x21
  __int64 v73; // x8
  __int64 v74; // x9
  int *v75; // x10
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0

  v16 = result;
  if ( (byte_6E38B37[1812] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoSavedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RecordingData__NewError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RecordingData__NewSuccess__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Echo_saved_to_gallery__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_echo_duration);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Failed_to_save_echo_to_gallery);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CopyEchoToGalleryWhenReady);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_echo_encodedFrames);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_echo_actualFramerate);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_copy_echo_recording_to_Gallery);
    byte_6E38B37[1812] = 1;
  }
  v17 = *(_QWORD *)(v16 + 32);
  a21 = 0;
  a22 = 0;
  if ( v17 == 0 )
    goto LABEL_64;
  v18 = *(_QWORD *)(v17 + 16);
  if ( v18 == 0 )
    goto LABEL_64;
  if ( *(_BYTE *)(v18 + 89) != 0 )
    return result;
  *(_BYTE *)(v18 + 88) = 0;
  if ( *(_BYTE *)(v16 + 16) != 0 )
  {
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
            StringLiteral_LCK_Echo_saved_to_gallery__,
            *(_QWORD *)(v16 + 24),
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    Liv_Lck_LckLog__Log(
      v19,
      StringLiteral_CopyEchoToGalleryWhenReady,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs,
      344,
      0);
    a21 = *(_QWORD *)(v16 + 24);
    a22 = 0;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a21);
    v20 = *(_QWORD *)(v16 + 32);
    if ( v20 != 0 )
    {
      v21 = *(_QWORD *)(v20 + 16);
      if ( v21 != 0 )
      {
        if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v22 = ((double (__fastcall *)(__int64, _QWORD))System_TimeSpan__get_TotalSeconds)(v21 + 96, 0);
        v23 = *(_QWORD *)(v16 + 32);
        *(float *)&a22 = v22;
        if ( v23 != 0 )
        {
          v24 = *(_QWORD *)(v23 + 16);
          if ( v24 != 0 )
          {
            v25 = *(__int64 **)(v24 + 32);
            a24 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_LckResult_RecordingData___NewSuccess)(
                    a21,
                    a22,
                    M_Method_Liv_Lck_LckResult_RecordingData__NewSuccess__);
            ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a24, a24);
            if ( v25 != nullptr )
            {
              v26 = *v25;
              v27 = a24;
              v28 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoSavedEvent___;
              v29 = *(unsigned __int16 *)(*v25 + 302);
              v30 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoSavedEvent___ + 32LL);
              v31 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoSavedEvent___ + 80LL);
              if ( *(_WORD *)(*v25 + 302) != 0 )
              {
                v32 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
                while ( *((_QWORD *)v32 - 1) != v30 )
                {
                  --v29;
                  v32 += 4;
                  if ( v29 == 0 )
                    goto LABEL_20;
                }
                v33 = v26 + 16LL * (*v32 + (int)v31) + 312;
              }
              else
              {
LABEL_20:
                v33 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v25, v30, v31);
              }
              v45 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v33 + 8), v28);
              (*(void (__fastcall **)(__int64 *, __int64, __int64))(v45 + 8))(v25, v27, v45);
              v46 = *(_QWORD *)(v16 + 32);
              if ( v46 != 0 )
              {
                v47 = *(_QWORD *)(v46 + 16);
                if ( v47 != 0 )
                {
                  v48 = *(_QWORD *)(v47 + 104);
                  v49 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
                  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor_3)(
                    v49,
                    v48,
                    M_Method_System_Collections_Generic_Dictionary_string__object___ctor___0);
                  v50 = *(_QWORD *)(v16 + 32);
                  if ( v50 != 0 )
                  {
                    v51 = *(_QWORD *)(v50 + 16);
                    if ( v51 != 0 )
                    {
                      a20 = ((double (__fastcall *)(__int64, _QWORD))System_TimeSpan__get_TotalSeconds)(v51 + 96, 0);
                      v52 = ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F688, &a20);
                      if ( v49 != 0 )
                      {
                        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
                          v49,
                          StringLiteral_echo_duration,
                          v52,
                          M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
                        v53 = *(_QWORD *)(v16 + 32);
                        if ( v53 != 0 )
                        {
                          v54 = *(_QWORD *)(v53 + 16);
                          if ( v54 != 0 )
                          {
                            v55 = *(__int64 **)(v54 + 16);
                            if ( v55 != nullptr )
                            {
                              v56 = *v55;
                              v57 = *(unsigned __int16 *)(*v55 + 302);
                              if ( *(_WORD *)(*v55 + 302) != 0 )
                              {
                                v58 = (_DWORD *)(*(_QWORD *)(v56 + 176) + 8LL);
                                while ( *((_QWORD *)v58 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
                                {
                                  --v57;
                                  v58 += 4;
                                  if ( v57 == 0 )
                                    goto LABEL_44;
                                }
                                v59 = v56 + 16LL * (*v58 + 6) + 312;
                              }
                              else
                              {
LABEL_44:
                                v59 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                                        v55,
                                        M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
                                        6);
                              }
                              (*(void (__fastcall **)(__int64 *__return_ptr, __int64 *, _QWORD))v59)(
                                &a17,
                                v55,
                                *(_QWORD *)(v59 + 8));
                              v60 = *(_QWORD *)(v16 + 32);
                              if ( v60 != 0 )
                              {
                                v61 = *(_QWORD *)(v60 + 16);
                                if ( v61 != 0 )
                                {
                                  v62 = a17;
                                  ((void (__fastcall *)(__int64, _QWORD))System_TimeSpan__get_TotalSeconds)(v61 + 96, 0);
                                  v64 = 0.0;
                                  if ( v62 != 0 )
                                  {
                                    v65 = v63;
                                    if ( v65 > 0.0 )
                                    {
                                      v66 = (float)v62;
                                      v64 = v66 / v65;
                                    }
                                  }
                                  a17 = v62;
                                  v67 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F678, &a17);
                                  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
                                    v49,
                                    StringLiteral_echo_encodedFrames,
                                    v67,
                                    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
                                  *(float *)&a24 = v64;
                                  v68 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a24);
                                  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
                                    v49,
                                    StringLiteral_echo_actualFramerate,
                                    v68,
                                    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
                                  v69 = *(_QWORD *)(v16 + 32);
                                  if ( v69 != 0 )
                                  {
                                    v70 = *(_QWORD *)(v69 + 16);
                                    if ( v70 != 0 )
                                    {
                                      v71 = *(__int64 **)(v70 + 40);
                                      v72 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
                                      Liv_Lck_Telemetry_LckTelemetryEvent___ctor_0(v72, 16, v49, 0);
                                      if ( v71 != nullptr )
                                      {
                                        v73 = *v71;
                                        v74 = *(unsigned __int16 *)(*v71 + 302);
                                        if ( *(_WORD *)(*v71 + 302) != 0 )
                                        {
                                          v75 = (int *)(*(_QWORD *)(v73 + 176) + 8LL);
                                          while ( *((_QWORD *)v75 - 1) != M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo )
                                          {
                                            --v74;
                                            v75 += 4;
                                            if ( v74 == 0 )
                                              goto LABEL_58;
                                          }
                                          v76 = v73 + 16LL * *v75 + 312;
                                        }
                                        else
                                        {
LABEL_58:
                                          v76 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                                                  v71,
                                                  M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo,
                                                  0);
                                        }
                                        return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v76)(
                                                 v71,
                                                 v72,
                                                 *(_QWORD *)(v76 + 8));
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_64:
    v78 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady_d__32__System_IDisposable_Dispose(v78);
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__LogError(
    StringLiteral_LCK_Failed_to_save_echo_to_gallery,
    StringLiteral_CopyEchoToGalleryWhenReady,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs,
    371,
    0);
  v34 = *(_QWORD *)(v16 + 32);
  if ( v34 == 0 )
    goto LABEL_64;
  v35 = *(_QWORD *)(v34 + 16);
  if ( v35 == 0 )
    goto LABEL_64;
  v36 = *(__int64 **)(v35 + 32);
  a17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))Liv_Lck_LckResult_RecordingData___NewError)(
          14,
          StringLiteral_Failed_to_copy_echo_recording_to_Gallery,
          M_Method_Liv_Lck_LckResult_RecordingData__NewError__);
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a17, a17);
  if ( v36 == nullptr )
    goto LABEL_64;
  v37 = *v36;
  v38 = a17;
  v39 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoSavedEvent___;
  v40 = *(unsigned __int16 *)(*v36 + 302);
  v41 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoSavedEvent___ + 32LL);
  v42 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoSavedEvent___ + 80LL);
  if ( *(_WORD *)(*v36 + 302) != 0 )
  {
    v43 = (_DWORD *)(*(_QWORD *)(v37 + 176) + 8LL);
    while ( *((_QWORD *)v43 - 1) != v41 )
    {
      --v40;
      v43 += 4;
      if ( v40 == 0 )
        goto LABEL_30;
    }
    v44 = v37 + 16LL * (*v43 + (int)v42) + 312;
  }
  else
  {
LABEL_30:
    v44 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v36, v41, v42);
  }
  v77 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v44 + 8), v39);
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v77 + 8))(v36, v38, v77);
}


// ===== LckEcho.<CopyEchoToGalleryWhenReady> :: private void System.IDisposable.Dispose()
// RVA 0x4E631EC-0x4E631F0
void Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady_d__32__System_IDisposable_Dispose()
{
  ;
}


// ===== LckEcho.<CopyEchoToGalleryWhenReady> :: private bool MoveNext()
// RVA 0x4E631F0-0x4E6340C
__int64 __fastcall Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady_d__32__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 result; // x0
  __int64 v4; // x22
  __int64 v5; // x20
  __int64 v6; // x0
  int v7; // w8
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 Instance; // x0
  __int64 v11; // x22
  __int64 v12; // x23
  __int64 v13; // x24
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x20
  __int64 v18; // x0

  if ( (byte_6E38B37[1813] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Echo_LckEcho___c__DisplayClass32_0__CopyEchoToGalleryWhenReady_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Echo_LckEcho___c__DisplayClass32_0__CopyEchoToGalleryWhenReady_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_LckEcho___c__DisplayClass32_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitUntil_TypeInfo);
    byte_6E38B37[1813] = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  result = 0;
  if ( v2 == 2 )
  {
    v7 = -1;
    goto LABEL_17;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v2 == 1 )
  {
    *(_DWORD *)(a1 + 16) = -1;
  }
  else
  {
    if ( v2 != 0 )
      return result;
    *(_DWORD *)(a1 + 16) = -1;
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Echo_LckEcho___c__DisplayClass32_0_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
    *(_QWORD *)(a1 + 48) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v5);
    v6 = *(_QWORD *)(a1 + 48);
    if ( v6 == 0 )
      goto LABEL_19;
    *(_QWORD *)(v6 + 16) = *(_QWORD *)(a1 + 32);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 16);
  }
  if ( (Liv_Lck_Utilities_FileUtility__IsFileLocked(*(_QWORD *)(a1 + 40), 0) & 1) == 0
    || (((__int64 (__fastcall *)(_QWORD, _QWORD))System_IO_File__Exists)(*(_QWORD *)(a1 + 40), 0) & 1) == 0 )
  {
    v9 = *(_QWORD *)(a1 + 40);
    v8 = *(_QWORD *)(a1 + 48);
    Instance = Liv_Lck_Settings_LckSettings__get_Instance();
    if ( Instance != 0 )
    {
      v11 = *(_QWORD *)(Instance + 80);
      v12 = *(_QWORD *)(a1 + 48);
      v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__string__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
        v13,
        v12,
        M_Method_Liv_Lck_Echo_LckEcho___c__DisplayClass32_0__CopyEchoToGalleryWhenReady_b__0__,
        0);
      v14 = Liv_Lck_Utilities_FileUtility__CopyToGallery(v9, v11, v13, 0);
      if ( v8 != 0 )
      {
        *(_QWORD *)(v8 + 24) = v14;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 24, v14);
        v15 = *(_QWORD *)(a1 + 48);
        v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_bool__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_bool____ctor)(
          v16,
          v15,
          M_Method_Liv_Lck_Echo_LckEcho___c__DisplayClass32_0__CopyEchoToGalleryWhenReady_b__1__,
          0);
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitUntil_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_WaitUntil___ctor)(v17, v16, 0);
        *(_QWORD *)(a1 + 24) = v17;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v17);
        result = 1;
        v7 = 2;
        goto LABEL_17;
      }
    }
LABEL_19:
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady_d__32__System_Collections_Generic_IEnumerator_System_Object__get_Current(v18);
  }
  if ( v4 == 0 )
    goto LABEL_19;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v4 + 112);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  v7 = 1;
  result = 1;
LABEL_17:
  *(_DWORD *)(a1 + 16) = v7;
  return result;
}


// ===== LckEcho.<CopyEchoToGalleryWhenReady> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E6340C-0x4E63414
__int64 __fastcall Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady_d__32__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckEcho.<CopyEchoToGalleryWhenReady> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E63414-0x4E6344C
__int64 Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady_d__32__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady_d__32_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady_d__32__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckEcho.<CopyEchoToGalleryWhenReady> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E6344C-0x4E63454
__int64 __fastcall Liv_Lck_Echo_LckEcho__CopyEchoToGalleryWhenReady_d__32__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckEcho.<DisableAsync> :: private void MoveNext()
// RVA 0x4E63454-0x4E63A30
__int64 __fastcall Liv_Lck_Echo_LckEcho__DisableAsync_d__27__MoveNext(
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
        int a12,
        __int64 a13,
        __int64 a14)
{
  int v15; // w8
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 *v20; // x20
  __int64 v21; // x0
  __int64 v22; // x21
  __int128 v23; // q0
  __int64 v24; // x8
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 *v28; // x20
  __int64 v29; // x1
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x21
  __int64 v33; // x22
  __int64 v34; // x23
  __int64 v35; // x9
  __int64 v36; // x1
  __int64 v37; // x2
  _DWORD *v38; // x10
  __int64 v39; // x8
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x1
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 v47; // x9
  _DWORD *v48; // x10
  __int64 v49; // x0
  __int64 v50; // x20
  int *v51; // x19
  __int64 result; // x0
  __int64 v53; // x8
  __int64 v54; // x0
  int v55; // w1
  _QWORD **v56; // x20
  __int64 v57; // x0
  int v58; // w21
  _QWORD *v59; // x20
  int *v60; // x19
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0

  if ( (byte_6E38B37[1814] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckEcho__DisableAsync_d__27___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_LckEcho_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncodedPacketHandler___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Echo_disabled);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DisableAsync);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs);
    byte_6E38B37[1814] = 1;
  }
  v15 = *a1;
  v16 = *((_QWORD *)a1 + 4);
  a14 = 0;
  a12 = 0;
  if ( v15 == 0 )
  {
    v39 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -1;
    a14 = v39;
    goto LABEL_26;
  }
  if ( v16 == 0 )
  {
    v43 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_45;
  }
  v17 = *(_QWORD *)(v16 + 56);
  if ( v17 == 0 || (Liv_Lck_Echo_LckNativeEchoApi__IsEchoBufferEnabled(v17, 0) & 1) == 0 )
  {
    v28 = *(__int64 **)(v16 + 32);
    v29 = Liv_Lck_LckResult__NewSuccess(0);
    a9 = 0;
    a10 = 0;
    v30 = Liv_Lck_LckEvents_EchoDisabledEvent___ctor(&a9, v29, 0, 0);
    if ( v28 != nullptr )
    {
      v31 = *v28;
      v32 = a9;
      v33 = a10;
      v34 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___;
      v35 = *(unsigned __int16 *)(*v28 + 302);
      v36 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___ + 32LL);
      v37 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___ + 80LL);
      if ( *(_WORD *)(*v28 + 302) != 0 )
      {
        v38 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
        while ( *((_QWORD *)v38 - 1) != v36 )
        {
          --v35;
          v38 += 4;
          if ( v35 == 0 )
            goto LABEL_36;
        }
        v40 = v31 + 16LL * (*v38 + (int)v37) + 312;
        goto LABEL_38;
      }
      goto LABEL_36;
    }
    goto LABEL_47;
  }
  Liv_Lck_Echo_LckNativeEchoApi__SetEchoBufferEnabled(*(_QWORD *)(v16 + 56), 0, 0);
  *((_QWORD *)a1 + 5) = *(_QWORD *)(v16 + 56);
  v18 = M_Liv_Lck_Echo_LckEcho_TypeInfo;
  *(_QWORD *)(v16 + 56) = 0;
  v19 = *(_QWORD *)(v18 + 184);
  *(_QWORD *)(v19 + 8) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v19 + 8, 0);
  v20 = *(__int64 **)(v16 + 16);
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_Liv_Lck_Encoding_LckEncodedPacketHandler___TypeInfo, 1);
  v22 = v21;
  if ( v21 == 0 )
    goto LABEL_48;
  if ( *(_DWORD *)(v21 + 24) == 0 )
  {
LABEL_49:
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v21);
LABEL_50:
    v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v41);
    if ( v55 == 1 )
    {
      v56 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v54);
      v57 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v57, **v56) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v56;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v58 = a12;
      v59 = *v56;
      *(&a11 + a12) = (__int64)v59;
      a12 = v58 + 1;
      ((void (*)(void))__cxa_end_catch)();
      *a1 = -2;
      v60 = a1 + 2;
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo)
                     + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v61 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetException__);
      result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetException)(
                 v60,
                 v59,
                 v61);
      a12 = v58;
    }
    else
    {
      v62 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v54);
      v63 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v62);
      return Liv_Lck_Echo_LckEcho__DisableAsync_d__27__SetStateMachine(v63);
    }
    return result;
  }
  v23 = *(_OWORD *)(v16 + 64);
  *(_QWORD *)(v21 + 48) = *(_QWORD *)(v16 + 80);
  *(_OWORD *)(v21 + 32) = v23;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v21 + 32, 0);
  if ( v20 == nullptr )
  {
LABEL_48:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
    goto LABEL_49;
  }
  v24 = *v20;
  v25 = *(unsigned __int16 *)(*v20 + 302);
  if ( *(_WORD *)(*v20 + 302) != 0 )
  {
    v26 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
    while ( *((_QWORD *)v26 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
    {
      --v25;
      v26 += 4;
      if ( v25 == 0 )
        goto LABEL_14;
    }
    v27 = v24 + 16LL * (*v26 + 3) + 312;
  }
  else
  {
LABEL_14:
    v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v20,
            M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
            3);
  }
  v41 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v27)(v20, 2, v22, *(_QWORD *)(v27 + 8));
  if ( v41 == 0 )
    goto LABEL_50;
  a14 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
          &a14,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
      & 1) != 0 )
  {
LABEL_26:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
      &a14,
      M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    v42 = *((_QWORD *)a1 + 5);
    if ( v42 != 0 )
      Liv_Lck_Echo_LckNativeEchoApi__DestroyEchoBuffer(v42, 0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v43 = Liv_Lck_LckLog__Log(
            StringLiteral_Echo_disabled,
            StringLiteral_DisableAsync,
            StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs,
            248,
            0);
    if ( v16 != 0 )
    {
      v28 = *(__int64 **)(v16 + 32);
      v44 = Liv_Lck_LckResult__NewSuccess(0);
      a9 = 0;
      a10 = 0;
      v45 = Liv_Lck_LckEvents_EchoDisabledEvent___ctor(&a9, v44, 0, 0);
      if ( v28 != nullptr )
      {
        v46 = *v28;
        v32 = a9;
        v33 = a10;
        v34 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___;
        v47 = *(unsigned __int16 *)(*v28 + 302);
        v36 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___ + 32LL);
        v37 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_EchoDisabledEvent___ + 80LL);
        if ( *(_WORD *)(*v28 + 302) != 0 )
        {
          v48 = (_DWORD *)(*(_QWORD *)(v46 + 176) + 8LL);
          while ( *((_QWORD *)v48 - 1) != v36 )
          {
            --v47;
            v48 += 4;
            if ( v47 == 0 )
              goto LABEL_36;
          }
          v40 = v46 + 16LL * (*v48 + (int)v37) + 312;
          goto LABEL_38;
        }
LABEL_36:
        v40 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v28, v36, v37);
LABEL_38:
        v49 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v40 + 8), v34);
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64))(v49 + 8))(v28, v32, v33, v49);
        v50 = Liv_Lck_LckResult__NewSuccess(0);
        *a1 = -2;
        v51 = a1 + 2;
        if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(int *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetResult)(
                 v51,
                 v50,
                 M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
      }
      goto LABEL_46;
    }
LABEL_45:
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
LABEL_46:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_47:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
    goto LABEL_48;
  }
  v53 = a14;
  *a1 = 0;
  *((_QWORD *)a1 + 6) = v53;
  ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter_object___LckEcho__DisableAsync_d__27_)(
           a1 + 2,
           &a14,
           a1,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckEcho__DisableAsync_d__27___);
}


// ===== LckEcho.<DisableAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E63A30-0x4E63AAC
void Liv_Lck_Echo_LckEcho__DisableAsync_d__27__SetStateMachine()
{
  if ( (byte_6E38B37[1815] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1815] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


// ===== LckEcho.<SetEnabledAsync> :: private void MoveNext()
// RVA 0x4E63AAC-0x4E63FA8
__int64 __fastcall Liv_Lck_Echo_LckEcho__SetEnabledAsync_d__22__MoveNext(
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
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x21
  int v18; // w8
  int *v19; // x19
  __int64 result; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x0
  int v24; // w1
  int v25; // w22
  __int64 v26; // x21
  _QWORD **v27; // x21
  __int64 v28; // x0
  int v29; // w25
  _QWORD *v30; // x21
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x23
  __int64 v34; // x24
  __int64 v35; // x0
  __int64 v36; // x22
  __int64 v37; // x23
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x22
  __int64 v43; // x21
  __int64 v44; // x0
  __int64 v45; // x1
  __int64 v46; // x0
  __int64 v47; // x0
  int v48; // w1
  _QWORD **v49; // x20
  __int64 v50; // x0
  int v51; // w21
  _QWORD *v52; // x20
  int *v53; // x19
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0

  if ( (byte_6E38B37[1816] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckEcho__SetEnabledAsync_d__22___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Echo_service_has_been_disposed);
    byte_6E38B37[1816] = 1;
  }
  v13 = *a1;
  v14 = *((_QWORD *)a1 + 4);
  a12 = 0;
  a11 = 0;
  if ( v13 == 0 )
  {
    v16 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -1;
    a12 = v16;
    goto LABEL_8;
  }
  if ( v14 != 0 )
  {
    if ( *(_BYTE *)(v14 + 89) != 0 )
    {
      v15 = Liv_Lck_LckResult__NewError(2, StringLiteral_Echo_service_has_been_disposed, 0);
LABEL_11:
      v17 = v15;
LABEL_12:
      v18 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL);
      *a1 = -2;
      v19 = a1 + 2;
      if ( v18 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetResult)(
               v19,
               v17,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
    }
    if ( *((_BYTE *)a1 + 40) != 0 )
    {
      v15 = Liv_Lck_Echo_LckEcho__Enable(v14, a2, a3, a4, a5, a6, a7, a8);
      goto LABEL_11;
    }
    v21 = Liv_Lck_Echo_LckEcho__DisableAsync(v14, a2, a3, a4, a5, a6, a7, a8);
    if ( v21 != 0 )
    {
      a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
              &a12,
              M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
          & 1) == 0 )
      {
        v22 = a12;
        *a1 = 0;
        *((_QWORD *)a1 + 6) = v22;
        ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
        if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter_object___LckEcho__SetEnabledAsync_d__22_)(
                 a1 + 2,
                 &a12,
                 a1,
                 M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckEcho__SetEnabledAsync_d__22___);
      }
LABEL_8:
      v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
              &a12,
              M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
      goto LABEL_11;
    }
  }
  else
  {
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
  v25 = v24;
  v26 = v23;
  if ( v24 == 1 )
  {
    v27 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    v28 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v28, **v27) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v27;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v29 = a11;
    v30 = *v27;
    *(&a9 + a11) = (__int64)v30;
    a11 = v29 + 1;
    ((void (*)(void))__cxa_end_catch)();
    if ( *((_BYTE *)a1 + 40) != 0 )
    {
      v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Echo_);
      v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_enable);
    }
    else
    {
      v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Echo_);
      v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_disable);
    }
    v33 = v32;
    if ( v30 != nullptr )
    {
      v34 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v30 + 392LL))(v30, *(_QWORD *)(*v30 + 400LL));
      v35 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__failed__);
      v36 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
              v31,
              v33,
              v35,
              v34,
              0);
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v37 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_SetEnabledAsync);
      v38 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Echo_LckEcho_cs);
      v39 = Liv_Lck_LckLog__LogError(v36, v37, v38, 102, 0);
      if ( v14 != 0 )
      {
        Liv_Lck_Echo_LckEcho__DestroyNativeContext(v14);
        if ( *((_BYTE *)a1 + 40) != 0 )
        {
          v40 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Echo_);
          v41 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_enable);
        }
        else
        {
          v40 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Echo_);
          v41 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_disable);
        }
        v42 = v41;
        v43 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v30 + 392LL))(v30, *(_QWORD *)(*v30 + 400LL));
        v44 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__failed__);
        v45 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
                v40,
                v42,
                v44,
                v43,
                0);
        v46 = Liv_Lck_LckResult__NewError(21, v45, 0);
        a11 = v29;
        v17 = v46;
        goto LABEL_12;
      }
    }
    else
    {
      v39 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
    v25 = v48;
    v26 = v47;
  }
  if ( v25 == 1 )
  {
    v49 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    v50 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v50, **v49) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v49;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v51 = a11;
    v52 = *v49;
    *(&a9 + a11) = (__int64)v52;
    a11 = v51 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v53 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v54 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetException)(
               v53,
               v52,
               v54);
    a11 = v51;
  }
  else
  {
    v55 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v56 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v55);
    return Liv_Lck_Echo_LckEcho__SetEnabledAsync_d__22__SetStateMachine(v56);
  }
  return result;
}


// ===== LckEcho.<SetEnabledAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E63FA8-0x4E64024
void Liv_Lck_Echo_LckEcho__SetEnabledAsync_d__22__SetStateMachine()
{
  if ( (byte_6E38B37[1817] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1817] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


