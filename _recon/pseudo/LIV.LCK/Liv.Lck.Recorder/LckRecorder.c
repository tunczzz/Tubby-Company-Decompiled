// ===== Liv.Lck.Recorder.LckRecorder :: public LckCaptureState get_CurrentCaptureState()
// RVA 0x4E7907C-0x4E79084
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__get_CurrentCaptureState(__int64 a1)
{
  return *(unsigned int *)(a1 + 204);
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void set_CurrentCaptureState(LckCaptureState value)
// RVA 0x4E79084-0x4E7908C
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__set_CurrentCaptureState(__int64 result, int a2)
{
  *(_DWORD *)(result + 204) = a2;
  return result;
}


// ===== Liv.Lck.Recorder.LckRecorder :: public void .ctor(ILckNativeRecordingService nativeRecordingService, ILckEncoder encoder, ILckOutputConfigurer outputConfigurer, ILckStorageWatcher storageWatcher, ILckEventBus eventBus, ILckTelemetryClient telemetryClient, ILckTelemetryContextProvider telemetryContextProvider)
// RVA 0x4E7908C-0x4E7947C
__int64 __fastcall Liv_Lck_Recorder_LckRecorder___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v16; // x27
  __int64 v17; // x27
  __int64 *v18; // x20
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x22
  __int64 v23; // x9
  __int64 v24; // x1
  __int64 v25; // x2
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 *v29; // x20
  __int64 v30; // x21
  __int64 v31; // x8
  __int64 v32; // x22
  __int64 v33; // x9
  __int64 v34; // x1
  __int64 v35; // x2
  _DWORD *v36; // x10
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 *v39; // x20
  __int64 v40; // x21
  __int64 v41; // x8
  __int64 v42; // x19
  __int64 v43; // x9
  __int64 v44; // x1
  __int64 v45; // x2
  _DWORD *v46; // x10
  __int64 v47; // x0
  __int64 v48; // x2
  __int64 v50; // x0

  if ( (byte_6E38B37[2122] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_CaptureErrorEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_LowStorageSpaceDetectedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CaptureErrorEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_LowStorageSpaceDetectedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Recorder_LckRecorder_OnCaptureError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Recorder_LckRecorder_OnEncoderStopped__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Recorder_LckRecorder_OnLowStorageSpaceDetected__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    byte_6E38B37[2122] = 1;
  }
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v16,
    M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
  a1[24] = v16;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 24, v16);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v17, 0, 0.1);
  a1[26] = v17;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 26, v17);
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a2);
  a1[4] = a3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, a3);
  a1[5] = a4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, a4);
  a1[3] = a5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, a5);
  a1[6] = a6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, a6);
  a1[7] = a7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, a7);
  a1[8] = a8;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, a8);
  v18 = (__int64 *)a1[6];
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_LowStorageSpaceDetectedEvent__TypeInfo);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_LckEvents_LowStorageSpaceDetectedEvent____ctor)(
          v19,
          a1,
          M_Method_Liv_Lck_Recorder_LckRecorder_OnLowStorageSpaceDetected__,
          0);
  if ( v18 == nullptr )
    goto LABEL_25;
  v21 = *v18;
  v22 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_LowStorageSpaceDetectedEvent___;
  v23 = *(unsigned __int16 *)(*v18 + 302);
  v24 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_LowStorageSpaceDetectedEvent___ + 32LL);
  v25 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_LowStorageSpaceDetectedEvent___ + 80LL);
  if ( *(_WORD *)(*v18 + 302) != 0 )
  {
    v26 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
    while ( *((_QWORD *)v26 - 1) != v24 )
    {
      --v23;
      v26 += 4;
      if ( v23 == 0 )
        goto LABEL_8;
    }
    v27 = v21 + 16LL * (*v26 + (int)v25) + 312;
  }
  else
  {
LABEL_8:
    v27 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v18, v24, v25);
  }
  v28 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v27 + 8), v22);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v28 + 8))(v18, v19, v28);
  v29 = (__int64 *)a1[6];
  v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_LckEvents_EncoderStoppedEvent____ctor)(
          v30,
          a1,
          M_Method_Liv_Lck_Recorder_LckRecorder_OnEncoderStopped__,
          0);
  if ( v29 == nullptr )
    goto LABEL_25;
  v31 = *v29;
  v32 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___;
  v33 = *(unsigned __int16 *)(*v29 + 302);
  v34 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___ + 32LL);
  v35 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___ + 80LL);
  if ( *(_WORD *)(*v29 + 302) != 0 )
  {
    v36 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
    while ( *((_QWORD *)v36 - 1) != v34 )
    {
      --v33;
      v36 += 4;
      if ( v33 == 0 )
        goto LABEL_15;
    }
    v37 = v31 + 16LL * (*v36 + (int)v35) + 312;
  }
  else
  {
LABEL_15:
    v37 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v29, v34, v35);
  }
  v38 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v37 + 8), v32);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v38 + 8))(v29, v30, v38);
  v39 = (__int64 *)a1[6];
  v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_CaptureErrorEvent__TypeInfo);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_LckEvents_CaptureErrorEvent____ctor)(
          v40,
          a1,
          M_Method_Liv_Lck_Recorder_LckRecorder_OnCaptureError__,
          0);
  if ( v39 != nullptr )
  {
    v41 = *v39;
    v42 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CaptureErrorEvent___;
    v43 = *(unsigned __int16 *)(*v39 + 302);
    v44 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CaptureErrorEvent___ + 32LL);
    v45 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CaptureErrorEvent___ + 80LL);
    if ( *(_WORD *)(*v39 + 302) != 0 )
    {
      v46 = (_DWORD *)(*(_QWORD *)(v41 + 176) + 8LL);
      while ( *((_QWORD *)v46 - 1) != v44 )
      {
        --v43;
        v46 += 4;
        if ( v43 == 0 )
          goto LABEL_22;
      }
      v47 = v41 + 16LL * (*v46 + (int)v45) + 312;
    }
    else
    {
LABEL_22:
      v47 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v39, v44, v45);
    }
    v48 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v47 + 8), v42);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v48 + 8))(v39, v40, v48);
  }
  else
  {
LABEL_25:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    return Liv_Lck_Recorder_LckRecorder__IsRecording(v50);
  }
}


// ===== Liv.Lck.Recorder.LckRecorder :: public LckResult<bool> IsRecording()
// RVA 0x4E7947C-0x4E794CC
void Liv_Lck_Recorder_LckRecorder__IsRecording()
{
  if ( (byte_6E38B37[2123] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewSuccess__);
    byte_6E38B37[2123] = 1;
  }
  JUMPOUT(0x3981DB8);
}


// ===== Liv.Lck.Recorder.LckRecorder :: public LckResult<bool> IsPaused()
// RVA 0x4E794CC-0x4E7951C
void Liv_Lck_Recorder_LckRecorder__IsPaused()
{
  if ( (byte_6E38B37[2124] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewSuccess__);
    byte_6E38B37[2124] = 1;
  }
  JUMPOUT(0x3981DB8);
}


// ===== Liv.Lck.Recorder.LckRecorder :: public void SetLogLevel(LogLevel logLevel)
// RVA 0x4E7951C-0x4E795C8
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__SetLogLevel(__int64 a1, unsigned int a2)
{
  __int64 *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (byte_6E38B37[2125] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo);
    byte_6E38B37[2125] = 1;
  }
  v4 = *(__int64 **)(a1 + 16);
  if ( v4 != nullptr )
  {
    v5 = *v4;
    v6 = *(unsigned __int16 *)(*v4 + 302);
    if ( *(_WORD *)(*v4 + 302) != 0 )
    {
      v7 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo )
      {
        --v6;
        v7 += 4;
        if ( v6 == 0 )
          goto LABEL_8;
      }
      v8 = v5 + 16LL * (*v7 + 5) + 312;
    }
    else
    {
LABEL_8:
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             v4,
             M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo,
             5);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v8)(v4, a2, *(_QWORD *)(v8 + 8));
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Recorder_LckRecorder__StartRecording(v10);
  }
}


// ===== Liv.Lck.Recorder.LckRecorder :: public LckResult StartRecording()
// RVA 0x4E795C8-0x4E796D4
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__StartRecording(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x8
  __int64 *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  int *v7; // x10
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (byte_6E38B37[2126] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckStorageWatcher_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Not_enough_storage_space_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Recording_already_started_);
    byte_6E38B37[2126] = 1;
  }
  if ( *(_DWORD *)(a1 + 204) != 0 )
  {
    v2 = 7;
    v3 = &StringLiteral_Recording_already_started_;
    return Liv_Lck_LckResult__NewError(v2, *v3, 0);
  }
  v4 = *(__int64 **)(a1 + 24);
  if ( v4 != nullptr )
  {
    v5 = *v4;
    v6 = *(unsigned __int16 *)(*v4 + 302);
    if ( *(_WORD *)(*v4 + 302) != 0 )
    {
      v7 = (int *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Liv_Lck_ILckStorageWatcher_TypeInfo )
      {
        --v6;
        v7 += 4;
        if ( v6 == 0 )
          goto LABEL_10;
      }
      v8 = v5 + 16LL * *v7 + 312;
    }
    else
    {
LABEL_10:
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
             *(_QWORD *)(a1 + 24),
             M_Liv_Lck_ILckStorageWatcher_TypeInfo,
             0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v8)(v4, *(_QWORD *)(v8 + 8)) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 204) = 1;
      Liv_Lck_Recorder_LckRecorder__StartRecordingAsync(a1);
      return Liv_Lck_LckResult__NewSuccess(0);
    }
    v2 = 13;
    v3 = &StringLiteral_Not_enough_storage_space_;
    return Liv_Lck_LckResult__NewError(v2, *v3, 0);
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Recorder_LckRecorder__StartRecordingProcess(v10);
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void StartRecordingProcess()
// RVA 0x4E796D4-0x4E796E0
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__StartRecordingProcess(__int64 a1)
{
  *(_DWORD *)(a1 + 204) = 1;
  return Liv_Lck_Recorder_LckRecorder__StartRecordingAsync(a1);
}


// ===== Liv.Lck.Recorder.LckRecorder :: public LckResult StopRecording(LckService.StopReason stopReason)
// RVA 0x4E796E0-0x4E79894
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__StopRecording(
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
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x21

  if ( (byte_6E38B37[2127] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckService_StopReason_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_StopRecording_triggered_with_stopreason___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StopRecording);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_recording_currently_in_progress_to_stop_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__0__triggered_with_stop_reason___1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder);
    byte_6E38B37[2127] = 1;
  }
  HIDWORD(a10) = a2;
  v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_Liv_Lck_LckService_StopReason_TypeInfo,
          (char *)&a10 + 4);
  v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))System_String__Format_0)(
          StringLiteral_LCK__0__triggered_with_stop_reason___1_,
          StringLiteral_StopRecording,
          v12,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
  Liv_Lck_LckLog__Log(
    v13,
    StringLiteral_StopRecording,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder,
    102,
    0);
  if ( *(_DWORD *)(a1 + 204) != 2 )
    return Liv_Lck_LckResult__NewError(8, StringLiteral_No_recording_currently_in_progress_to_stop_, 0);
  LODWORD(a10) = a2;
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Liv_Lck_LckService_StopReason_TypeInfo, &a10);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
          StringLiteral_LCK_StopRecording_triggered_with_stopreason___0_,
          v14,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
  Liv_Lck_LckLog__Log(
    v15,
    StringLiteral_StopRecording,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder,
    108,
    0);
  *(_DWORD *)(a1 + 144) = a2;
  Liv_Lck_Recorder_LckRecorder__StopRecordingProcess(a1);
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void StopRecordingProcess()
// RVA 0x4E79894-0x4E79984
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__StopRecordingProcess(__int64 a1)
{
  float v2; // s8

  if ( (byte_6E38B37[2137] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Stopping_Recording);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StopRecordingProcess);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder);
    byte_6E38B37[2137] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__Log(
    StringLiteral_LCK_Stopping_Recording,
    StringLiteral_StopRecordingProcess,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder,
    386,
    0);
  if ( *(_DWORD *)(a1 + 204) == 2 )
  {
    v2 = *(float *)(a1 + 124);
    *(float *)(a1 + 124) = v2
                         + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 128));
  }
  *(_DWORD *)(a1 + 204) = 4;
  Liv_Lck_Recorder_LckRecorder__SendRecordingStoppedTelemetry(a1);
  return Liv_Lck_Recorder_LckRecorder__StopRecordingAsync(a1);
}


// ===== Liv.Lck.Recorder.LckRecorder :: public LckResult PauseRecording()
// RVA 0x4E79984-0x4E79AB8
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__PauseRecording(__int64 a1)
{
  float v2; // s8
  __int64 v3; // x20
  __int64 v4; // x0

  if ( (byte_6E38B37[2128] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Recording_paused_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PauseRecording);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_pause_because_recording_is_not_in_progress_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder);
    byte_6E38B37[2128] = 1;
  }
  if ( *(_DWORD *)(a1 + 204) == 2 )
  {
    v2 = *(float *)(a1 + 124);
    *(float *)(a1 + 124) = v2
                         + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 128));
    v3 = Liv_Lck_LckResult__NewSuccess(0);
    v4 = M_Liv_Lck_LckLog_TypeInfo;
    *(_DWORD *)(a1 + 204) = 3;
    if ( *(_DWORD *)(v4 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__Log(
      StringLiteral_LCK_Recording_paused_,
      StringLiteral_PauseRecording,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder,
      129,
      0);
  }
  else
  {
    v3 = Liv_Lck_LckResult__NewError(8, StringLiteral_Cannot_pause_because_recording_is_not_in_progress_, 0);
  }
  Liv_Lck_Recorder_LckRecorder__TriggerRecordingPausedEvent(a1, v3);
  return v3;
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void TriggerRecordingPausedEvent(LckResult result)
// RVA 0x4E79AB8-0x4E79B98
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__TriggerRecordingPausedEvent(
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

  if ( (byte_6E38B37[2143] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingPausedEvent___);
    byte_6E38B37[2143] = 1;
  }
  v12 = *(__int64 **)(a1 + 48);
  a10 = a2;
  v13 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
  if ( v12 != nullptr )
  {
    v14 = *v12;
    v15 = a10;
    v16 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingPausedEvent___;
    v17 = *(unsigned __int16 *)(*v12 + 302);
    v18 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingPausedEvent___ + 32LL);
    v19 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingPausedEvent___ + 80LL);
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
    return Liv_Lck_Recorder_LckRecorder__ResumeRecording(v24);
  }
}


// ===== Liv.Lck.Recorder.LckRecorder :: public LckResult ResumeRecording()
// RVA 0x4E79B98-0x4E79CB4
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__ResumeRecording(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0

  if ( (byte_6E38B37[2129] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_resume_because_recording_is_not_paused_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Recording_resumed_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ResumeRecording);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder);
    byte_6E38B37[2129] = 1;
  }
  if ( *(_DWORD *)(a1 + 204) == 3 )
  {
    *(float *)(a1 + 128) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v2 = Liv_Lck_LckResult__NewSuccess(0);
    v3 = M_Liv_Lck_LckLog_TypeInfo;
    *(_DWORD *)(a1 + 204) = 2;
    if ( *(_DWORD *)(v3 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__Log(
      StringLiteral_LCK_Recording_resumed_,
      StringLiteral_ResumeRecording,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder,
      149,
      0);
  }
  else
  {
    v2 = Liv_Lck_LckResult__NewError(9, StringLiteral_Cannot_resume_because_recording_is_not_paused_, 0);
  }
  Liv_Lck_Recorder_LckRecorder__TriggerRecordingResumedEvent(a1, v2);
  return v2;
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void TriggerRecordingResumedEvent(LckResult result)
// RVA 0x4E79CB4-0x4E79D94
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__TriggerRecordingResumedEvent(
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

  if ( (byte_6E38B37[2144] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingResumedEvent___);
    byte_6E38B37[2144] = 1;
  }
  v12 = *(__int64 **)(a1 + 48);
  a10 = a2;
  v13 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
  if ( v12 != nullptr )
  {
    v14 = *v12;
    v15 = a10;
    v16 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingResumedEvent___;
    v17 = *(unsigned __int16 *)(*v12 + 302);
    v18 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingResumedEvent___ + 32LL);
    v19 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingResumedEvent___ + 80LL);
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
    return Liv_Lck_Recorder_LckRecorder__GetRecordingDuration(v24);
  }
}


// ===== Liv.Lck.Recorder.LckRecorder :: public LckResult<TimeSpan> GetRecordingDuration()
// RVA 0x4E79D94-0x4E79E7C
void __fastcall Liv_Lck_Recorder_LckRecorder__GetRecordingDuration(__int64 a1)
{
  int v2; // w8
  float v3; // s8

  if ( (byte_6E38B37[2130] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__NewError__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__NewSuccess__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Recording_has_not_been_started_);
    byte_6E38B37[2130] = 1;
  }
  v2 = *(_DWORD *)(a1 + 204);
  if ( v2 != 0 )
  {
    v3 = *(float *)(a1 + 124);
    if ( v2 == 2 )
      v3 = v3 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 128));
    if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, double))System_TimeSpan__FromSeconds)(0, v3);
    JUMPOUT(0x3982DB0);
  }
  JUMPOUT(0x3982E4C);
}


// ===== Liv.Lck.Recorder.LckRecorder :: private float get_ActualRecordingDurationSeconds()
// RVA 0x4E79E7C-0x4E79EBC
float __fastcall Liv_Lck_Recorder_LckRecorder__get_ActualRecordingDurationSeconds(__int64 a1)
{
  float v1; // s8

  v1 = *(float *)(a1 + 124);
  if ( *(_DWORD *)(a1 + 204) == 2 )
    return v1 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 128));
  return v1;
}


// ===== Liv.Lck.Recorder.LckRecorder :: private Task<LckResult> StartNativeMuxerAsync()
// RVA 0x4E79EBC-0x4E79FC4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__StartNativeMuxerAsync(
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

  if ( (byte_6E38B37[2131] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckRecorder__StartNativeMuxerAsync_d__32___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[2131] = 1;
  }
  v16 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v16 == 0 )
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Start_LckRecorder__StartNativeMuxerAsync_d__32_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckRecorder__StartNativeMuxerAsync_d__32___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
}


// ===== Liv.Lck.Recorder.LckRecorder :: private Task StartRecordingAsync()
// RVA 0x4E79FC4-0x4E7A0A0
void Liv_Lck_Recorder_LckRecorder__StartRecordingAsync()
{
  if ( (byte_6E38B37[2132] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckRecorder__StartRecordingAsync_d__33___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2132] = 1;
  }
  JUMPOUT(0x660E218);
}


// ===== Liv.Lck.Recorder.LckRecorder :: private Task<LckResult> StopNativeMuxerAsync()
// RVA 0x4E7A0A0-0x4E7A1A8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__StopNativeMuxerAsync(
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

  if ( (byte_6E38B37[2133] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckRecorder__StopNativeMuxerAsync_d__36___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[2133] = 1;
  }
  v16 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v16 == 0 )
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Start_LckRecorder__StopNativeMuxerAsync_d__36_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckRecorder__StopNativeMuxerAsync_d__36___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
}


// ===== Liv.Lck.Recorder.LckRecorder :: private Task StopRecordingAsync()
// RVA 0x4E7A1A8-0x4E7A280
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__StopRecordingAsync(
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

  if ( (byte_6E38B37[2134] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckRecorder__StopRecordingAsync_d__37___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2134] = 1;
  }
  v16 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v16 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create)(
    &a10,
    0);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckRecorder__StopRecordingAsync_d__37_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckRecorder__StopRecordingAsync_d__37___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Recorder.LckRecorder :: private IEnumerator CopyRecordingToGalleryWhenReady()
// RVA 0x4E7A280-0x4E7A2F4
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady(__int64 a1)
{
  __int64 v2; // x20
  __int64 ready; // x0
  __int64 v5; // x0

  if ( (byte_6E38B37[2135] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_d__39_TypeInfo);
    byte_6E38B37[2135] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_d__39_TypeInfo);
  ready = Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_d__39___ctor(v2, 0, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
    return v2;
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(ready);
    return Liv_Lck_Recorder_LckRecorder__Dispose(v5);
  }
}


// ===== Liv.Lck.Recorder.LckRecorder :: public void Dispose()
// RVA 0x4E7A2F4-0x4E7A644
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__Dispose(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x19
  __int64 *v9; // x20
  __int64 v10; // x8
  __int64 v11; // x9
  _DWORD *v12; // x10
  __int64 v13; // x0
  __int64 *v14; // x20
  __int64 v15; // x21
  __int64 v16; // x8
  __int64 v17; // x22
  __int64 v18; // x9
  __int64 v19; // x1
  __int64 v20; // x2
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 *v24; // x20
  __int64 v25; // x21
  __int64 v26; // x8
  __int64 v27; // x22
  __int64 v28; // x9
  __int64 v29; // x1
  __int64 v30; // x2
  _DWORD *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 *v34; // x20
  __int64 v35; // x21
  __int64 v36; // x8
  __int64 v37; // x22
  __int64 v38; // x9
  __int64 v39; // x1
  __int64 v40; // x2
  _DWORD *v41; // x10
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0

  v8 = result;
  if ( (byte_6E38B37[2136] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_CaptureErrorEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_LowStorageSpaceDetectedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CaptureErrorEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_LowStorageSpaceDetectedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckStorageWatcher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Recorder_LckRecorder_OnCaptureError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Recorder_LckRecorder_OnEncoderStopped__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Recorder_LckRecorder_OnLowStorageSpaceDetected__);
    byte_6E38B37[2136] = 1;
  }
  if ( *(_BYTE *)(v8 + 200) == 0 )
  {
    if ( *(_DWORD *)(v8 + 204) == 2 )
      result = Liv_Lck_Recorder_LckRecorder__StopRecordingAsync(v8, a2, a3, a4, a5, a6, a7, a8);
    v9 = *(__int64 **)(v8 + 24);
    if ( v9 == nullptr )
      goto LABEL_36;
    v10 = *v9;
    v11 = *(unsigned __int16 *)(*v9 + 302);
    if ( *(_WORD *)(*v9 + 302) != 0 )
    {
      v12 = (_DWORD *)(*(_QWORD *)(v10 + 176) + 8LL);
      while ( *((_QWORD *)v12 - 1) != M_Liv_Lck_ILckStorageWatcher_TypeInfo )
      {
        --v11;
        v12 += 4;
        if ( v11 == 0 )
          goto LABEL_11;
      }
      v13 = v10 + 16LL * (*v12 + 2) + 312;
    }
    else
    {
LABEL_11:
      v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              *(_QWORD *)(v8 + 24),
              M_Liv_Lck_ILckStorageWatcher_TypeInfo,
              2);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v13)(v9, *(_QWORD *)(v13 + 8));
    v14 = *(__int64 **)(v8 + 48);
    v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_LowStorageSpaceDetectedEvent__TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_LowStorageSpaceDetectedEvent____ctor)(
               v15,
               v8,
               M_Method_Liv_Lck_Recorder_LckRecorder_OnLowStorageSpaceDetected__,
               0);
    if ( v14 == nullptr )
      goto LABEL_36;
    v16 = *v14;
    v17 = M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_LowStorageSpaceDetectedEvent___;
    v18 = *(unsigned __int16 *)(*v14 + 302);
    v19 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_LowStorageSpaceDetectedEvent___ + 32LL);
    v20 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_LowStorageSpaceDetectedEvent___
                              + 80LL);
    if ( *(_WORD *)(*v14 + 302) != 0 )
    {
      v21 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v21 - 1) != v19 )
      {
        --v18;
        v21 += 4;
        if ( v18 == 0 )
          goto LABEL_18;
      }
      v22 = v16 + 16LL * (*v21 + (int)v20) + 312;
    }
    else
    {
LABEL_18:
      v22 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v14, v19, v20);
    }
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v22 + 8), v17);
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v23 + 8))(v14, v15, v23);
    v24 = *(__int64 **)(v8 + 48);
    v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_EncoderStoppedEvent____ctor)(
               v25,
               v8,
               M_Method_Liv_Lck_Recorder_LckRecorder_OnEncoderStopped__,
               0);
    if ( v24 == nullptr )
      goto LABEL_36;
    v26 = *v24;
    v27 = M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___;
    v28 = *(unsigned __int16 *)(*v24 + 302);
    v29 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___ + 32LL);
    v30 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___ + 80LL);
    if ( *(_WORD *)(*v24 + 302) != 0 )
    {
      v31 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
      while ( *((_QWORD *)v31 - 1) != v29 )
      {
        --v28;
        v31 += 4;
        if ( v28 == 0 )
          goto LABEL_25;
      }
      v32 = v26 + 16LL * (*v31 + (int)v30) + 312;
    }
    else
    {
LABEL_25:
      v32 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v24, v29, v30);
    }
    v33 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v32 + 8), v27);
    (*(void (__fastcall **)(__int64 *, __int64, __int64))(v33 + 8))(v24, v25, v33);
    v34 = *(__int64 **)(v8 + 48);
    v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_CaptureErrorEvent__TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_CaptureErrorEvent____ctor)(
               v35,
               v8,
               M_Method_Liv_Lck_Recorder_LckRecorder_OnCaptureError__,
               0);
    if ( v34 != nullptr )
    {
      v36 = *v34;
      v37 = M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CaptureErrorEvent___;
      v38 = *(unsigned __int16 *)(*v34 + 302);
      v39 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CaptureErrorEvent___ + 32LL);
      v40 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CaptureErrorEvent___ + 80LL);
      if ( *(_WORD *)(*v34 + 302) != 0 )
      {
        v41 = (_DWORD *)(*(_QWORD *)(v36 + 176) + 8LL);
        while ( *((_QWORD *)v41 - 1) != v39 )
        {
          --v38;
          v41 += 4;
          if ( v38 == 0 )
            goto LABEL_32;
        }
        v42 = v36 + 16LL * (*v41 + (int)v40) + 312;
      }
      else
      {
LABEL_32:
        v42 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v34, v39, v40);
      }
      v43 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v42 + 8), v37);
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v43 + 8))(v34, v35, v43);
      *(_BYTE *)(v8 + 200) = 1;
    }
    else
    {
LABEL_36:
      v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return Liv_Lck_Recorder_LckRecorder__SendRecordingStoppedTelemetry(v44);
    }
  }
  return result;
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void SendRecordingStoppedTelemetry()
// RVA 0x4E7A644-0x4E7A948
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__SendRecordingStoppedTelemetry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10,
        __int64 a11,
        unsigned __int64 a12,
        __int64 a13,
        int a14)
{
  __int64 *v15; // x20
  __int64 v16; // x8
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  unsigned __int64 v20; // x23
  float v21; // s9
  float v22; // s8
  float v23; // s0
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x0
  int v28; // w10
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 *v33; // x20
  __int64 v34; // x21
  __int64 v35; // x19
  __int64 v36; // x8
  __int64 v37; // x9
  int *v38; // x10
  __int64 v39; // x0
  __int64 v41; // x0

  if ( (byte_6E38B37[2138] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckService_StopReason_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_recording_encodedFrames);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_recording_actualFramerate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_recording_duration);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_recording_stopReason);
    byte_6E38B37[2138] = 1;
  }
  v15 = *(__int64 **)(a1 + 32);
  if ( v15 == nullptr )
    goto LABEL_27;
  v16 = *v15;
  v17 = *(unsigned __int16 *)(*v15 + 302);
  if ( *(_WORD *)(*v15 + 302) != 0 )
  {
    v18 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
    while ( *((_QWORD *)v18 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
    {
      --v17;
      v18 += 4;
      if ( v17 == 0 )
        goto LABEL_8;
    }
    v19 = v16 + 16LL * (*v18 + 6) + 312;
  }
  else
  {
LABEL_8:
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 32),
            M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
            6);
  }
  (*(void (__fastcall **)(unsigned __int64 *__return_ptr, __int64 *, _QWORD))v19)(&a12, v15, *(_QWORD *)(v19 + 8));
  v20 = a12;
  v21 = *(float *)(a1 + 124);
  if ( *(_DWORD *)(a1 + 204) == 2 )
    v21 = v21 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 128));
  v22 = 0.0;
  if ( v20 != 0 && v21 > 0.0 )
  {
    v23 = (float)v20;
    v22 = v23 / v21;
  }
  v24 = *(_QWORD *)(a1 + 192);
  *((float *)&a11 + 1) = v21;
  v25 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a11 + 4);
  if ( v24 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v24,
    StringLiteral_recording_duration,
    v25,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  v26 = *(_QWORD *)(a1 + 192);
  a10 = v20;
  v27 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(unk_6E4F678, &a10);
  if ( v26 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v26,
    StringLiteral_recording_encodedFrames,
    v27,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  v28 = *(_DWORD *)(a1 + 144);
  v29 = *(_QWORD *)(a1 + 192);
  a12 = M_Liv_Lck_LckService_StopReason_TypeInfo;
  a13 = -1;
  a14 = v28;
  v30 = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD))System_Enum__ToString)(&a12, 0);
  if ( v29 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v29,
    StringLiteral_recording_stopReason,
    v30,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  v31 = *(_QWORD *)(a1 + 192);
  *((float *)&a9 + 1) = v22;
  v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a9 + 4);
  if ( v31 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v31,
    StringLiteral_recording_actualFramerate,
    v32,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  v33 = *(__int64 **)(a1 + 56);
  v34 = *(_QWORD *)(a1 + 192);
  v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v35, 0);
  *(_DWORD *)(v35 + 16) = 7;
  *(_QWORD *)(v35 + 24) = v34;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 24, v34);
  if ( v33 != nullptr )
  {
    v36 = *v33;
    v37 = *(unsigned __int16 *)(*v33 + 302);
    if ( *(_WORD *)(*v33 + 302) != 0 )
    {
      v38 = (int *)(*(_QWORD *)(v36 + 176) + 8LL);
      while ( *((_QWORD *)v38 - 1) != M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo )
      {
        --v37;
        v38 += 4;
        if ( v37 == 0 )
          goto LABEL_24;
      }
      v39 = v36 + 16LL * *v38 + 312;
    }
    else
    {
LABEL_24:
      v39 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v33,
              M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo,
              0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v39)(v33, v35, *(_QWORD *)(v39 + 8));
  }
  else
  {
LABEL_27:
    v41 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Recorder_LckRecorder__UpdateRecordingTelemetryContext(v41);
  }
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void UpdateRecordingTelemetryContext()
// RVA 0x4E7A948-0x4E7ABB0
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__UpdateRecordingTelemetryContext(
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
        __int64 a12)
{
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 *v19; // x19
  __int64 *v20; // x20
  __int64 v21; // x8
  __int64 v22; // x19
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v27; // x0

  if ( (byte_6E38B37[2139] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_ILckTelemetryContextProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_recording_targetResolutionY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_recording_targetResolutionX);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_recording_targetBitrate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_recording_targetFramerate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_recording_targetAudioBitrate);
    byte_6E38B37[2139] = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v13,
    M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
  HIDWORD(a12) = *(_DWORD *)(a1 + 160);
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a12 + 4);
  if ( v13 == 0 )
    goto LABEL_12;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v13,
    StringLiteral_recording_targetFramerate,
    v14,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  LODWORD(a12) = *(_DWORD *)(a1 + 156);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F658, &a12);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v13,
    StringLiteral_recording_targetBitrate,
    v15,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  HIDWORD(a10) = *(_DWORD *)(a1 + 164);
  v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a10 + 4);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v13,
    StringLiteral_recording_targetAudioBitrate,
    v16,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  LODWORD(a10) = *(_DWORD *)(a1 + 148);
  v17 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F658, &a10);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v13,
    StringLiteral_recording_targetResolutionX,
    v17,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  HIDWORD(a9) = *(_DWORD *)(a1 + 152);
  v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a9 + 4);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v13,
    StringLiteral_recording_targetResolutionY,
    v18,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  *(_QWORD *)(a1 + 192) = v13;
  v19 = (__int64 *)(a1 + 192);
  v14 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v19, v13);
  v20 = (__int64 *)*(v19 - 16);
  if ( v20 != nullptr )
  {
    v21 = *v20;
    v22 = *v19;
    v23 = *(unsigned __int16 *)(*v20 + 302);
    if ( *(_WORD *)(*v20 + 302) != 0 )
    {
      v24 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
      while ( *((_QWORD *)v24 - 1) != M_Liv_Lck_Core_ILckTelemetryContextProvider_TypeInfo )
      {
        --v23;
        v24 += 4;
        if ( v23 == 0 )
          goto LABEL_9;
      }
      v25 = v21 + 16LL * *v24 + 312;
    }
    else
    {
LABEL_9:
      v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v20,
              M_Liv_Lck_Core_ILckTelemetryContextProvider_TypeInfo,
              0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v25)(v20, 0, v22, *(_QWORD *)(v25 + 8));
  }
  else
  {
LABEL_12:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    return Liv_Lck_Recorder_LckRecorder__CreateMuxerConfig(v27);
  }
}


// ===== Liv.Lck.Recorder.LckRecorder :: private MuxerConfig CreateMuxerConfig()
// RVA 0x4E7ABB0-0x4E7AE74
__int64 __usercall Liv_Lck_Recorder_LckRecorder__CreateMuxerConfig@<X0>(
        __int64 a1@<X0>,
        _OWORD *a2@<X8>,
        __int128 a3,
        __int128 a4,
        __int128 a5)
{
  __int64 Filename; // x21
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 result; // x0
  __int64 *v11; // x21
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  unsigned __int64 v16; // x1
  unsigned int v17; // w24
  unsigned int v18; // w21
  int v19; // w23
  __int64 v20; // d8
  __int64 *v21; // x21
  __int64 v22; // x8
  __int64 v23; // x9
  _DWORD *v24; // x10
  __int64 v25; // x0
  __int64 *v26; // x20
  __int64 v27; // x8
  __int64 v28; // x9
  _DWORD *v29; // x10
  __int64 v30; // x0
  unsigned int v31; // w8
  __int128 v32; // q1
  __int128 v33; // q2
  __int64 v34; // x0

  if ( (byte_6E38B37[2140] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__get_Result__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mp4);
    byte_6E38B37[2140] = 1;
  }
  a4 = 0u;
  a5 = 0u;
  a3 = 0u;
  Filename = Liv_Lck_Utilities_FileUtility__GenerateFilename(StringLiteral_mp4, 0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
  v8 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_temporaryCachePath)(0);
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_IO_Path_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_IO_Path__Combine)(v8, Filename, 0);
  *(_QWORD *)(a1 + 136) = v9;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v9);
  v11 = *(__int64 **)(a1 + 40);
  if ( v11 == nullptr )
    goto LABEL_32;
  v12 = *v11;
  v13 = *(unsigned __int16 *)(*v11 + 302);
  if ( *(_WORD *)(*v11 + 302) != 0 )
  {
    v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
    while ( *((_QWORD *)v14 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
    {
      --v13;
      v14 += 4;
      if ( v13 == 0 )
        goto LABEL_12;
    }
    v15 = v12 + 16LL * (*v14 + 10) + 312;
  }
  else
  {
LABEL_12:
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 40),
            M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
            10);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v15)(v11, *(_QWORD *)(v15 + 8));
  if ( result == 0 )
    goto LABEL_32;
  v16 = *(_QWORD *)(a1 + 136);
  v17 = *(_DWORD *)(result + 56);
  v18 = *(_DWORD *)(result + 48);
  v19 = *(_DWORD *)(result + 52);
  v20 = *(_QWORD *)(result + 40);
  a4 = 0u;
  a5 = 0u;
  a3 = v16;
  result = ((__int64 (__fastcall *)(__int128 *))unk_2D838E4)(&a3);
  *((_QWORD *)&a3 + 1) = __PAIR64__(v17, v18);
  v21 = *(__int64 **)(a1 + 40);
  *(_QWORD *)&a4 = v20;
  DWORD2(a4) = v19;
  if ( v21 == nullptr )
    goto LABEL_32;
  v22 = *v21;
  v23 = *(unsigned __int16 *)(*v21 + 302);
  if ( *(_WORD *)(*v21 + 302) != 0 )
  {
    v24 = (_DWORD *)(*(_QWORD *)(v22 + 176) + 8LL);
    while ( *((_QWORD *)v24 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
    {
      --v23;
      v24 += 4;
      if ( v23 == 0 )
        goto LABEL_20;
    }
    v25 = v22 + 16LL * (*v24 + 13) + 312;
  }
  else
  {
LABEL_20:
    v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v21,
            M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
            13);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v25)(v21, *(_QWORD *)(v25 + 8));
  if ( result == 0 )
    goto LABEL_32;
  v26 = *(__int64 **)(a1 + 40);
  HIDWORD(a4) = *(_DWORD *)(result + 40);
  if ( v26 == nullptr )
    goto LABEL_32;
  v27 = *v26;
  v28 = *(unsigned __int16 *)(*v26 + 302);
  if ( *(_WORD *)(*v26 + 302) != 0 )
  {
    v29 = (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL);
    while ( *((_QWORD *)v29 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
    {
      --v28;
      v29 += 4;
      if ( v28 == 0 )
        goto LABEL_28;
    }
    v30 = v27 + 16LL * (*v29 + 12) + 312;
  }
  else
  {
LABEL_28:
    v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v26,
            M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
            12);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v30)(v26, *(_QWORD *)(v30 + 8));
  if ( result != 0 )
  {
    v31 = *(_DWORD *)(result + 40);
    BYTE8(a5) = 0;
    v32 = a4;
    *(_QWORD *)&a5 = v31 | 0x200000000LL;
    v33 = a5;
    *a2 = a3;
    a2[1] = v32;
    a2[2] = v33;
  }
  else
  {
LABEL_32:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Liv_Lck_Recorder_LckRecorder__OnEncoderStopped(v34);
  }
  return result;
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void OnEncoderStopped(LckEvents.EncoderStoppedEvent encoderStoppedEvent)
// RVA 0x4E7AE74-0x4E7AF44
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__OnEncoderStopped(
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
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7

  v10 = result;
  if ( (byte_6E38B37[2141] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Encoder_stopped_while_recording___stopping_recording);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnEncoderStopped);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder);
    byte_6E38B37[2141] = 1;
  }
  if ( *(_DWORD *)(v10 + 204) == 2 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__LogError(
      StringLiteral_Encoder_stopped_while_recording___stopping_recording,
      StringLiteral_OnEncoderStopped,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder,
      454,
      0);
    return Liv_Lck_Recorder_LckRecorder__StopRecording(v10, 2, v11, v12, v13, v14, v15, v16, a9, a10);
  }
  return result;
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void OnLowStorageSpaceDetected(LckEvents.LowStorageSpaceDetectedEvent lowStorageSpaceDetectedEvent)
// RVA 0x4E7AF44-0x4E7AF4C
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__OnLowStorageSpaceDetected(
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
  return Liv_Lck_Recorder_LckRecorder__StopRecording(a1, 1, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void TriggerRecordingStartedEvent(LckResult result)
// RVA 0x4E7AF4C-0x4E7B02C
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__TriggerRecordingStartedEvent(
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

  if ( (byte_6E38B37[2142] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingStartedEvent___);
    byte_6E38B37[2142] = 1;
  }
  v12 = *(__int64 **)(a1 + 48);
  a10 = a2;
  v13 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
  if ( v12 != nullptr )
  {
    v14 = *v12;
    v15 = a10;
    v16 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingStartedEvent___;
    v17 = *(unsigned __int16 *)(*v12 + 302);
    v18 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingStartedEvent___ + 32LL);
    v19 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingStartedEvent___ + 80LL);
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
    return Liv_Lck_Recorder_LckRecorder__TriggerRecordingStoppedEvent(v24);
  }
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void TriggerRecordingStoppedEvent(LckResult result)
// RVA 0x4E7B02C-0x4E7B10C
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__TriggerRecordingStoppedEvent(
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

  if ( (byte_6E38B37[2145] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingStoppedEvent___);
    byte_6E38B37[2145] = 1;
  }
  v12 = *(__int64 **)(a1 + 48);
  a10 = a2;
  v13 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
  if ( v12 != nullptr )
  {
    v14 = *v12;
    v15 = a10;
    v16 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingStoppedEvent___;
    v17 = *(unsigned __int16 *)(*v12 + 302);
    v18 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingStoppedEvent___ + 32LL);
    v19 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingStoppedEvent___ + 80LL);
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
    return Liv_Lck_Recorder_LckRecorder__TriggerRecordingSavedEvent(v24);
  }
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void TriggerRecordingSavedEvent(LckResult<RecordingData> result)
// RVA 0x4E7B10C-0x4E7B1EC
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__TriggerRecordingSavedEvent(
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

  if ( (byte_6E38B37[2146] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingSavedEvent___);
    byte_6E38B37[2146] = 1;
  }
  v12 = *(__int64 **)(a1 + 48);
  a10 = a2;
  v13 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
  if ( v12 != nullptr )
  {
    v14 = *v12;
    v15 = a10;
    v16 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingSavedEvent___;
    v17 = *(unsigned __int16 *)(*v12 + 302);
    v18 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingSavedEvent___ + 32LL);
    v19 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_RecordingSavedEvent___ + 80LL);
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
    return Liv_Lck_Recorder_LckRecorder__OnCaptureError(v24);
  }
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void OnCaptureError(LckEvents.CaptureErrorEvent captureErrorEvent)
// RVA 0x4E7B1EC-0x4E7B2D0
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__OnCaptureError(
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
  __int64 v11; // x19
  __int64 v12; // x20
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7

  v11 = result;
  if ( (byte_6E38B37[2147] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnCaptureError);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stopping_recording_because_a_capture_error_occurred__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder);
    byte_6E38B37[2147] = 1;
  }
  if ( (*(_DWORD *)(v11 + 204) | 4) != 4 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_Stopping_recording_because_a_capture_error_occurred__,
            a3,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    Liv_Lck_LckLog__LogError(
      v12,
      StringLiteral_OnCaptureError,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder,
      494,
      0);
    return Liv_Lck_Recorder_LckRecorder__StopRecording(v11, 2, v13, v14, v15, v16, v17, v18, a9, a10);
  }
  return result;
}


// ===== Liv.Lck.Recorder.LckRecorder :: private static void .cctor()
// RVA 0x4E7B2D0-0x4E7B344
__int64 Liv_Lck_Recorder_LckRecorder___cctor()
{
  __int64 result; // x0

  if ( (byte_6E38B37[2148] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_LckRecorder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckRecorder_CopyOutputFileToNativeGallery);
    byte_6E38B37[2148] = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__CreateMarker)(
             StringLiteral_LckRecorder_CopyOutputFileToNativeGallery,
             1,
             0,
             0,
             0);
  **(_QWORD **)(M_Liv_Lck_Recorder_LckRecorder_TypeInfo + 184LL) = result;
  return result;
}


// ===== Liv.Lck.Recorder.LckRecorder :: private LckResult <StartNativeMuxerAsync>b__32_0()
// RVA 0x4E7B344-0x4E7B548
__int64 __fastcall Liv_Lck_Recorder_LckRecorder___StartNativeMuxerAsync_b__32_0(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0
  __int64 v9; // x20
  int v10; // w1
  _QWORD **v11; // x20
  __int64 v12; // x0
  _QWORD *v13; // x20
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (byte_6E38B37[2149] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_start_native_muxer);
    byte_6E38B37[2149] = 1;
  }
  v2 = *(__int64 **)(a1 + 16);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * (*v5 + 3) + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
             *(_QWORD *)(a1 + 16),
             M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo,
             3);
    }
    if ( ((*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v6)(v2, a1 + 72, *(_QWORD *)(v6 + 8)) & 1) != 0 )
      return Liv_Lck_LckResult__NewSuccess(0);
    else
      return Liv_Lck_LckResult__NewError(10, StringLiteral_Failed_to_start_native_muxer, 0);
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    v9 = v8;
    if ( v10 == 1 )
    {
      v11 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v8);
      v12 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v12, **v11) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v11;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v13 = *v11;
      ((void (*)(void))__cxa_end_catch)();
      v14 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_start_recording___exception_occurred_while_startin);
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_String__Format)(v14, v13, 0);
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_StartNativeMuxerAsync);
      v17 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder);
      v18 = Liv_Lck_LckLog__LogError(v15, v16, v17, 178, 0);
      *(_DWORD *)(a1 + 204) = 0;
      if ( v13 != nullptr )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v13 + 392LL))(v13, *(_QWORD *)(*v13 + 400LL));
        return Liv_Lck_LckResult__NewError(10, v19, 0);
      }
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
      ((void (*)(void))__cxa_end_catch)();
    }
    v20 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v9);
    v21 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v20);
    return Liv_Lck_Recorder_LckRecorder___StartRecordingAsync_b__33_0(v21);
  }
}


// ===== Liv.Lck.Recorder.LckRecorder :: private float <StartRecordingAsync>b__33_0()
// RVA 0x4E7B548-0x4E7B588
float __fastcall Liv_Lck_Recorder_LckRecorder___StartRecordingAsync_b__33_0(__int64 a1)
{
  float v1; // s8

  v1 = *(float *)(a1 + 124);
  if ( *(_DWORD *)(a1 + 204) == 2 )
    return v1 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 128));
  return v1;
}


// ===== Liv.Lck.Recorder.LckRecorder :: private LckResult <StopNativeMuxerAsync>b__36_0()
// RVA 0x4E7B588-0x4E7B734
__int64 __fastcall Liv_Lck_Recorder_LckRecorder___StopNativeMuxerAsync_b__36_0(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0
  __int64 v9; // x19
  int v10; // w1
  _QWORD **v11; // x19
  __int64 v12; // x0
  _QWORD *v13; // x19
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (byte_6E38B37[2150] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_stop_native_muxer);
    byte_6E38B37[2150] = 1;
  }
  v2 = *(__int64 **)(a1 + 16);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * (*v5 + 4) + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             v2,
             M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo,
             4);
    }
    if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8)) & 1) != 0 )
      return Liv_Lck_LckResult__NewSuccess(0);
    else
      return Liv_Lck_LckResult__NewError(10, StringLiteral_Failed_to_stop_native_muxer, 0);
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    v9 = v8;
    if ( v10 == 1 )
    {
      v11 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v8);
      v12 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v12, **v11) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v11;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v13 = *v11;
      ((void (*)(void))__cxa_end_catch)();
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v14 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Debug__LogException)(v13, 0);
      if ( v13 != nullptr )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v13 + 392LL))(v13, *(_QWORD *)(*v13 + 400LL));
        return Liv_Lck_LckResult__NewError(10, v15, 0);
      }
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
      ((void (*)(void))__cxa_end_catch)();
    }
    v16 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v9);
    v17 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v16);
    return Liv_Lck_Recorder_LckRecorder___CopyRecordingToGalleryWhenReady_b__39_0(v17);
  }
}


// ===== Liv.Lck.Recorder.LckRecorder :: private void <CopyRecordingToGalleryWhenReady>b__39_0(bool success, string path)
// RVA 0x4E7B734-0x4E7B858
__int64 __fastcall Liv_Lck_Recorder_LckRecorder___CopyRecordingToGalleryWhenReady_b__39_0(
        __int64 a1,
        char a2,
        __int64 a3)
{
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 Instance; // x19
  __int64 v9; // x21
  __int64 v11; // x0

  if ( (byte_6E38B37[2151] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_1__CopyRecordingToGalleryWhenReady_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_1_TypeInfo);
    byte_6E38B37[2151] = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_1_TypeInfo);
  v7 = Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_1___ctor(v6, 0);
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
           M_Method_Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_1__CopyRecordingToGalleryWhenReady_b__2__,
           0);
    if ( Instance != 0 )
      return Liv_Lck_LckMonoBehaviourMediator__EnqueueMainThreadAction(Instance, v9, 0);
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
  return Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_0___ctor(v11);
}


// ===== LckRecorder.<> :: public void .ctor()
// RVA 0x4E7B858-0x4E7B860
void Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckRecorder.<> :: internal bool <CopyRecordingToGalleryWhenReady>b__1()
// RVA 0x4E7B860-0x4E7B878
__int64 __fastcall Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_0___CopyRecordingToGalleryWhenReady_b__1(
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
  __int64 v11; // x1

  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x5269FA4);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_1___ctor(v10, v11);
}


// ===== LckRecorder.<> :: public void .ctor()
// RVA 0x4E7B878-0x4E7B880
void Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckRecorder.<> :: internal void <CopyRecordingToGalleryWhenReady>b__2()
// RVA 0x4E7B880-0x4E7BA54
__int64 __fastcall Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_1___CopyRecordingToGalleryWhenReady_b__2(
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
  int v11; // w8
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x2

  if ( (byte_6E38B37[2152] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RecordingData__NewError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RecordingData__NewSuccess__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CopyRecordingToGalleryWhenReady);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Recording_saved_to_gallery__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Failed_to_save_recording_to_gallery);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_copy_recording_to_Gallery);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder);
    byte_6E38B37[2152] = 1;
  }
  v11 = *(unsigned __int8 *)(a1 + 16);
  a9 = 0;
  a10 = 0;
  if ( v11 != 0 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
            StringLiteral_LCK_Recording_saved_to_gallery__,
            *(_QWORD *)(a1 + 24),
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    Liv_Lck_LckLog__Log(
      v12,
      StringLiteral_CopyRecordingToGalleryWhenReady,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder,
      339,
      0);
    a9 = *(_QWORD *)(a1 + 24);
    a10 = 0;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a9);
    v13 = *(_QWORD *)(a1 + 32);
    if ( v13 != 0 )
    {
      LODWORD(a10) = Liv_Lck_Recorder_LckRecorder__get_ActualRecordingDurationSeconds(v13);
      v14 = *(_QWORD *)(a1 + 32);
      v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_LckResult_RecordingData___NewSuccess)(
              a9,
              a10,
              M_Method_Liv_Lck_LckResult_RecordingData__NewSuccess__);
      if ( v14 != 0 )
        return Liv_Lck_Recorder_LckRecorder__TriggerRecordingSavedEvent(v14, v15, 0, v16, v17, v18, v19, v20);
    }
    goto LABEL_13;
  }
  v22 = *(_QWORD *)(a1 + 32);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))Liv_Lck_LckResult_RecordingData___NewError)(
          14,
          StringLiteral_Failed_to_copy_recording_to_Gallery,
          M_Method_Liv_Lck_LckResult_RecordingData__NewError__);
  if ( v22 == 0 )
  {
LABEL_13:
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_d__39___ctor(v29, v30, v31);
  }
  Liv_Lck_Recorder_LckRecorder__TriggerRecordingSavedEvent(v22, v23, 0, v24, v25, v26, v27, v28);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__LogError(
           StringLiteral_LCK_Failed_to_save_recording_to_gallery,
           StringLiteral_CopyRecordingToGalleryWhenReady,
           StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder,
           351,
           0);
}


// ===== LckRecorder.<CopyRecordingToGalleryWhenReady> :: public void .ctor(int <>1__state)
// RVA 0x4E7BA54-0x4E7BA7C
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_d__39___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== LckRecorder.<CopyRecordingToGalleryWhenReady> :: private void System.IDisposable.Dispose()
// RVA 0x4E7BA7C-0x4E7BAB0
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_d__39__System_IDisposable_Dispose(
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


// ===== LckRecorder.<CopyRecordingToGalleryWhenReady> :: private bool MoveNext()
// RVA 0x4E7BAB0-0x4E7BDA4
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_d__39__MoveNext(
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
  __int64 v17; // x0
  __int64 v18; // x0
  _QWORD *v19; // x8
  __int64 v20; // x20
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 Instance; // x0
  __int64 v27; // x22
  __int64 v28; // x23
  __int64 v29; // x3
  __int64 v30; // x19
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x19
  int v35; // w1
  __int64 v36; // x19
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x1

  v12 = a1;
  a12 = a1;
  if ( (byte_6E38B37[2153] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_b__39_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_LckRecorder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_0__CopyRecordingToGalleryWhenReady_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitUntil_TypeInfo);
    byte_6E38B37[2153] = 1;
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
      if ( (Liv_Lck_Utilities_FileUtility__IsFileLocked(*(_QWORD *)(v14 + 136), a2) & 1) != 0
        && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_IO_File__Exists)(*(_QWORD *)(v14 + 136), 0) & 1) != 0 )
      {
        v15 = a12;
        *(_QWORD *)(a12 + 24) = *(_QWORD *)(v14 + 208);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 24);
        *(_DWORD *)(a12 + 16) = 1;
        return 1;
      }
      v18 = M_Liv_Lck_Recorder_LckRecorder_TypeInfo;
      if ( *(_DWORD *)(M_Liv_Lck_Recorder_LckRecorder_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v18 = M_Liv_Lck_Recorder_LckRecorder_TypeInfo;
      }
      v19 = *(_QWORD **)(v18 + 184);
      v20 = *v19;
      if ( *v19 != 0 )
        ((void (__fastcall *)(_QWORD, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__BeginSample)(
          *v19,
          0);
      v21 = a12;
      *(_QWORD *)(a12 + 40) = v20;
      v22 = M_Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_0_TypeInfo;
      *(_DWORD *)(v21 + 16) = -3;
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v22);
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v23, 0);
      if ( v23 != 0 )
      {
        *(_QWORD *)(v23 + 24) = v14;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 24, v14);
        v25 = *(_QWORD *)(v14 + 136);
        Instance = Liv_Lck_Settings_LckSettings__get_Instance(0);
        if ( Instance != 0 )
        {
          v27 = *(_QWORD *)(Instance + 80);
          v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__string__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
            v28,
            v14,
            M_Method_Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_b__39_0__,
            0);
          *(_QWORD *)(v23 + 16) = Liv_Lck_Utilities_FileUtility__CopyToGallery(v25, v27, v28, v29);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v23 + 16);
          v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_bool__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_bool____ctor)(
            v30,
            v23,
            M_Method_Liv_Lck_Recorder_LckRecorder___c__DisplayClass39_0__CopyRecordingToGalleryWhenReady_b__1__,
            0);
          v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitUntil_TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_WaitUntil___ctor)(v31, v30, 0);
          v32 = a12;
          *(_QWORD *)(a12 + 24) = v31;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v32 + 24, v31);
          *(_DWORD *)(a12 + 16) = 2;
          return 1;
        }
        goto LABEL_21;
      }
    }
    else
    {
      v24 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    Instance = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_21:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Instance);
    v34 = v33;
    if ( v35 == 1 )
    {
      v36 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v33);
      a10 = v36;
      ((void (*)(void))__cxa_end_catch)();
      if ( v36 == 0 )
        return 0;
      ((void (__fastcall *)(__int64 **))unk_2CB39B4)(&a11);
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v36);
    }
    ((void (__fastcall *)(__int64 *))unk_2CB369C)(&a10);
    v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v34);
    v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
    return Liv_Lck_Utilities_FileUtility__IsFileLocked(v38, v39);
  }
  if ( v13 != 2 )
    return 0;
  v17 = *(_QWORD *)(v12 + 40);
  *(_DWORD *)(v12 + 16) = -1;
  if ( v17 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))Unity_Profiling_LowLevel_Unsafe_ProfilerUnsafeUtility__EndSample)(v17, 0);
    v12 = a12;
  }
  *(_QWORD *)(v12 + 40) = 0;
  return 0;
}


// ===== LckRecorder.<CopyRecordingToGalleryWhenReady> :: private void <>m__Finally1()
// RVA 0x4E7C038-0x4E7C058
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_d__39____m__Finally1(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 16) = -1;
  if ( result != 0 )
    JUMPOUT(0x629B2D0);
  return result;
}


// ===== LckRecorder.<CopyRecordingToGalleryWhenReady> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E7C058-0x4E7C060
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_d__39__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckRecorder.<CopyRecordingToGalleryWhenReady> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E7C060-0x4E7C098
__int64 Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_d__39__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_d__39_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_d__39__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckRecorder.<CopyRecordingToGalleryWhenReady> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E7C098-0x4E7C0A0
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady_d__39__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckRecorder.<StartNativeMuxerAsync> :: private void MoveNext()
// RVA 0x4E7C0A0-0x4E7C380
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__StartNativeMuxerAsync_d__32__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x21
  __int64 v15; // x20
  __int64 v16; // x8
  __int64 result; // x0
  __int64 v18; // x8
  __int64 v19; // x20
  int v20; // w8
  int *v21; // x19
  __int64 v22; // x0
  int v23; // w1
  _QWORD **v24; // x20
  __int64 v25; // x0
  int v26; // w21
  _QWORD *v27; // x20
  int *v28; // x19
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (byte_6E38B37[2154] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckRecorder__StartNativeMuxerAsync_d__32___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Recorder_LckRecorder__StartNativeMuxerAsync_b__32_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_Run_LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[2154] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a10 = 0;
  if ( v13 == 0 )
  {
    v18 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = 0;
    *a1 = -1;
    a12 = v18;
LABEL_12:
    v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    v20 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL);
    *a1 = -2;
    v21 = a1 + 2;
    if ( v20 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetResult)(
             v21,
             v19,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
  }
  v14 = *((_QWORD *)a1 + 4);
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object____ctor)(
    v15,
    v14,
    M_Method_Liv_Lck_Recorder_LckRecorder__StartNativeMuxerAsync_b__32_0__,
    0);
  if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run_object_)(
         v15,
         M_Method_System_Threading_Tasks_Task_Run_LckResult___) != 0 )
  {
    a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
        & 1) == 0 )
    {
      v16 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 5) = v16;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter_object___LckRecorder__StartNativeMuxerAsync_d__32_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckRecorder__StartNativeMuxerAsync_d__32___);
    }
    goto LABEL_12;
  }
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v23 == 1 )
  {
    v24 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v25, **v24) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v24;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v26 = a10;
    v27 = *v24;
    *(&a9 + a10) = (__int64)v27;
    a10 = v26 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v28 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetException)(
               v28,
               v27,
               v29);
    a10 = v26;
  }
  else
  {
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return Liv_Lck_Recorder_LckRecorder__StartNativeMuxerAsync_d__32__SetStateMachine(v31);
  }
  return result;
}


// ===== LckRecorder.<StartNativeMuxerAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E7C380-0x4E7C3FC
void Liv_Lck_Recorder_LckRecorder__StartNativeMuxerAsync_d__32__SetStateMachine()
{
  if ( (byte_6E38B37[2155] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[2155] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


// ===== LckRecorder.<StartRecordingAsync> :: private void MoveNext()
// RVA 0x4E7C3FC-0x4E7D1C4
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__StartRecordingAsync_d__33__MoveNext(
        int *a1,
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
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        int a22,
        __int64 a23,
        __int64 a24)
{
  int v25; // w8
  __int64 v26; // x20
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x0
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x1
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x21
  float v40; // s0
  __int128 v41; // q1
  int v42; // w9
  __int64 *v43; // x21
  __int64 v44; // x22
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 v47; // x9
  _DWORD *v48; // x10
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 *v51; // x21
  __int64 v52; // x8
  __int64 v53; // x9
  _DWORD *v54; // x10
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x3
  __int64 v58; // x4
  __int64 v59; // x5
  __int64 v60; // x6
  __int64 v61; // x7
  __int64 v62; // x0
  __int64 *v63; // x21
  __int64 v64; // x8
  __int64 v65; // x9
  _DWORD *v66; // x10
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x2
  __int64 v70; // x3
  __int64 v71; // x4
  __int64 v72; // x5
  __int64 v73; // x6
  __int64 v74; // x7
  __int128 v75; // q0
  __int64 updated; // x0
  __int64 *v77; // x21
  __int64 v78; // x8
  __int64 v79; // x9
  int *v80; // x10
  __int64 v81; // x0
  __int64 v82; // x1
  __int64 v83; // x3
  __int64 v84; // x4
  __int64 v85; // x5
  __int64 v86; // x6
  __int64 v87; // x7
  __int64 (__fastcall *v88)(__int64 *, __int128 *, __int64, _QWORD); // x9
  __int64 v89; // x0
  __int64 *v90; // x21
  __int64 v91; // x8
  __int64 v92; // x9
  _DWORD *v93; // x10
  __int64 v94; // x0
  __int64 v95; // x2
  __int64 v96; // x1
  __int64 v97; // x8
  __int64 *v98; // x21
  __int64 v99; // x0
  __int64 v100; // x22
  __int128 v101; // q0
  __int64 v102; // x8
  __int64 v103; // x9
  _DWORD *v104; // x10
  __int64 v105; // x0
  __int64 (__fastcall *v106)(__int64 *, _QWORD, __int128 *, __int64, _QWORD); // x9
  __int64 v107; // x0
  __int64 v108; // x3
  __int64 v109; // x4
  __int64 v110; // x5
  __int64 v111; // x6
  __int64 v112; // x7
  __int64 v113; // x1
  __int64 v114; // x0
  __int64 v115; // x3
  __int64 v116; // x4
  __int64 v117; // x5
  __int64 v118; // x6
  __int64 v119; // x7
  __int64 v120; // x1
  __int64 v121; // x8
  __int64 v122; // x9
  _QWORD *v123; // x21
  __int64 v124; // x2
  __int64 v125; // x3
  __int64 v126; // x4
  __int64 v127; // x5
  __int64 v128; // x6
  __int64 v129; // x7
  __int128 v130; // q1
  __int128 v131; // q2
  __int64 v132; // x2
  __int64 v133; // x3
  __int64 v134; // x4
  __int64 v135; // x5
  __int64 v136; // x6
  __int64 v137; // x7
  __int64 started; // x0
  __int64 v139; // x8
  __int64 result; // x0
  __int64 v141; // x1
  __int64 v142; // x3
  __int64 v143; // x4
  __int64 v144; // x5
  __int64 v145; // x6
  __int64 v146; // x7
  int *v147; // x19
  __int64 v148; // x1
  __int64 v149; // x21
  __int64 v150; // x0
  __int64 *v151; // x21
  __int64 v152; // x8
  __int64 v153; // x9
  int *v154; // x10
  __int64 v155; // x0
  __int64 *v156; // x21
  __int64 v157; // x0
  __int64 v158; // x22
  __int128 v159; // q0
  __int64 v160; // x8
  __int64 v161; // x9
  _DWORD *v162; // x10
  __int64 v163; // x0
  __int64 v164; // x0
  __int64 v165; // x9
  __int64 v166; // x0
  __int64 v167; // x22
  int v168; // w1
  _QWORD **v169; // x20
  __int64 v170; // x0
  int v171; // w21
  _QWORD *v172; // x20
  int *v173; // x19
  __int64 v174; // x0
  __int64 v175; // x0
  __int128 v176; // [xsp+0h] [xbp+0h]
  int v177; // [xsp+10h] [xbp+10h]
  __int128 v178; // [xsp+20h] [xbp+20h]
  int v179; // [xsp+30h] [xbp+30h]

  if ( (byte_6E38B37[2156] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckRecorder__StartRecordingAsync_d__33___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Exception_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckStorageWatcher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncodedPacketHandler___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Recorder_LckRecorder__StartRecordingAsync_b__33_0__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Message__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Start_Recording_Task_failed__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Recording_could_not_be_started);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_create_native_muxer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StartRecordingAsync);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recording_started_successfully);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Starting_Recording);
    byte_6E38B37[2156] = 1;
  }
  v25 = *a1;
  v26 = *((_QWORD *)a1 + 4);
  a24 = 0;
  a22 = 0;
  if ( v25 != 0 )
  {
    if ( v25 == 1 )
    {
      v27 = *((_QWORD *)a1 + 7);
      *((_QWORD *)a1 + 7) = 0;
      *a1 = -1;
      a24 = v27;
LABEL_6:
      ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
        &a24,
        M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
      goto LABEL_7;
    }
    a1[12] = 0;
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v50 = Liv_Lck_LckLog__Log(
            StringLiteral_LCK_Starting_Recording,
            StringLiteral_StartRecordingAsync,
            StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder,
            189,
            0);
    if ( v26 == 0 )
      goto LABEL_121;
    v51 = *(__int64 **)(v26 + 40);
    if ( v51 == nullptr )
    {
LABEL_122:
      v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
LABEL_123:
      v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v62);
LABEL_124:
      v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v68);
LABEL_125:
      v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v38);
      goto LABEL_126;
    }
    v52 = *v51;
    v53 = *(unsigned __int16 *)(*v51 + 302);
    if ( *(_WORD *)(*v51 + 302) != 0 )
    {
      v54 = (_DWORD *)(*(_QWORD *)(v52 + 176) + 8LL);
      while ( *((_QWORD *)v54 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v53;
        v54 += 4;
        if ( v53 == 0 )
          goto LABEL_29;
      }
      v55 = v52 + 16LL * (*v54 + 2) + 312;
    }
    else
    {
LABEL_29:
      v55 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              *(_QWORD *)(v26 + 40),
              M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
              2);
    }
    v62 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v55)(v51, 0, *(_QWORD *)(v55 + 8));
    v63 = *(__int64 **)(v26 + 40);
    if ( v63 == nullptr )
      goto LABEL_123;
    v64 = *v63;
    v65 = *(unsigned __int16 *)(*v63 + 302);
    if ( *(_WORD *)(*v63 + 302) != 0 )
    {
      v66 = (_DWORD *)(*(_QWORD *)(v64 + 176) + 8LL);
      while ( *((_QWORD *)v66 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v65;
        v66 += 4;
        if ( v65 == 0 )
          goto LABEL_40;
      }
      v67 = v64 + 16LL * (*v66 + 10) + 312;
    }
    else
    {
LABEL_40:
      v67 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              *(_QWORD *)(v26 + 40),
              M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
              10);
    }
    v68 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v67)(v63, *(_QWORD *)(v67 + 8));
    if ( v68 == 0 )
      goto LABEL_124;
    if ( *(_BYTE *)(v68 + 16) == 0 )
    {
      *(_DWORD *)(v26 + 204) = 0;
      v82 = Liv_Lck_LckResult__NewError(23, *(_QWORD *)(v68 + 24), 0);
      Liv_Lck_Recorder_LckRecorder__TriggerRecordingStartedEvent(v26, v82, 0, v83, v84, v85, v86, v87);
      goto LABEL_88;
    }
    v75 = *(_OWORD *)(v68 + 40);
    *(_DWORD *)(v26 + 164) = *(_DWORD *)(v68 + 56);
    *(_OWORD *)(v26 + 148) = v75;
    updated = Liv_Lck_Recorder_LckRecorder__UpdateRecordingTelemetryContext(v26, 0, v69, v70, v71, v72, v73, v74);
    v77 = *(__int64 **)(v26 + 16);
    if ( v77 == nullptr )
      goto LABEL_130;
    v78 = *v77;
    v79 = *(unsigned __int16 *)(*v77 + 302);
    if ( *(_WORD *)(*v77 + 302) != 0 )
    {
      v80 = (int *)(*(_QWORD *)(v78 + 176) + 8LL);
      while ( *((_QWORD *)v80 - 1) != M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo )
      {
        --v79;
        v80 += 4;
        if ( v79 == 0 )
          goto LABEL_49;
      }
      v81 = v78 + 16LL * *v80 + 312;
    }
    else
    {
LABEL_49:
      v81 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(v26 + 16),
              M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo,
              0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v81)(v77, *(_QWORD *)(v81 + 8)) & 1) == 0 )
    {
      v141 = Liv_Lck_LckResult__NewError(10, StringLiteral_Failed_to_create_native_muxer, 0);
      *(_DWORD *)(v26 + 204) = 0;
      Liv_Lck_Recorder_LckRecorder__TriggerRecordingStartedEvent(v26, v141, 0, v142, v143, v144, v145, v146);
      goto LABEL_88;
    }
    Liv_Lck_Recorder_LckRecorder__CreateMuxerConfig(v26, 0, v124, v125, v126, v127, v128, v129);
    v130 = a14;
    v131 = a15;
    a18 = a15;
    a16 = a13;
    a17 = a14;
    *(_OWORD *)(v26 + 72) = a13;
    *(_OWORD *)(v26 + 88) = v130;
    *(_OWORD *)(v26 + 104) = v131;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v26 + 72, 0);
    started = Liv_Lck_Recorder_LckRecorder__StartNativeMuxerAsync(v26, 0, v132, v133, v134, v135, v136, v137);
    if ( started == 0 )
      goto LABEL_132;
    a24 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
            &a24,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
        & 1) == 0 )
    {
      v139 = a24;
      *a1 = 0;
      *((_QWORD *)a1 + 7) = v139;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 14, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckRecorder__StartRecordingAsync_d__33_)(
               a1 + 2,
               &a24,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckRecorder__StartRecordingAsync_d__33___);
    }
  }
  else
  {
    v37 = *((_QWORD *)a1 + 7);
    *((_QWORD *)a1 + 7) = 0;
    *a1 = -1;
    a24 = v37;
  }
  v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
          &a24,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
  v39 = v38;
  if ( v38 == 0 )
  {
LABEL_120:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v38);
LABEL_121:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
    goto LABEL_122;
  }
  if ( *(_BYTE *)(v38 + 16) == 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v56 = Liv_Lck_LckLog__LogError(
            StringLiteral_LCK_Recording_could_not_be_started,
            StringLiteral_StartRecordingAsync,
            StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder,
            219,
            0);
    if ( v26 != 0 )
    {
      *(_DWORD *)(v26 + 204) = 0;
      Liv_Lck_Recorder_LckRecorder__TriggerRecordingStartedEvent(v26, v39, 0, v57, v58, v59, v60, v61);
      goto LABEL_88;
    }
    goto LABEL_131;
  }
  if ( v26 == 0 )
    goto LABEL_125;
  *(_DWORD *)(v26 + 204) = 2;
  *(float *)(v26 + 120) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  *(_DWORD *)(v26 + 124) = 0;
  v40 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v41 = *(_OWORD *)(v26 + 148);
  v42 = *(_DWORD *)(v26 + 164);
  v43 = *(__int64 **)(v26 + 24);
  *(float *)(v26 + 128) = v40;
  v178 = v41;
  v179 = v42;
  v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_float__TypeInfo);
  v45 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_float____ctor)(
          v44,
          v26,
          M_Method_Liv_Lck_Recorder_LckRecorder__StartRecordingAsync_b__33_0__,
          0);
  if ( v43 == nullptr )
  {
LABEL_126:
    v89 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_127:
    v99 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v89);
    goto LABEL_128;
  }
  v46 = *v43;
  v47 = *(unsigned __int16 *)(*v43 + 302);
  if ( *(_WORD *)(*v43 + 302) != 0 )
  {
    v48 = (_DWORD *)(*(_QWORD *)(v46 + 176) + 8LL);
    while ( *((_QWORD *)v48 - 1) != M_Liv_Lck_ILckStorageWatcher_TypeInfo )
    {
      --v47;
      v48 += 4;
      if ( v47 == 0 )
        goto LABEL_20;
    }
    v49 = v46 + 16LL * (*v48 + 1) + 312;
  }
  else
  {
LABEL_20:
    v49 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v43,
            M_Liv_Lck_ILckStorageWatcher_TypeInfo,
            1);
  }
  v88 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int64, _QWORD))v49;
  a16 = v178;
  LODWORD(a17) = v179;
  v89 = v88(v43, &a16, v44, *(_QWORD *)(v49 + 8));
  v90 = *(__int64 **)(v26 + 16);
  if ( v90 == nullptr )
    goto LABEL_127;
  v91 = *v90;
  v92 = *(unsigned __int16 *)(*v90 + 302);
  if ( *(_WORD *)(*v90 + 302) != 0 )
  {
    v93 = (_DWORD *)(*(_QWORD *)(v91 + 176) + 8LL);
    while ( *((_QWORD *)v93 - 1) != M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo )
    {
      --v92;
      v93 += 4;
      if ( v92 == 0 )
        goto LABEL_57;
    }
    v94 = v91 + 16LL * (*v93 + 6) + 312;
  }
  else
  {
LABEL_57:
    v94 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(v26 + 16),
            M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo,
            6);
  }
  v95 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v94)(v90, *(_QWORD *)(v94 + 8));
  a16 = 0u;
  *(_QWORD *)&a17 = 0;
  Liv_Lck_Encoding_LckEncodedPacketHandler___ctor(&a16, v26, v95, v96);
  v97 = a17;
  *(_OWORD *)(v26 + 168) = a16;
  *(_QWORD *)(v26 + 184) = v97;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v26 + 168, 0);
  v98 = *(__int64 **)(v26 + 32);
  v176 = *(_OWORD *)(v26 + 148);
  v177 = *(_DWORD *)(v26 + 164);
  v99 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_Liv_Lck_Encoding_LckEncodedPacketHandler___TypeInfo, 1);
  v100 = v99;
  if ( v99 != 0 )
  {
    if ( *(_DWORD *)(v99 + 24) == 0 )
    {
LABEL_128:
      v107 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v99);
LABEL_129:
      updated = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v107);
LABEL_130:
      v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(updated);
LABEL_131:
      started = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_132:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(started);
      goto LABEL_133;
    }
    v101 = *(_OWORD *)(v26 + 168);
    *(_QWORD *)(v99 + 48) = *(_QWORD *)(v26 + 184);
    *(_OWORD *)(v99 + 32) = v101;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v99 + 32, 0);
    if ( v98 != nullptr )
    {
      v102 = *v98;
      v103 = *(unsigned __int16 *)(*v98 + 302);
      if ( *(_WORD *)(*v98 + 302) != 0 )
      {
        v104 = (_DWORD *)(*(_QWORD *)(v102 + 176) + 8LL);
        while ( *((_QWORD *)v104 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
        {
          --v103;
          v104 += 4;
          if ( v103 == 0 )
            goto LABEL_66;
        }
        v105 = v102 + 16LL * (*v104 + 2) + 312;
      }
      else
      {
LABEL_66:
        v105 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                 v98,
                 M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
                 2);
      }
      v106 = *(__int64 (__fastcall **)(__int64 *, _QWORD, __int128 *, __int64, _QWORD))v105;
      a13 = v176;
      LODWORD(a14) = v177;
      v107 = v106(v98, 0, &a13, v100, *(_QWORD *)(v105 + 8));
      v113 = v107;
      if ( v107 == 0 )
        goto LABEL_129;
      if ( *(_BYTE *)(v107 + 16) == 0 )
      {
LABEL_79:
        *(_DWORD *)(v26 + 204) = 0;
        Liv_Lck_Recorder_LckRecorder__TriggerRecordingStartedEvent(v26, v113, 0, v108, v109, v110, v111, v112);
        goto LABEL_88;
      }
      v114 = Liv_Lck_LckResult__NewSuccess(0);
      Liv_Lck_Recorder_LckRecorder__TriggerRecordingStartedEvent(v26, v114, 0, v115, v116, v117, v118, v119);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Liv_Lck_LckLog__Log(
        StringLiteral_Recording_started_successfully,
        StringLiteral_StartRecordingAsync,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder,
        244,
        0);
      if ( a1[12] != 1 )
        goto LABEL_10;
      v120 = *((_QWORD *)a1 + 5);
      if ( v120 != 0 )
      {
        v121 = M_System_Exception_TypeInfo;
        v122 = *(unsigned __int8 *)(M_System_Exception_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)v120 + 304LL) < (unsigned int)v122
          || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v120 + 200LL) + 8 * v122 - 8) != M_System_Exception_TypeInfo
          || (*((_QWORD *)a1 + 8) = v120,
              v123 = a1 + 16,
              *(unsigned __int8 *)(*(_QWORD *)v120 + 304LL) < (unsigned int)v122)
          || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v120 + 200LL) + 8 * v122 - 8) != v121 )
        {
          ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v120, v121);
          goto LABEL_79;
        }
      }
      else
      {
        *((_QWORD *)a1 + 8) = 0;
        v123 = a1 + 16;
      }
      ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v123);
      if ( *v123 == 0 )
      {
LABEL_133:
        v166 = ((__int64 (*)(void))unk_2D83BE0)();
        v150 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v166);
LABEL_134:
        v157 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v150);
        goto LABEL_135;
      }
      v148 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v123 + 392LL))(
               *v123,
               *(_QWORD *)(*(_QWORD *)*v123 + 400LL));
      v149 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
               StringLiteral_LCK_Start_Recording_Task_failed__,
               v148,
               0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v150 = Liv_Lck_LckLog__LogError(
               v149,
               StringLiteral_StartRecordingAsync,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder,
               248,
               0);
      v151 = *(__int64 **)(v26 + 32);
      if ( v151 == nullptr )
        goto LABEL_134;
      v152 = *v151;
      v153 = *(unsigned __int16 *)(*v151 + 302);
      if ( *(_WORD *)(*v151 + 302) != 0 )
      {
        v154 = (int *)(*(_QWORD *)(v152 + 176) + 8LL);
        while ( *((_QWORD *)v154 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
        {
          --v153;
          v154 += 4;
          if ( v153 == 0 )
            goto LABEL_100;
        }
        v155 = v152 + 16LL * *v154 + 312;
      }
      else
      {
LABEL_100:
        v155 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                 *(_QWORD *)(v26 + 32),
                 M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
                 0);
      }
      if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v155)(v151, *(_QWORD *)(v155 + 8)) & 1) == 0 )
      {
LABEL_7:
        v28 = *((_QWORD *)a1 + 8);
        if ( v28 != 0 )
        {
          v29 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 392LL))(
                  v28,
                  *(_QWORD *)(*(_QWORD *)v28 + 400LL));
          v30 = Liv_Lck_LckResult__NewError(10, v29, 0);
          v36 = v30;
          if ( v26 != 0 )
          {
            Liv_Lck_Recorder_LckRecorder__TriggerRecordingStartedEvent(v26, v30, 0, v31, v32, v33, v34, v35);
            *((_QWORD *)a1 + 8) = 0;
            ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 16, 0);
LABEL_10:
            *((_QWORD *)a1 + 5) = 0;
            ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
LABEL_88:
            *a1 = -2;
            v147 = a1 + 2;
            if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
                     v147,
                     0);
          }
          goto LABEL_119;
        }
LABEL_118:
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_119:
        v38 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v30, v36);
        goto LABEL_120;
      }
      v156 = *(__int64 **)(v26 + 32);
      v157 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
               M_Liv_Lck_Encoding_LckEncodedPacketHandler___TypeInfo,
               1);
      v158 = v157;
      if ( v157 == 0 )
      {
LABEL_135:
        v157 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v157);
        goto LABEL_136;
      }
      if ( *(_DWORD *)(v157 + 24) != 0 )
      {
        v159 = *(_OWORD *)(v26 + 168);
        *(_QWORD *)(v157 + 48) = *(_QWORD *)(v26 + 184);
        *(_OWORD *)(v157 + 32) = v159;
        v157 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v157 + 32, 0);
        if ( v156 != nullptr )
        {
          v160 = *v156;
          v161 = *(unsigned __int16 *)(*v156 + 302);
          if ( *(_WORD *)(*v156 + 302) != 0 )
          {
            v162 = (_DWORD *)(*(_QWORD *)(v160 + 176) + 8LL);
            while ( *((_QWORD *)v162 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
            {
              --v161;
              v162 += 4;
              if ( v161 == 0 )
                goto LABEL_110;
            }
            v163 = v160 + 16LL * (*v162 + 3) + 312;
          }
          else
          {
LABEL_110:
            v163 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                     v156,
                     M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
                     3);
          }
          v164 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v163)(
                   v156,
                   0,
                   v158,
                   *(_QWORD *)(v163 + 8));
          if ( v164 == 0 )
            goto LABEL_137;
          a24 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
          if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
                  &a24,
                  M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
              & 1) != 0 )
            goto LABEL_6;
          v165 = a24;
          *a1 = 1;
          *((_QWORD *)a1 + 7) = v165;
          ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 14, 0);
          if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckRecorder__StartRecordingAsync_d__33_)(
                   a1 + 2,
                   &a24,
                   a1,
                   M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckRecorder__StartRecordingAsync_d__33___);
        }
        goto LABEL_135;
      }
LABEL_136:
      v164 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v157);
LABEL_137:
      v167 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v164);
      if ( v168 == 1 )
      {
        v169 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v167);
        v170 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v170, **v169) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v169;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v171 = a22;
        v172 = *v169;
        *(&a20 + a22) = (__int64)v172;
        a22 = v171 + 1;
        ((void (*)(void))__cxa_end_catch)();
        *a1 = -2;
        v173 = a1 + 2;
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                       + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
                   v173,
                   v172,
                   0);
        a22 = v171;
      }
      else
      {
        v174 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v167);
        v175 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v174);
        return Liv_Lck_Recorder_LckRecorder__StartRecordingAsync_d__33__SetStateMachine(v175);
      }
      return result;
    }
  }
  v28 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_118;
}


// ===== LckRecorder.<StartRecordingAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E7D1C4-0x4E7D22C
void Liv_Lck_Recorder_LckRecorder__StartRecordingAsync_d__33__SetStateMachine()
{
  if ( (byte_6E38B37[2157] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2157] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


// ===== LckRecorder.<StopNativeMuxerAsync> :: private void MoveNext()
// RVA 0x4E7D22C-0x4E7D50C
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__StopNativeMuxerAsync_d__36__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x21
  __int64 v15; // x20
  __int64 v16; // x8
  __int64 result; // x0
  __int64 v18; // x8
  __int64 v19; // x20
  int v20; // w8
  int *v21; // x19
  __int64 v22; // x0
  int v23; // w1
  _QWORD **v24; // x20
  __int64 v25; // x0
  int v26; // w21
  _QWORD *v27; // x20
  int *v28; // x19
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (byte_6E38B37[2158] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckRecorder__StopNativeMuxerAsync_d__36___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Recorder_LckRecorder__StopNativeMuxerAsync_b__36_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_Run_LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[2158] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a10 = 0;
  if ( v13 == 0 )
  {
    v18 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = 0;
    *a1 = -1;
    a12 = v18;
LABEL_12:
    v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    v20 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL);
    *a1 = -2;
    v21 = a1 + 2;
    if ( v20 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetResult)(
             v21,
             v19,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
  }
  v14 = *((_QWORD *)a1 + 4);
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object____ctor)(
    v15,
    v14,
    M_Method_Liv_Lck_Recorder_LckRecorder__StopNativeMuxerAsync_b__36_0__,
    0);
  if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run_object_)(
         v15,
         M_Method_System_Threading_Tasks_Task_Run_LckResult___) != 0 )
  {
    a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
        & 1) == 0 )
    {
      v16 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 5) = v16;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter_object___LckRecorder__StopNativeMuxerAsync_d__36_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckRecorder__StopNativeMuxerAsync_d__36___);
    }
    goto LABEL_12;
  }
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v23 == 1 )
  {
    v24 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v25, **v24) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v24;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v26 = a10;
    v27 = *v24;
    *(&a9 + a10) = (__int64)v27;
    a10 = v26 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v28 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetException)(
               v28,
               v27,
               v29);
    a10 = v26;
  }
  else
  {
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return Liv_Lck_Recorder_LckRecorder__StopNativeMuxerAsync_d__36__SetStateMachine(v31);
  }
  return result;
}


// ===== LckRecorder.<StopNativeMuxerAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E7D50C-0x4E7D588
void Liv_Lck_Recorder_LckRecorder__StopNativeMuxerAsync_d__36__SetStateMachine()
{
  if ( (byte_6E38B37[2159] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[2159] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


// ===== LckRecorder.<StopRecordingAsync> :: private void MoveNext()
// RVA 0x4E7D588-0x4E7DCF0
__int64 __fastcall Liv_Lck_Recorder_LckRecorder__StopRecordingAsync_d__37__MoveNext(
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
  __int64 v16; // x20
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 *v19; // x21
  __int64 v20; // x0
  __int64 v21; // x22
  __int128 v22; // q0
  __int64 v23; // x8
  __int64 v24; // x9
  _DWORD *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x2
  __int64 v30; // x3
  __int64 v31; // x4
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  __int64 v35; // x1
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 *v38; // x21
  __int64 v39; // x8
  __int64 v40; // x9
  _DWORD *v41; // x10
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 result; // x0
  __int64 v45; // x9
  __int64 v46; // x21
  __int64 v47; // x0
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  __int64 v53; // x0
  __int64 *v54; // x21
  __int64 v55; // x8
  __int64 v56; // x9
  _DWORD *v57; // x10
  __int64 v58; // x0
  __int64 v59; // x0
  int *v60; // x19
  __int64 v61; // x0
  int v62; // w1
  __int64 v63; // x21
  _QWORD **v64; // x21
  __int64 v65; // x0
  int v66; // w24
  _QWORD *v67; // x21
  __int64 v68; // x0
  __int64 v69; // x22
  __int64 v70; // x0
  __int64 v71; // x22
  __int64 v72; // x23
  __int64 v73; // x0
  __int64 v74; // x1
  __int64 v75; // x0
  __int64 v76; // x3
  __int64 v77; // x4
  __int64 v78; // x5
  __int64 v79; // x6
  __int64 v80; // x7
  __int64 v81; // x1
  _QWORD **v82; // x20
  __int64 v83; // x0
  int v84; // w21
  _QWORD *v85; // x20
  int *v86; // x19
  __int64 v87; // x0
  __int64 v88; // x0

  if ( (byte_6E38B37[2160] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckRecorder__StopRecordingAsync_d__37___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckStorageWatcher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncodedPacketHandler___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CopyRecordingToGalleryWhenReady);
    byte_6E38B37[2160] = 1;
  }
  v15 = *a1;
  v16 = *((_QWORD *)a1 + 4);
  a14 = 0;
  a12 = 0;
  if ( v15 != 0 )
  {
    if ( v15 == 1 )
    {
      v17 = *((_QWORD *)a1 + 5);
      *((_QWORD *)a1 + 5) = 0;
      *a1 = -1;
      a14 = v17;
LABEL_24:
      v37 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
              &a14,
              M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
      v35 = v37;
      if ( v37 != 0 )
      {
        if ( *(_BYTE *)(v37 + 16) != 0 )
        {
          if ( v16 != 0 )
          {
            v38 = *(__int64 **)(v16 + 24);
            *(_DWORD *)(v16 + 204) = 0;
            if ( v38 != nullptr )
            {
              v39 = *v38;
              v40 = *(unsigned __int16 *)(*v38 + 302);
              if ( *(_WORD *)(*v38 + 302) != 0 )
              {
                v41 = (_DWORD *)(*(_QWORD *)(v39 + 176) + 8LL);
                while ( *((_QWORD *)v41 - 1) != M_Liv_Lck_ILckStorageWatcher_TypeInfo )
                {
                  --v40;
                  v41 += 4;
                  if ( v40 == 0 )
                    goto LABEL_32;
                }
                v42 = v39 + 16LL * (*v41 + 2) + 312;
              }
              else
              {
LABEL_32:
                v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                        v38,
                        M_Liv_Lck_ILckStorageWatcher_TypeInfo,
                        2);
              }
              (*(void (__fastcall **)(__int64 *, _QWORD))v42)(v38, *(_QWORD *)(v42 + 8));
              v46 = Liv_Lck_Recorder_LckRecorder__CopyRecordingToGalleryWhenReady(v16);
              if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              Liv_Lck_LckMonoBehaviourMediator__StartCoroutine(StringLiteral_CopyRecordingToGalleryWhenReady, v46, 0);
              v47 = Liv_Lck_LckResult__NewSuccess(0);
              v53 = Liv_Lck_Recorder_LckRecorder__TriggerRecordingStoppedEvent(v16, v47, 0, v48, v49, v50, v51, v52);
              v54 = *(__int64 **)(v16 + 16);
              if ( v54 != nullptr )
              {
                v55 = *v54;
                v56 = *(unsigned __int16 *)(*v54 + 302);
                if ( *(_WORD *)(*v54 + 302) != 0 )
                {
                  v57 = (_DWORD *)(*(_QWORD *)(v55 + 176) + 8LL);
                  while ( *((_QWORD *)v57 - 1) != M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo )
                  {
                    --v56;
                    v57 += 4;
                    if ( v56 == 0 )
                      goto LABEL_51;
                  }
                  v58 = v55 + 16LL * (*v57 + 1) + 312;
                }
                else
                {
LABEL_51:
                  v58 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                          *(_QWORD *)(v16 + 16),
                          M_Liv_Lck_Recorder_ILckNativeRecordingService_TypeInfo,
                          1);
                }
                (*(void (__fastcall **)(__int64 *, _QWORD))v58)(v54, *(_QWORD *)(v58 + 8));
                goto LABEL_54;
              }
              goto LABEL_67;
            }
LABEL_66:
            v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_67:
            v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
            goto LABEL_68;
          }
LABEL_65:
          v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
          goto LABEL_66;
        }
        if ( v16 == 0 )
          goto LABEL_69;
LABEL_34:
        Liv_Lck_Recorder_LckRecorder__TriggerRecordingStoppedEvent(v16, v35, 0, v30, v31, v32, v33, v34);
LABEL_54:
        v59 = M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
        *a1 = -2;
        v60 = a1 + 2;
        if ( *(_DWORD *)(v59 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
                 v60,
                 0);
      }
      goto LABEL_59;
    }
    if ( v16 == 0 )
    {
LABEL_60:
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_61;
    }
    v19 = *(__int64 **)(v16 + 32);
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
            M_Liv_Lck_Encoding_LckEncodedPacketHandler___TypeInfo,
            1);
    v21 = v20;
    if ( v20 == 0 )
      goto LABEL_57;
    if ( *(_DWORD *)(v20 + 24) == 0 )
    {
LABEL_61:
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_62:
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
      goto LABEL_63;
    }
    v22 = *(_OWORD *)(v16 + 168);
    *(_QWORD *)(v20 + 48) = *(_QWORD *)(v16 + 184);
    *(_OWORD *)(v20 + 32) = v22;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v20 + 32, 0);
    if ( v19 == nullptr )
    {
LABEL_57:
      v28 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_58;
    }
    v23 = *v19;
    v24 = *(unsigned __int16 *)(*v19 + 302);
    if ( *(_WORD *)(*v19 + 302) != 0 )
    {
      v25 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((_QWORD *)v25 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
      {
        --v24;
        v25 += 4;
        if ( v24 == 0 )
          goto LABEL_15;
      }
      v26 = v23 + 16LL * (*v25 + 3) + 312;
    }
    else
    {
LABEL_15:
      v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v19,
              M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
              3);
    }
    v27 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v26)(v19, 0, v21, *(_QWORD *)(v26 + 8));
    if ( v27 == 0 )
      goto LABEL_62;
    a14 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
            &a14,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
        & 1) == 0 )
    {
      v43 = a14;
      *a1 = 0;
      *((_QWORD *)a1 + 5) = v43;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckRecorder__StopRecordingAsync_d__37_)(
               a1 + 2,
               &a14,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckRecorder__StopRecordingAsync_d__37___);
    }
  }
  else
  {
    v18 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = 0;
    *a1 = -1;
    a14 = v18;
  }
  v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
          &a14,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
  v35 = v28;
  if ( v28 == 0 )
  {
LABEL_58:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_59:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v37);
    goto LABEL_60;
  }
  if ( *(_BYTE *)(v28 + 16) != 0 )
  {
    if ( v16 == 0 )
    {
LABEL_63:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
      goto LABEL_64;
    }
    v36 = Liv_Lck_Recorder_LckRecorder__StopNativeMuxerAsync(v16, 0, v29, v30, v31, v32, v33, v34);
    if ( v36 == 0 )
    {
LABEL_64:
      v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
      goto LABEL_65;
    }
    a14 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
            &a14,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
        & 1) != 0 )
      goto LABEL_24;
    v45 = a14;
    *a1 = 1;
    *((_QWORD *)a1 + 5) = v45;
    ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
    if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckRecorder__StopRecordingAsync_d__37_)(
             a1 + 2,
             &a14,
             a1,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckRecorder__StopRecordingAsync_d__37___);
  }
  if ( v16 != 0 )
    goto LABEL_34;
LABEL_68:
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_69:
  v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
  v63 = v61;
  if ( v62 == 1 )
  {
    v64 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v61);
    v65 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v65, **v64) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v64;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v66 = a12;
    v67 = *v64;
    *(&a10 + a12) = (__int64)v67;
    a12 = v66 + 1;
    v68 = ((__int64 (*)(void))__cxa_end_catch)();
    if ( v67 != nullptr )
    {
      v69 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v67 + 392LL))(v67, *(_QWORD *)(*v67 + 400LL));
      v70 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Stop_Recording_failed__);
      v71 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v70, v69, 0);
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v72 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_StopRecordingAsync);
      v73 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckRecorder);
      Liv_Lck_LckLog__LogError(v71, v72, v73, 317, 0);
      v74 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v67 + 392LL))(v67, *(_QWORD *)(*v67 + 400LL));
      v75 = Liv_Lck_LckResult__NewError(10, v74, 0);
      v81 = v75;
      if ( v16 != 0 )
      {
        Liv_Lck_Recorder_LckRecorder__TriggerRecordingStoppedEvent(v16, v75, 0, v76, v77, v78, v79, v80);
        a12 = v66;
        goto LABEL_54;
      }
    }
    else
    {
      v75 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v68);
    }
    v63 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v75, v81);
  }
  if ( v62 == 1 )
  {
    v82 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v63);
    v83 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v83, **v82) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v82;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v84 = a12;
    v85 = *v82;
    *(&a10 + a12) = (__int64)v85;
    a12 = v84 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v86 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
               v86,
               v85,
               0);
    a12 = v84;
  }
  else
  {
    v87 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v63);
    v88 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v87);
    return Liv_Lck_Recorder_LckRecorder__StopRecordingAsync_d__37__SetStateMachine(v88);
  }
  return result;
}


// ===== LckRecorder.<StopRecordingAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E7DCF0-0x4E7DD58
void Liv_Lck_Recorder_LckRecorder__StopRecordingAsync_d__37__SetStateMachine()
{
  if ( (byte_6E38B37[2161] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2161] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


