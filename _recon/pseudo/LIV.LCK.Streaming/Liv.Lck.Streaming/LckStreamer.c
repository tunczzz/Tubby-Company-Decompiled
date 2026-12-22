// ===== Liv.Lck.Streaming.LckStreamer :: public bool get_IsStreaming()
// RVA 0x4E33280-0x4E33290
bool __fastcall Liv_Lck_Streaming_LckStreamer__get_IsStreaming(__int64 a1)
{
  return *(_DWORD *)(a1 + 128) != 0;
}


// ===== Liv.Lck.Streaming.LckStreamer :: public LckResult<bool> IsPaused()
// RVA 0x4E33290-0x4E332E0
void Liv_Lck_Streaming_LckStreamer__IsPaused()
{
  if ( (byte_6E38B37[1097] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewSuccess__);
    byte_6E38B37[1097] = 1;
  }
  JUMPOUT(0x3981DB8);
}


// ===== Liv.Lck.Streaming.LckStreamer :: public LckCaptureState get_CurrentCaptureState()
// RVA 0x4E332E0-0x4E332E8
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__get_CurrentCaptureState(__int64 a1)
{
  return *(unsigned int *)(a1 + 128);
}


// ===== Liv.Lck.Streaming.LckStreamer :: private void set_CurrentCaptureState(LckCaptureState value)
// RVA 0x4E332E8-0x4E332F0
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__set_CurrentCaptureState(__int64 result, int a2)
{
  *(_DWORD *)(result + 128) = a2;
  return result;
}


// ===== Liv.Lck.Streaming.LckStreamer :: private float get_CurrentStreamDurationSeconds()
// RVA 0x4E332F0-0x4E33310
float __fastcall Liv_Lck_Streaming_LckStreamer__get_CurrentStreamDurationSeconds(__int64 a1)
{
  return ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 64);
}


// ===== Liv.Lck.Streaming.LckStreamer :: public void .ctor(ILckNativeStreamingService nativeStreamingService, ILckEncoder encoder, ILckOutputConfigurer outputConfigurer, ILckEventBus eventBus, ILckTelemetryClient telemetryClient, ILckTelemetryContextProvider telemetryContextProvider)
// RVA 0x4E33310-0x4E336F4
__int64 __fastcall Liv_Lck_Streaming_LckStreamer___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v14; // x26
  __int64 **v15; // x20
  __int64 *v16; // x21
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x23
  __int64 v21; // x9
  __int64 v22; // x1
  __int64 v23; // x2
  _DWORD *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 *v27; // x21
  __int64 v28; // x22
  __int64 v29; // x8
  __int64 v30; // x19
  __int64 v31; // x9
  __int64 v32; // x1
  __int64 v33; // x2
  _DWORD *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x21
  __int64 *v38; // x19
  __int64 v39; // x20
  __int64 v40; // x8
  __int64 v41; // x9
  int *v42; // x10
  __int64 v43; // x0
  __int64 v45; // x0

  if ( (byte_6E38B37[1098] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_CaptureErrorEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CaptureErrorEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Streaming_LckStreamer_OnCaptureError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Streaming_LckStreamer_OnEncoderStopped__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckStreamer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_service);
    byte_6E38B37[1098] = 1;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v14,
    M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
  a1[15] = v14;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 15, v14);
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
  v15 = (__int64 **)(a1 + 6);
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, a6);
  a1[7] = a7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, a7);
  v16 = (__int64 *)a1[5];
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_LckEvents_EncoderStoppedEvent____ctor)(
          v17,
          a1,
          M_Method_Liv_Lck_Streaming_LckStreamer_OnEncoderStopped__,
          0);
  if ( v16 == nullptr )
    goto LABEL_26;
  v19 = *v16;
  v20 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___;
  v21 = *(unsigned __int16 *)(*v16 + 302);
  v22 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___ + 32LL);
  v23 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___ + 80LL);
  if ( *(_WORD *)(*v16 + 302) != 0 )
  {
    v24 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
    while ( *((_QWORD *)v24 - 1) != v22 )
    {
      --v21;
      v24 += 4;
      if ( v21 == 0 )
        goto LABEL_8;
    }
    v25 = v19 + 16LL * (*v24 + (int)v23) + 312;
  }
  else
  {
LABEL_8:
    v25 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v16, v22, v23);
  }
  v26 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v25 + 8), v20);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v26 + 8))(v16, v17, v26);
  v27 = (__int64 *)a1[5];
  v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_CaptureErrorEvent__TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_LckEvents_CaptureErrorEvent____ctor)(
          v28,
          a1,
          M_Method_Liv_Lck_Streaming_LckStreamer_OnCaptureError__,
          0);
  if ( v27 == nullptr )
    goto LABEL_26;
  v29 = *v27;
  v30 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CaptureErrorEvent___;
  v31 = *(unsigned __int16 *)(*v27 + 302);
  v32 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CaptureErrorEvent___ + 32LL);
  v33 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CaptureErrorEvent___ + 80LL);
  if ( *(_WORD *)(*v27 + 302) != 0 )
  {
    v34 = (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL);
    while ( *((_QWORD *)v34 - 1) != v32 )
    {
      --v31;
      v34 += 4;
      if ( v31 == 0 )
        goto LABEL_15;
    }
    v35 = v29 + 16LL * (*v34 + (int)v33) + 312;
  }
  else
  {
LABEL_15:
    v35 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v27, v32, v33);
  }
  v36 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v35 + 8), v30);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v36 + 8))(v27, v28, v36);
  v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
          v37,
          M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
  if ( v37 == 0 )
    goto LABEL_26;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v37,
    StringLiteral_service,
    StringLiteral_LckStreamer,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  v38 = *v15;
  v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
  v18 = Liv_Lck_Telemetry_LckTelemetryEvent___ctor_0(v39, 3, v37, 0);
  if ( v38 != nullptr )
  {
    v40 = *v38;
    v41 = *(unsigned __int16 *)(*v38 + 302);
    if ( *(_WORD *)(*v38 + 302) != 0 )
    {
      v42 = (int *)(*(_QWORD *)(v40 + 176) + 8LL);
      while ( *((_QWORD *)v42 - 1) != M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo )
      {
        --v41;
        v42 += 4;
        if ( v41 == 0 )
          goto LABEL_23;
      }
      v43 = v40 + 16LL * *v42 + 312;
    }
    else
    {
LABEL_23:
      v43 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v38,
              M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo,
              0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v43)(v38, v39, *(_QWORD *)(v43 + 8));
  }
  else
  {
LABEL_26:
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    return Liv_Lck_Streaming_LckStreamer__StartStreaming(v45);
  }
}


// ===== Liv.Lck.Streaming.LckStreamer :: public LckResult StartStreaming()
// RVA 0x4E336F4-0x4E3386C
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__StartStreaming(__int64 a1)
{
  __int64 result; // x0
  __int64 *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  _DWORD *v6; // x10
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[1099] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StartStreaming);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Streaming_already_started);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_);
    byte_6E38B37[1099] = 1;
  }
  if ( *(_DWORD *)(a1 + 128) == 0 )
  {
    v3 = *(__int64 **)(a1 + 16);
    if ( v3 != nullptr )
    {
      v4 = *v3;
      v5 = *(unsigned __int16 *)(*v3 + 302);
      if ( *(_WORD *)(*v3 + 302) != 0 )
      {
        v6 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
        while ( *((_QWORD *)v6 - 1) != M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo )
        {
          --v5;
          v6 += 4;
          if ( v5 == 0 )
            goto LABEL_12;
        }
        v7 = v4 + 16LL * (*v6 + 2) + 312;
      }
      else
      {
LABEL_12:
        v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
               *(_QWORD *)(a1 + 16),
               M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo,
               2);
      }
      if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v7)(v3, *(_QWORD *)(v7 + 8)) & 1) != 0 )
        goto LABEL_17;
      result = Liv_Lck_Streaming_LckStreamer__SetUpNativeStreamer(a1);
      if ( result != 0 )
      {
        if ( *(_BYTE *)(result + 16) == 0 )
          return result;
LABEL_17:
        *(_DWORD *)(a1 + 128) = 1;
        Liv_Lck_Streaming_LckStreamer__StartStreamingAsync(a1);
        return Liv_Lck_LckResult__NewSuccess(0);
      }
    }
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Streaming_LckStreamer__SetUpNativeStreamer(v8);
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__LogError(
    StringLiteral_Streaming_already_started,
    StringLiteral_StartStreaming,
    StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_,
    66,
    0);
  return Liv_Lck_LckResult__NewError(20, StringLiteral_Streaming_already_started, 0);
}


// ===== Liv.Lck.Streaming.LckStreamer :: private LckResult SetUpNativeStreamer()
// RVA 0x4E3386C-0x4E33BAC
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__SetUpNativeStreamer(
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
  __int64 *v11; // x20
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  _QWORD *v16; // x19
  __int64 v17; // x3
  __int64 *v18; // x20
  __int64 v19; // x8
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  __int64 *v23; // x20
  __int64 v24; // x8
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v29; // x1
  __int64 *v30; // x19
  __int64 v31; // x8
  __int64 v32; // x9
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (byte_6E38B37[1107] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Failed_to_get_streamer_callback_function);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK_Failed_to_create_native_streamer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SetUpNativeStreamer);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Streamer_already_exists);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_);
    byte_6E38B37[1107] = 1;
  }
  v11 = *(__int64 **)(a1 + 16);
  a9 = 0;
  a10 = 0;
  if ( v11 == nullptr )
    goto LABEL_45;
  v12 = *v11;
  v13 = *(unsigned __int16 *)(*v11 + 302);
  if ( *(_WORD *)(*v11 + 302) != 0 )
  {
    v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
    while ( *((_QWORD *)v14 - 1) != M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo )
    {
      --v13;
      v14 += 4;
      if ( v13 == 0 )
        goto LABEL_8;
    }
    v15 = v12 + 16LL * (*v14 + 2) + 312;
  }
  else
  {
LABEL_8:
    v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v11,
            M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo,
            2);
  }
  if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v15)(v11, *(_QWORD *)(v15 + 8)) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v16 = &StringLiteral_Streamer_already_exists;
    v17 = 256;
LABEL_31:
    Liv_Lck_LckLog__LogError(
      *v16,
      StringLiteral_SetUpNativeStreamer,
      StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_,
      v17,
      0);
    return Liv_Lck_LckResult__NewError(20, *v16, 0);
  }
  v18 = *(__int64 **)(a1 + 16);
  if ( v18 == nullptr )
    goto LABEL_45;
  v19 = *v18;
  v20 = *(unsigned __int16 *)(*v18 + 302);
  if ( *(_WORD *)(*v18 + 302) != 0 )
  {
    v21 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
    while ( *((_QWORD *)v21 - 1) != M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo )
    {
      --v20;
      v21 += 4;
      if ( v20 == 0 )
        goto LABEL_19;
    }
    v22 = v19 + 16LL * *v21 + 312;
  }
  else
  {
LABEL_19:
    v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 16),
            M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo,
            0);
  }
  if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v22)(v18, *(_QWORD *)(v22 + 8)) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v16 = &StringLiteral_LCK_Failed_to_create_native_streamer;
    v17 = 262;
    goto LABEL_31;
  }
  v23 = *(__int64 **)(a1 + 16);
  if ( v23 == nullptr )
    goto LABEL_45;
  v24 = *v23;
  v25 = *(unsigned __int16 *)(*v23 + 302);
  if ( *(_WORD *)(*v23 + 302) != 0 )
  {
    v26 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
    while ( *((_QWORD *)v26 - 1) != M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo )
    {
      --v25;
      v26 += 4;
      if ( v25 == 0 )
        goto LABEL_27;
    }
    v27 = v24 + 16LL * (*v26 + 6) + 312;
  }
  else
  {
LABEL_27:
    v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 16),
            M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo,
            6);
  }
  a9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v27)(v23, *(_QWORD *)(v27 + 8));
  a10 = v29;
  if ( (Liv_Lck_Encoding_LckEncodedPacketCallback__get_IsValid(&a9, 0) & 1) != 0 )
    return Liv_Lck_LckResult__NewSuccess(0);
  v30 = *(__int64 **)(a1 + 16);
  if ( v30 != nullptr )
  {
    v31 = *v30;
    v32 = *(unsigned __int16 *)(*v30 + 302);
    if ( *(_WORD *)(*v30 + 302) != 0 )
    {
      v33 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
      while ( *((_QWORD *)v33 - 1) != M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo )
      {
        --v32;
        v33 += 4;
        if ( v32 == 0 )
          goto LABEL_40;
      }
      v34 = v31 + 16LL * (*v33 + 1) + 312;
    }
    else
    {
LABEL_40:
      v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v30,
              M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo,
              1);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v34)(v30, *(_QWORD *)(v34 + 8));
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__LogError(
      StringLiteral_LCK_Failed_to_get_streamer_callback_function,
      StringLiteral_SetUpNativeStreamer,
      StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_,
      269,
      0);
    return Liv_Lck_LckResult__NewError(20, StringLiteral_LCK_Failed_to_get_streamer_callback_function, 0);
  }
  else
  {
LABEL_45:
    v35 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Streaming_LckStreamer__StartStreamingAsync(v35);
  }
}


// ===== Liv.Lck.Streaming.LckStreamer :: private Task StartStreamingAsync()
// RVA 0x4E33BAC-0x4E33C88
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__StartStreamingAsync(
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

  if ( (byte_6E38B37[1104] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamer__StartStreamingAsync_d__27___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1104] = 1;
  }
  a16 = 0;
  v17 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v17 == 0 )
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckStreamer__StartStreamingAsync_d__27_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamer__StartStreamingAsync_d__27___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Streaming.LckStreamer :: public LckResult StopStreaming(LckService.StopReason stopReason)
// RVA 0x4E33C88-0x4E33F10
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__StopStreaming(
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
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 *v15; // x20
  __int64 v16; // x8
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  int v20; // w8
  __int64 v22; // x3
  _QWORD *v23; // x19
  __int64 v24; // x0

  if ( (byte_6E38B37[1100] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckService_StopReason_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StopStreaming);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Stopping_Streaming);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Streaming_is_already_stopped);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Native_streamer_does_not_exist);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Encoder_is_null);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__0__triggered_with_stop_reason___1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_);
    byte_6E38B37[1100] = 1;
  }
  HIDWORD(a10) = a2;
  v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_Liv_Lck_LckService_StopReason_TypeInfo,
          (char *)&a10 + 4);
  v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))System_String__Format_0)(
          StringLiteral_LCK__0__triggered_with_stop_reason___1_,
          StringLiteral_StopStreaming,
          v12,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
  v14 = Liv_Lck_LckLog__Log(
          v13,
          StringLiteral_StopStreaming,
          StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_,
          88,
          0);
  v15 = *(__int64 **)(a1 + 16);
  if ( v15 == nullptr )
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    return Liv_Lck_Streaming_LckStreamer__StopStreamingAsync(v24);
  }
  v16 = *v15;
  v17 = *(unsigned __int16 *)(*v15 + 302);
  if ( *(_WORD *)(*v15 + 302) != 0 )
  {
    v18 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
    while ( *((_QWORD *)v18 - 1) != M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo )
    {
      --v17;
      v18 += 4;
      if ( v17 == 0 )
        goto LABEL_10;
    }
    v19 = v16 + 16LL * (*v18 + 2) + 312;
  }
  else
  {
LABEL_10:
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 16),
            M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo,
            2);
  }
  if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v19)(v15, *(_QWORD *)(v19 + 8)) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v22 = 92;
    v23 = &StringLiteral_Native_streamer_does_not_exist;
    goto LABEL_27;
  }
  if ( *(_QWORD *)(a1 + 24) == 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v22 = 98;
    v23 = &StringLiteral_Encoder_is_null;
    goto LABEL_27;
  }
  v20 = *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL);
  if ( *(_DWORD *)(a1 + 128) == 0 )
  {
    if ( v20 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v22 = 104;
    v23 = &StringLiteral_Streaming_is_already_stopped;
LABEL_27:
    Liv_Lck_LckLog__LogError(
      *v23,
      StringLiteral_StopStreaming,
      StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_,
      v22,
      0);
    return Liv_Lck_LckResult__NewError(20, *v23, 0);
  }
  if ( v20 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__Log(
    StringLiteral_LCK_Stopping_Streaming,
    StringLiteral_StopStreaming,
    StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_,
    108,
    0);
  *(_DWORD *)(a1 + 128) = 4;
  Liv_Lck_Streaming_LckStreamer__StopStreamingAsync(a1);
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.Streaming.LckStreamer :: private Task StopStreamingAsync(LckService.StopReason stopReason)
// RVA 0x4E33F10-0x4E33FE8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__StopStreamingAsync(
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

  if ( (byte_6E38B37[1106] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamer__StopStreamingAsync_d__29___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1106] = 1;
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckStreamer__StopStreamingAsync_d__29_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamer__StopStreamingAsync_d__29___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Streaming.LckStreamer :: public LckResult<TimeSpan> GetStreamDuration()
// RVA 0x4E33FE8-0x4E340C0
void __fastcall Liv_Lck_Streaming_LckStreamer__GetStreamDuration(__int64 a1)
{
  float v2; // s8

  if ( (byte_6E38B37[1101] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__NewError__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__NewSuccess__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Stream_has_not_been_started_);
    byte_6E38B37[1101] = 1;
  }
  if ( *(_DWORD *)(a1 + 128) != 0 )
  {
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 64);
    if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, double))System_TimeSpan__FromSeconds)(0, v2);
    JUMPOUT(0x3982DB0);
  }
  JUMPOUT(0x3982E4C);
}


// ===== Liv.Lck.Streaming.LckStreamer :: public void SetLogLevel(LogLevel logLevel)
// RVA 0x4E340C0-0x4E3416C
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__SetLogLevel(__int64 a1, unsigned int a2)
{
  __int64 *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (byte_6E38B37[1102] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo);
    byte_6E38B37[1102] = 1;
  }
  v4 = *(__int64 **)(a1 + 16);
  if ( v4 != nullptr )
  {
    v5 = *v4;
    v6 = *(unsigned __int16 *)(*v4 + 302);
    if ( *(_WORD *)(*v4 + 302) != 0 )
    {
      v7 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo )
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
             M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo,
             5);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v8)(v4, a2, *(_QWORD *)(v8 + 8));
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Streaming_LckStreamer__StartNativeStreamerAsync(v10);
  }
}


// ===== Liv.Lck.Streaming.LckStreamer :: private Task<LckResult> StartNativeStreamerAsync(int width, int height)
// RVA 0x4E3416C-0x4E3428C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__StartNativeStreamerAsync(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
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
  int v19; // w8

  if ( (byte_6E38B37[1103] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckStreamer__StartNativeStreamerAsync_d__26___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1103] = 1;
  }
  a16 = 0;
  v19 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v19 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  *((_QWORD *)&a15 + 1) = __PAIR64__(a3, a2);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Start_LckStreamer__StartNativeStreamerAsync_d__26_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckStreamer__StartNativeStreamerAsync_d__26___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
}


// ===== Liv.Lck.Streaming.LckStreamer :: private Task<LckResult> StopNativeStreamerAsync()
// RVA 0x4E3428C-0x4E34394
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__StopNativeStreamerAsync(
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

  if ( (byte_6E38B37[1105] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckStreamer__StopNativeStreamerAsync_d__28___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1105] = 1;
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Start_LckStreamer__StopNativeStreamerAsync_d__28_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckStreamer__StopNativeStreamerAsync_d__28___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
}


// ===== Liv.Lck.Streaming.LckStreamer :: private void OnEncoderStopped(LckEvents.EncoderStoppedEvent encoderStoppedEvent)
// RVA 0x4E34394-0x4E344A4
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__OnEncoderStopped(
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
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7

  v10 = result;
  if ( (byte_6E38B37[1108] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnEncoderStopped);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Encoder_stopped_unexpectedly_during_streaming__duration___0_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_);
    byte_6E38B37[1108] = 1;
  }
  if ( *(_DWORD *)(v10 + 128) == 2 )
  {
    *((float *)&a10 + 1) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(v10 + 64);
    v11 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a10 + 4);
    v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_Encoder_stopped_unexpectedly_during_streaming__duration___0_,
            v11,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    Liv_Lck_LckLog__LogError(
      v12,
      StringLiteral_OnEncoderStopped,
      StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_,
      281,
      0);
    return Liv_Lck_Streaming_LckStreamer__StopStreaming(v10, 2, v13, v14, v15, v16, v17, v18);
  }
  return result;
}


// ===== Liv.Lck.Streaming.LckStreamer :: private void TriggerStreamingStoppedEvent(LckResult result)
// RVA 0x4E344A4-0x4E34584
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__TriggerStreamingStoppedEvent(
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

  if ( (byte_6E38B37[1109] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_StreamingStoppedEvent___);
    byte_6E38B37[1109] = 1;
  }
  v12 = *(__int64 **)(a1 + 40);
  a10 = a2;
  v13 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
  if ( v12 != nullptr )
  {
    v14 = *v12;
    v15 = a10;
    v16 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_StreamingStoppedEvent___;
    v17 = *(unsigned __int16 *)(*v12 + 302);
    v18 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_StreamingStoppedEvent___ + 32LL);
    v19 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_StreamingStoppedEvent___ + 80LL);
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
    return Liv_Lck_Streaming_LckStreamer__TriggerStreamingStartedEvent(v24);
  }
}


// ===== Liv.Lck.Streaming.LckStreamer :: private void TriggerStreamingStartedEvent(LckResult result)
// RVA 0x4E34584-0x4E34664
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__TriggerStreamingStartedEvent(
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

  if ( (byte_6E38B37[1110] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_StreamingStartedEvent___);
    byte_6E38B37[1110] = 1;
  }
  v12 = *(__int64 **)(a1 + 40);
  a10 = a2;
  v13 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
  if ( v12 != nullptr )
  {
    v14 = *v12;
    v15 = a10;
    v16 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_StreamingStartedEvent___;
    v17 = *(unsigned __int16 *)(*v12 + 302);
    v18 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_StreamingStartedEvent___ + 32LL);
    v19 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_StreamingStartedEvent___ + 80LL);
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
    return Liv_Lck_Streaming_LckStreamer__UpdateStreamingTelemetryContext(v24);
  }
}


// ===== Liv.Lck.Streaming.LckStreamer :: private void UpdateStreamingTelemetryContext()
// RVA 0x4E34664-0x4E34AAC
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__UpdateStreamingTelemetryContext(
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
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 *v20; // x20
  __int64 *v21; // x21
  __int64 v22; // x8
  __int64 v23; // x9
  _DWORD *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 *v27; // x21
  __int64 v28; // x8
  __int64 v29; // x9
  _DWORD *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 *v33; // x20
  __int64 v34; // x8
  __int64 v35; // x19
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  __int64 v40; // x0

  if ( (byte_6E38B37[1111] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_ILckTelemetryContextProvider_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_streaming_targetAudioBitrate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_streaming_targetResolutionY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_streaming_targetBitrate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_streaming_targetResolutionX);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_streaming_audioSampleRate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_streaming_durationSeconds);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_streaming_audioChannels);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_streaming_targetFramerate);
    byte_6E38B37[1111] = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v13,
    M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
  *((float *)&a12 + 1) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 64);
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a12 + 4);
  if ( v13 == 0 )
    goto LABEL_34;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v13,
    StringLiteral_streaming_durationSeconds,
    v14,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  LODWORD(a12) = *(_DWORD *)(a1 + 72);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F658, &a12);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v13,
    StringLiteral_streaming_targetResolutionX,
    v15,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  HIDWORD(a11) = *(_DWORD *)(a1 + 76);
  v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a11 + 4);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v13,
    StringLiteral_streaming_targetResolutionY,
    v16,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  LODWORD(a11) = *(_DWORD *)(a1 + 84);
  v17 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F658, &a11);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v13,
    StringLiteral_streaming_targetFramerate,
    v17,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  HIDWORD(a10) = *(_DWORD *)(a1 + 80);
  v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a10 + 4);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v13,
    StringLiteral_streaming_targetBitrate,
    v18,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  LODWORD(a10) = *(_DWORD *)(a1 + 88);
  v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F658, &a10);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v13,
    StringLiteral_streaming_targetAudioBitrate,
    v19,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  *(_QWORD *)(a1 + 120) = v13;
  v20 = (__int64 *)(a1 + 120);
  v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v13);
  v21 = *(__int64 **)(a1 + 32);
  if ( v21 == nullptr )
    goto LABEL_34;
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
        goto LABEL_9;
    }
    v25 = v22 + 16LL * (*v24 + 12) + 312;
  }
  else
  {
LABEL_9:
    v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 32),
            M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
            12);
  }
  v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v25)(v21, *(_QWORD *)(v25 + 8));
  if ( v14 == 0 )
    goto LABEL_34;
  if ( *(_BYTE *)(v14 + 16) != 0 )
  {
    v26 = *v20;
    HIDWORD(a12) = *(_DWORD *)(v14 + 40);
    v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a12 + 4);
    if ( v26 == 0 )
      goto LABEL_34;
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v26,
            StringLiteral_streaming_audioChannels,
            v14,
            M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  }
  v27 = *(__int64 **)(a1 + 32);
  if ( v27 == nullptr )
    goto LABEL_34;
  v28 = *v27;
  v29 = *(unsigned __int16 *)(*v27 + 302);
  if ( *(_WORD *)(*v27 + 302) != 0 )
  {
    v30 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
    while ( *((_QWORD *)v30 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
    {
      --v29;
      v30 += 4;
      if ( v29 == 0 )
        goto LABEL_20;
    }
    v31 = v28 + 16LL * (*v30 + 13) + 312;
  }
  else
  {
LABEL_20:
    v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 32),
            M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
            13);
  }
  v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v31)(v27, *(_QWORD *)(v31 + 8));
  if ( v14 == 0 )
    goto LABEL_34;
  if ( *(_BYTE *)(v14 + 16) != 0 )
  {
    v32 = *v20;
    HIDWORD(a12) = *(_DWORD *)(v14 + 40);
    v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a12 + 4);
    if ( v32 != 0 )
    {
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
              v32,
              StringLiteral_streaming_audioSampleRate,
              v14,
              M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
      goto LABEL_26;
    }
LABEL_34:
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    return Liv_Lck_Streaming_LckStreamer__OnCaptureError(v40);
  }
LABEL_26:
  v33 = *(__int64 **)(a1 + 56);
  if ( v33 == nullptr )
    goto LABEL_34;
  v34 = *v33;
  v35 = *(_QWORD *)(a1 + 120);
  v36 = *(unsigned __int16 *)(*v33 + 302);
  if ( *(_WORD *)(*v33 + 302) != 0 )
  {
    v37 = (int *)(*(_QWORD *)(v34 + 176) + 8LL);
    while ( *((_QWORD *)v37 - 1) != M_Liv_Lck_Core_ILckTelemetryContextProvider_TypeInfo )
    {
      --v36;
      v37 += 4;
      if ( v36 == 0 )
        goto LABEL_31;
    }
    v38 = v34 + 16LL * *v37 + 312;
  }
  else
  {
LABEL_31:
    v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            v33,
            M_Liv_Lck_Core_ILckTelemetryContextProvider_TypeInfo,
            0);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v38)(v33, 1, v35, *(_QWORD *)(v38 + 8));
}


// ===== Liv.Lck.Streaming.LckStreamer :: private void OnCaptureError(LckEvents.CaptureErrorEvent captureErrorEvent)
// RVA 0x4E34AAC-0x4E34B90
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__OnCaptureError(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v4; // x19
  __int64 v5; // x20
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7

  v4 = result;
  if ( (byte_6E38B37[1112] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stopping_stream_because_a_capture_error_occurred__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnCaptureError);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_);
    byte_6E38B37[1112] = 1;
  }
  if ( (*(_DWORD *)(v4 + 128) | 4) != 4 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
           StringLiteral_Stopping_stream_because_a_capture_error_occurred__,
           a3,
           0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    Liv_Lck_LckLog__LogError(
      v5,
      StringLiteral_OnCaptureError,
      StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_,
      328,
      0);
    return Liv_Lck_Streaming_LckStreamer__StopStreaming(v4, 2, v6, v7, v8, v9, v10, v11);
  }
  return result;
}


// ===== Liv.Lck.Streaming.LckStreamer :: public void Dispose()
// RVA 0x4E34B90-0x4E35028
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__Dispose(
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
  __int64 v9; // x0
  __int64 *v10; // x20
  __int64 v11; // x21
  __int64 v12; // x8
  __int64 v13; // x22
  __int64 v14; // x9
  __int64 v15; // x1
  __int64 v16; // x2
  _DWORD *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 *v20; // x20
  __int64 v21; // x21
  __int64 v22; // x8
  __int64 v23; // x22
  __int64 v24; // x9
  __int64 v25; // x1
  __int64 v26; // x2
  _DWORD *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 *v30; // x20
  __int64 v31; // x8
  __int64 v32; // x9
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x21
  __int64 *v36; // x19
  __int64 v37; // x20
  __int64 v38; // x8
  __int64 v39; // x9
  int *v40; // x10
  __int64 v41; // x0
  __int64 v42; // x0

  v8 = result;
  if ( (byte_6E38B37[1113] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_CaptureErrorEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CaptureErrorEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Streaming_LckStreamer_OnCaptureError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Streaming_LckStreamer_OnEncoderStopped__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_stop_streaming_while_disposing_LckStreamer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Dispose);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckStreamer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckStreamer_disposed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_service);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_);
    byte_6E38B37[1113] = 1;
  }
  if ( *(_BYTE *)(v8 + 68) != 0 )
    return result;
  if ( *(_DWORD *)(v8 + 128) != 0 )
  {
    v9 = Liv_Lck_Streaming_LckStreamer__StopStreaming(v8, 3, a3, a4, a5, a6, a7, a8);
    if ( v9 == 0 )
    {
LABEL_42:
      v42 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Streaming_LckStreamer___StopNativeStreamerAsync_b__28_0(v42);
    }
    if ( *(_BYTE *)(v9 + 16) == 0 )
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Liv_Lck_LckLog__LogError(
        StringLiteral_Failed_to_stop_streaming_while_disposing_LckStreamer,
        StringLiteral_Dispose,
        StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_,
        340,
        0);
    }
  }
  v10 = *(__int64 **)(v8 + 40);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_EncoderStoppedEvent____ctor)(
    v11,
    v8,
    M_Method_Liv_Lck_Streaming_LckStreamer_OnEncoderStopped__,
    0);
  if ( v10 == nullptr )
    goto LABEL_42;
  v12 = *v10;
  v13 = M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___;
  v14 = *(unsigned __int16 *)(*v10 + 302);
  v15 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___ + 32LL);
  v16 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___ + 80LL);
  if ( *(_WORD *)(*v10 + 302) != 0 )
  {
    v17 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
    while ( *((_QWORD *)v17 - 1) != v15 )
    {
      --v14;
      v17 += 4;
      if ( v14 == 0 )
        goto LABEL_15;
    }
    v18 = v12 + 16LL * (*v17 + (int)v16) + 312;
  }
  else
  {
LABEL_15:
    v18 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v10, v15, v16);
  }
  v19 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v18 + 8), v13);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v19 + 8))(v10, v11, v19);
  v20 = *(__int64 **)(v8 + 40);
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_CaptureErrorEvent__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_CaptureErrorEvent____ctor)(
    v21,
    v8,
    M_Method_Liv_Lck_Streaming_LckStreamer_OnCaptureError__,
    0);
  if ( v20 == nullptr )
    goto LABEL_42;
  v22 = *v20;
  v23 = M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CaptureErrorEvent___;
  v24 = *(unsigned __int16 *)(*v20 + 302);
  v25 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CaptureErrorEvent___ + 32LL);
  v26 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CaptureErrorEvent___ + 80LL);
  if ( *(_WORD *)(*v20 + 302) != 0 )
  {
    v27 = (_DWORD *)(*(_QWORD *)(v22 + 176) + 8LL);
    while ( *((_QWORD *)v27 - 1) != v25 )
    {
      --v24;
      v27 += 4;
      if ( v24 == 0 )
        goto LABEL_22;
    }
    v28 = v22 + 16LL * (*v27 + (int)v26) + 312;
  }
  else
  {
LABEL_22:
    v28 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v20, v25, v26);
  }
  v29 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v28 + 8), v23);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v29 + 8))(v20, v21, v29);
  v30 = *(__int64 **)(v8 + 16);
  if ( v30 == nullptr )
    goto LABEL_42;
  v31 = *v30;
  v32 = *(unsigned __int16 *)(*v30 + 302);
  if ( *(_WORD *)(*v30 + 302) != 0 )
  {
    v33 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
    while ( *((_QWORD *)v33 - 1) != M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo )
    {
      --v32;
      v33 += 4;
      if ( v32 == 0 )
        goto LABEL_29;
    }
    v34 = v31 + 16LL * (*v33 + 1) + 312;
  }
  else
  {
LABEL_29:
    v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(v8 + 16),
            M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo,
            1);
  }
  (*(void (__fastcall **)(__int64 *, _QWORD))v34)(v30, *(_QWORD *)(v34 + 8));
  *(_BYTE *)(v8 + 68) = 1;
  v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v35,
    M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
  if ( v35 == 0 )
    goto LABEL_42;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v35,
    StringLiteral_service,
    StringLiteral_LckStreamer,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  v36 = *(__int64 **)(v8 + 48);
  v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
  Liv_Lck_Telemetry_LckTelemetryEvent___ctor_0(v37, 4, v35, 0);
  if ( v36 == nullptr )
    goto LABEL_42;
  v38 = *v36;
  v39 = *(unsigned __int16 *)(*v36 + 302);
  if ( *(_WORD *)(*v36 + 302) != 0 )
  {
    v40 = (int *)(*(_QWORD *)(v38 + 176) + 8LL);
    while ( *((_QWORD *)v40 - 1) != M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo )
    {
      --v39;
      v40 += 4;
      if ( v39 == 0 )
        goto LABEL_37;
    }
    v41 = v38 + 16LL * *v40 + 312;
  }
  else
  {
LABEL_37:
    v41 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            v36,
            M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo,
            0);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v41)(v36, v37, *(_QWORD *)(v41 + 8));
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__Log(
           StringLiteral_LckStreamer_disposed,
           StringLiteral_Dispose,
           StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_,
           351,
           0);
}


// ===== Liv.Lck.Streaming.LckStreamer :: private LckResult <StopNativeStreamerAsync>b__28_0()
// RVA 0x4E35028-0x4E351D4
__int64 __fastcall Liv_Lck_Streaming_LckStreamer___StopNativeStreamerAsync_b__28_0(__int64 a1)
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

  if ( (byte_6E38B37[1114] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_stop_native_streamer);
    byte_6E38B37[1114] = 1;
  }
  v2 = *(__int64 **)(a1 + 16);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo )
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
             M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo,
             4);
    }
    if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8)) & 1) != 0 )
      return Liv_Lck_LckResult__NewSuccess(0);
    else
      return Liv_Lck_LckResult__NewError(20, StringLiteral_Failed_to_stop_native_streamer, 0);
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
        return Liv_Lck_LckResult__NewError(20, v15, 0);
      }
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
      ((void (*)(void))__cxa_end_catch)();
    }
    v16 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v9);
    v17 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v16);
    return Liv_Lck_Streaming_LckStreamer___c__DisplayClass26_0___ctor(v17);
  }
}


// ===== LckStreamer.<> :: public void .ctor()
// RVA 0x4E351D4-0x4E351DC
void Liv_Lck_Streaming_LckStreamer___c__DisplayClass26_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckStreamer.<> :: internal LckResult <StartNativeStreamerAsync>b__0()
// RVA 0x4E351DC-0x4E35558
__int64 __fastcall Liv_Lck_Streaming_LckStreamer___c__DisplayClass26_0___StartNativeStreamerAsync_b__0(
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
        int a12)
{
  __int64 v13; // x8
  __int64 *v14; // x20
  __int64 v15; // x8
  unsigned int v16; // w21
  unsigned int v17; // w22
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 result; // x0
  __int64 v22; // x20
  __int64 v23; // x2
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x20
  int v27; // w1
  _QWORD **v28; // x20
  __int64 v29; // x0
  int v30; // w23
  _QWORD *v31; // x20
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x19
  __int64 v35; // x22
  __int64 v36; // x0
  __int64 v37; // x19
  __int64 v38; // x21
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0

  if ( (byte_6E38B37[1115] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StartNativeStreamerAsync);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_start_native_streamer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_start_native_streamer__resolution___0_x_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_);
    byte_6E38B37[1115] = 1;
  }
  v13 = *(_QWORD *)(a1 + 16);
  a12 = 0;
  if ( v13 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_17:
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    v26 = v25;
    if ( v27 == 1 )
    {
      v28 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
      v29 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v29, **v28) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v28;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v30 = a12;
      v31 = *v28;
      *(&a11 + a12) = (__int64)v31;
      a12 = v30 + 1;
      ((void (*)(void))__cxa_end_catch)();
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Debug__LogException)(v31, 0);
      HIDWORD(a10) = *(_DWORD *)(a1 + 24);
      v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      LODWORD(a10) = *(_DWORD *)(a1 + 28);
      v33 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
      if ( v31 != nullptr )
      {
        v34 = v33;
        v35 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v31 + 392LL))(v31, *(_QWORD *)(*v31 + 400LL));
        v36 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_start_native_streamer__resolution___0_x_1_____2_);
        v37 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
                v36,
                v32,
                v34,
                v35,
                0);
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v38 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral_StartNativeStreamerAsync);
        v39 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_);
        Liv_Lck_LckLog__LogError(v37, v38, v39, 146, 0);
        v40 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v31 + 392LL))(v31, *(_QWORD *)(*v31 + 400LL));
        result = Liv_Lck_LckResult__NewError(20, v40, 0);
        a12 = v30;
        return result;
      }
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
      ((void (*)(void))__cxa_end_catch)();
    }
    v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
    return Liv_Lck_Streaming_LckStreamer__StartNativeStreamerAsync_d__26__MoveNext(v42);
  }
  v14 = *(__int64 **)(v13 + 16);
  if ( v14 == nullptr )
    goto LABEL_17;
  v15 = *v14;
  v16 = *(_DWORD *)(a1 + 24);
  v17 = *(_DWORD *)(a1 + 28);
  v18 = *(unsigned __int16 *)(*v14 + 302);
  if ( *(_WORD *)(*v14 + 302) != 0 )
  {
    v19 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
    while ( *((_QWORD *)v19 - 1) != M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo )
    {
      --v18;
      v19 += 4;
      if ( v18 == 0 )
        goto LABEL_9;
    }
    v20 = v15 + 16LL * (*v19 + 3) + 312;
  }
  else
  {
LABEL_9:
    v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v14,
            M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo,
            3);
  }
  if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))v20)(v14, v16, v17, *(_QWORD *)(v20 + 8)) & 1) != 0 )
    return Liv_Lck_LckResult__NewSuccess(0);
  HIDWORD(a10) = *(_DWORD *)(a1 + 24);
  v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  LODWORD(a10) = *(_DWORD *)(a1 + 28);
  v23 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
  v24 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
          StringLiteral_Failed_to_start_native_streamer__resolution___0_x_1__,
          v22,
          v23,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__LogError(
    v24,
    StringLiteral_StartNativeStreamerAsync,
    StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_,
    140,
    0);
  return Liv_Lck_LckResult__NewError(20, StringLiteral_Failed_to_start_native_streamer, 0);
}


// ===== LckStreamer.<StartNativeStreamerAsync> :: private void MoveNext()
// RVA 0x4E35558-0x4E35884
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__StartNativeStreamerAsync_d__26__MoveNext(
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
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 result; // x0
  __int64 v21; // x8
  __int64 v22; // x20
  int v23; // w8
  int *v24; // x19
  __int64 v25; // x0
  int v26; // w1
  _QWORD **v27; // x20
  __int64 v28; // x0
  int v29; // w21
  _QWORD *v30; // x20
  int *v31; // x19
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (byte_6E38B37[1116] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckStreamer__StartNativeStreamerAsync_d__26___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_Run_LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Streaming_LckStreamer___c__DisplayClass26_0__StartNativeStreamerAsync_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckStreamer___c__DisplayClass26_0_TypeInfo);
    byte_6E38B37[1116] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a10 = 0;
  if ( v13 == 0 )
  {
    v21 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -1;
    a12 = v21;
LABEL_13:
    v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    v23 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL);
    *a1 = -2;
    v24 = a1 + 2;
    if ( v23 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetResult)(
             v24,
             v22,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Streaming_LckStreamer___c__DisplayClass26_0_TypeInfo);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v14, 0);
  if ( v14 != 0 )
  {
    *(_QWORD *)(v14 + 16) = *((_QWORD *)a1 + 4);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 16);
    v16 = M_System_Func_LckResult__TypeInfo;
    *(_QWORD *)(v14 + 24) = *((_QWORD *)a1 + 5);
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v16);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object____ctor)(
      v17,
      v14,
      M_Method_Liv_Lck_Streaming_LckStreamer___c__DisplayClass26_0__StartNativeStreamerAsync_b__0__,
      0);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run_object_)(
            v17,
            M_Method_System_Threading_Tasks_Task_Run_LckResult___);
    if ( v18 != 0 )
    {
      a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
              &a12,
              M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
          & 1) == 0 )
      {
        v19 = a12;
        *a1 = 0;
        *((_QWORD *)a1 + 6) = v19;
        ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
        if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter_object___LckStreamer__StartNativeStreamerAsync_d__26_)(
                 a1 + 2,
                 &a12,
                 a1,
                 M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckStreamer__StartNativeStreamerAsync_d__26___);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  }
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  if ( v26 == 1 )
  {
    v27 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    v28 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v28, **v27) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v27;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v29 = a10;
    v30 = *v27;
    *(&a9 + a10) = (__int64)v30;
    a10 = v29 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v31 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetException)(
               v31,
               v30,
               v32);
    a10 = v29;
  }
  else
  {
    v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
    return Liv_Lck_Streaming_LckStreamer__StartNativeStreamerAsync_d__26__SetStateMachine(v34);
  }
  return result;
}


// ===== LckStreamer.<StartNativeStreamerAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E35884-0x4E35900
void Liv_Lck_Streaming_LckStreamer__StartNativeStreamerAsync_d__26__SetStateMachine()
{
  if ( (byte_6E38B37[1117] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1117] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


// ===== LckStreamer.<StartStreamingAsync> :: private void MoveNext()
// RVA 0x4E35900-0x4E360BC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__StartStreamingAsync_d__27__MoveNext(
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
        __int64 a15,
        int a16,
        __int128 a17,
        int a18,
        __int64 a19,
        __int64 a20,
        __int64 a21)
{
  int v22; // w8
  __int64 v23; // x20
  __int64 *v24; // x21
  __int64 v25; // x8
  __int64 v26; // x9
  _DWORD *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 *v31; // x21
  __int64 v32; // x8
  __int64 v33; // x9
  _DWORD *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x1
  __int64 v38; // x2
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  __int128 v44; // q0
  __int64 v45; // x1
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 started; // x0
  __int64 v53; // x0
  __int64 v54; // x2
  __int64 v55; // x3
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  __int64 *v60; // x21
  __int64 v61; // x8
  __int64 v62; // x9
  _DWORD *v63; // x10
  __int64 v64; // x0
  __int64 v65; // x1
  __int64 v66; // x2
  __int64 v67; // x3
  __int64 v68; // x4
  __int64 v69; // x5
  __int64 v70; // x6
  __int64 v71; // x7
  __int64 v72; // x8
  __int64 result; // x0
  __int64 v74; // x2
  __int64 v75; // x1
  __int64 v76; // x8
  __int64 *v77; // x21
  __int64 v78; // x0
  __int64 v79; // x22
  __int128 v80; // q0
  __int64 v81; // x8
  __int64 v82; // x9
  _DWORD *v83; // x10
  __int64 v84; // x0
  __int64 (__fastcall *v85)(__int64 *, __int64, __int128 *, __int64, _QWORD); // x9
  __int64 v86; // x0
  __int64 v87; // x21
  __int64 v88; // x21
  __int64 v89; // x2
  __int64 v90; // x21
  __int64 v91; // x0
  __int64 v92; // x2
  __int64 v93; // x3
  __int64 v94; // x4
  __int64 v95; // x5
  __int64 v96; // x6
  __int64 v97; // x7
  __int64 v98; // x22
  __int64 v99; // x2
  __int64 v100; // x22
  __int64 v101; // x2
  __int64 v102; // x3
  __int64 v103; // x4
  __int64 v104; // x5
  __int64 v105; // x6
  __int64 v106; // x7
  int *v107; // x19
  __int64 v108; // x0
  int v109; // w1
  _QWORD **v110; // x20
  __int64 v111; // x0
  int v112; // w21
  _QWORD *v113; // x20
  int *v114; // x19
  __int64 v115; // x0
  __int64 v116; // x0
  __int128 v117; // [xsp+0h] [xbp+0h]
  int v118; // [xsp+10h] [xbp+10h]

  if ( (byte_6E38B37[1118] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckStreamer__StartStreamingAsync_d__27___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncodedPacketHandler___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Message__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StartStreamingAsync);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Streaming_started_with_dimensions__0_x_1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_start_encoding_for_streaming__resolution___0_x_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_);
    byte_6E38B37[1118] = 1;
  }
  v22 = *a1;
  v23 = *((_QWORD *)a1 + 4);
  a21 = 0;
  a16 = 0;
  if ( v22 == 0 )
  {
    v29 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -1;
    a21 = v29;
    goto LABEL_24;
  }
  if ( v23 == 0 )
  {
LABEL_61:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_62;
  }
  v24 = *(__int64 **)(v23 + 32);
  if ( v24 == nullptr )
  {
LABEL_62:
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_63:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_64:
    v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
    goto LABEL_65;
  }
  v25 = *v24;
  v26 = *(unsigned __int16 *)(*v24 + 302);
  if ( *(_WORD *)(*v24 + 302) != 0 )
  {
    v27 = (_DWORD *)(*(_QWORD *)(v25 + 176) + 8LL);
    while ( *((_QWORD *)v27 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
    {
      --v26;
      v27 += 4;
      if ( v26 == 0 )
        goto LABEL_10;
    }
    v28 = v25 + 16LL * (*v27 + 2) + 312;
  }
  else
  {
LABEL_10:
    v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(v23 + 32),
            M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
            2);
  }
  v30 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v28)(v24, 1, *(_QWORD *)(v28 + 8));
  v31 = *(__int64 **)(v23 + 32);
  if ( v31 == nullptr )
    goto LABEL_63;
  v32 = *v31;
  v33 = *(unsigned __int16 *)(*v31 + 302);
  if ( *(_WORD *)(*v31 + 302) != 0 )
  {
    v34 = (_DWORD *)(*(_QWORD *)(v32 + 176) + 8LL);
    while ( *((_QWORD *)v34 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
    {
      --v33;
      v34 += 4;
      if ( v33 == 0 )
        goto LABEL_18;
    }
    v35 = v32 + 16LL * (*v34 + 10) + 312;
  }
  else
  {
LABEL_18:
    v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(v23 + 32),
            M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
            10);
  }
  v36 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v35)(v31, *(_QWORD *)(v35 + 8));
  if ( v36 == 0 )
    goto LABEL_64;
  if ( *(_BYTE *)(v36 + 16) == 0 )
  {
    *(_DWORD *)(v23 + 128) = 0;
    v65 = Liv_Lck_LckResult__NewError(23, *(_QWORD *)(v36 + 24), 0);
    Liv_Lck_Streaming_LckStreamer__TriggerStreamingStartedEvent(v23, v65, v66, v67, v68, v69, v70, v71);
    goto LABEL_57;
  }
  v44 = *(_OWORD *)(v36 + 40);
  *(_DWORD *)(v23 + 88) = *(_DWORD *)(v36 + 56);
  *(_OWORD *)(v23 + 72) = v44;
  Liv_Lck_Streaming_LckStreamer__UpdateStreamingTelemetryContext(v23, v37, v38, v39, v40, v41, v42, v43);
  v45 = *(unsigned int *)(v23 + 72);
  v46 = *(unsigned int *)(v23 + 76);
  a1[10] = v45;
  a1[11] = v46;
  started = Liv_Lck_Streaming_LckStreamer__StartNativeStreamerAsync(v23, v45, v46, v47, v48, v49, v50, v51);
  if ( started == 0 )
  {
LABEL_66:
    v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(started);
    goto LABEL_67;
  }
  a21 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
          &a21,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
      & 1) != 0 )
  {
LABEL_24:
    v53 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
            &a21,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    if ( v53 == 0 )
    {
LABEL_65:
      started = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
      goto LABEL_66;
    }
    if ( *(_BYTE *)(v53 + 16) != 0 )
    {
      if ( v23 == 0 )
      {
LABEL_67:
        v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
        goto LABEL_68;
      }
      v60 = *(__int64 **)(v23 + 16);
      if ( v60 == nullptr )
      {
LABEL_68:
        v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
        goto LABEL_69;
      }
      v61 = *v60;
      v62 = *(unsigned __int16 *)(*v60 + 302);
      if ( *(_WORD *)(*v60 + 302) != 0 )
      {
        v63 = (_DWORD *)(*(_QWORD *)(v61 + 176) + 8LL);
        while ( *((_QWORD *)v63 - 1) != M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo )
        {
          --v62;
          v63 += 4;
          if ( v62 == 0 )
            goto LABEL_32;
        }
        v64 = v61 + 16LL * (*v63 + 6) + 312;
      }
      else
      {
LABEL_32:
        v64 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                *(_QWORD *)(v23 + 16),
                M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo,
                6);
      }
      v74 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v64)(v60, *(_QWORD *)(v64 + 8));
      a12 = 0;
      a13 = 0;
      a14 = 0;
      Liv_Lck_Encoding_LckEncodedPacketHandler___ctor(&a12, v23, v74, v75, 0);
      v76 = a14;
      *(_OWORD *)(v23 + 96) = *(_OWORD *)&a12;
      *(_QWORD *)(v23 + 112) = v76;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v23 + 96, 0);
      v77 = *(__int64 **)(v23 + 24);
      v117 = *(_OWORD *)(v23 + 72);
      v118 = *(_DWORD *)(v23 + 88);
      v78 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
              M_Liv_Lck_Encoding_LckEncodedPacketHandler___TypeInfo,
              1);
      v79 = v78;
      if ( v78 != 0 )
      {
        if ( *(_DWORD *)(v78 + 24) == 0 )
        {
LABEL_69:
          v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v78);
LABEL_70:
          v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v86);
LABEL_71:
          v108 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
          if ( v109 == 1 )
          {
            v110 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v108);
            v111 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v111, **v110) & 1) == 0 )
            {
              *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v110;
              ((void (__noreturn *)(void))__cxa_throw)();
            }
            v112 = a16;
            v113 = *v110;
            *(&a15 + a16) = (__int64)v113;
            a16 = v112 + 1;
            ((void (*)(void))__cxa_end_catch)();
            *a1 = -2;
            v114 = a1 + 2;
            if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                           + 228) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
                       v114,
                       v113,
                       0);
            a16 = v112;
          }
          else
          {
            v115 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v108);
            v116 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v115);
            return Liv_Lck_Streaming_LckStreamer__StartStreamingAsync_d__27__SetStateMachine(v116);
          }
          return result;
        }
        v80 = *(_OWORD *)(v23 + 96);
        *(_QWORD *)(v78 + 48) = *(_QWORD *)(v23 + 112);
        *(_OWORD *)(v78 + 32) = v80;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v78 + 32, 0);
        if ( v77 != nullptr )
        {
          v81 = *v77;
          v82 = *(unsigned __int16 *)(*v77 + 302);
          if ( *(_WORD *)(*v77 + 302) != 0 )
          {
            v83 = (_DWORD *)(*(_QWORD *)(v81 + 176) + 8LL);
            while ( *((_QWORD *)v83 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
            {
              --v82;
              v83 += 4;
              if ( v82 == 0 )
                goto LABEL_47;
            }
            v84 = v81 + 16LL * (*v83 + 2) + 312;
          }
          else
          {
LABEL_47:
            v84 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    v77,
                    M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
                    2);
          }
          v85 = *(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, __int64, _QWORD))v84;
          a17 = v117;
          a18 = v118;
          v86 = v85(v77, 1, &a17, v79, *(_QWORD *)(v84 + 8));
          v87 = v86;
          if ( v86 != 0 )
          {
            if ( *(_BYTE *)(v86 + 16) != 0 )
            {
              *(_DWORD *)(v23 + 128) = 2;
              *(float *)(v23 + 64) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
              LODWORD(a12) = a1[10];
              v88 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
              LODWORD(a17) = a1[11];
              v89 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F650, &a17);
              v90 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
                      StringLiteral_Streaming_started_with_dimensions__0_x_1_,
                      v88,
                      v89,
                      0);
              if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              Liv_Lck_LckLog__Log(
                v90,
                StringLiteral_StartStreamingAsync,
                StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_,
                196,
                0);
              v91 = Liv_Lck_LckResult__NewSuccess(0);
              Liv_Lck_Streaming_LckStreamer__TriggerStreamingStartedEvent(v23, v91, v92, v93, v94, v95, v96, v97);
            }
            else
            {
              *(_DWORD *)(v23 + 128) = 0;
              LODWORD(a12) = a1[10];
              v98 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
              LODWORD(a17) = a1[11];
              v99 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F650, &a17);
              v100 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, _QWORD))System_String__Format_1)(
                       StringLiteral_Failed_to_start_encoding_for_streaming__resolution___0_x_1__,
                       v98,
                       v99,
                       *(_QWORD *)(v87 + 24),
                       0);
              if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              Liv_Lck_LckLog__LogError(
                v100,
                StringLiteral_StartStreamingAsync,
                StringLiteral___Packages_tv_liv_lck_streaming_Runtime_Scripts_LckStreamer_,
                188,
                0);
              Liv_Lck_Streaming_LckStreamer__TriggerStreamingStartedEvent(v23, v87, v101, v102, v103, v104, v105, v106);
            }
            goto LABEL_57;
          }
          goto LABEL_70;
        }
      }
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_61;
    }
    if ( v23 == 0 )
      goto LABEL_71;
    *(_DWORD *)(v23 + 128) = 0;
    Liv_Lck_Streaming_LckStreamer__TriggerStreamingStartedEvent(v23, v53, v54, v55, v56, v57, v58, v59);
LABEL_57:
    *a1 = -2;
    v107 = a1 + 2;
    if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
             v107,
             0);
  }
  v72 = a21;
  *a1 = 0;
  *((_QWORD *)a1 + 6) = v72;
  ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckStreamer__StartStreamingAsync_d__27_)(
           a1 + 2,
           &a21,
           a1,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckStreamer__StartStreamingAsync_d__27___);
}


// ===== LckStreamer.<StartStreamingAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E360BC-0x4E36124
void Liv_Lck_Streaming_LckStreamer__StartStreamingAsync_d__27__SetStateMachine()
{
  if ( (byte_6E38B37[1119] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1119] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


// ===== LckStreamer.<StopNativeStreamerAsync> :: private void MoveNext()
// RVA 0x4E36124-0x4E36404
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__StopNativeStreamerAsync_d__28__MoveNext(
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

  if ( (byte_6E38B37[1120] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckStreamer__StopNativeStreamerAsync_d__28___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Streaming_LckStreamer__StopNativeStreamerAsync_b__28_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_Run_LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[1120] = 1;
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
    M_Method_Liv_Lck_Streaming_LckStreamer__StopNativeStreamerAsync_b__28_0__,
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
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter_object___LckStreamer__StopNativeStreamerAsync_d__28_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckStreamer__StopNativeStreamerAsync_d__28___);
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
    return Liv_Lck_Streaming_LckStreamer__StopNativeStreamerAsync_d__28__SetStateMachine(v31);
  }
  return result;
}


// ===== LckStreamer.<StopNativeStreamerAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E36404-0x4E36480
void Liv_Lck_Streaming_LckStreamer__StopNativeStreamerAsync_d__28__SetStateMachine()
{
  if ( (byte_6E38B37[1121] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1121] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


// ===== LckStreamer.<StopStreamingAsync> :: private void MoveNext()
// RVA 0x4E36480-0x4E36B40
__int64 __fastcall Liv_Lck_Streaming_LckStreamer__StopStreamingAsync_d__29__MoveNext(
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
  __int64 *v46; // x21
  __int64 v47; // x23
  __int64 v48; // x22
  __int64 v49; // x0
  __int64 v50; // x8
  __int64 v51; // x9
  int *v52; // x10
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x2
  __int64 v56; // x3
  __int64 v57; // x4
  __int64 v58; // x5
  __int64 v59; // x6
  __int64 v60; // x7
  __int64 v61; // x0
  int *v62; // x19
  __int64 v63; // x0
  int v64; // w1
  int v65; // w21
  __int64 v66; // x22
  _QWORD **v67; // x21
  __int64 v68; // x0
  int v69; // w22
  _QWORD *v70; // x21
  __int64 v71; // x0
  __int64 v72; // x1
  __int64 v73; // x0
  __int64 v74; // x2
  __int64 v75; // x3
  __int64 v76; // x4
  __int64 v77; // x5
  __int64 v78; // x6
  __int64 v79; // x7
  __int64 v80; // x1
  __int64 v81; // x0
  int v82; // w1
  _QWORD **v83; // x20
  __int64 v84; // x0
  int v85; // w21
  _QWORD *v86; // x20
  int *v87; // x19
  __int64 v88; // x0
  __int64 v89; // x0

  if ( (byte_6E38B37[1122] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckStreamer__StopStreamingAsync_d__29___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_LckEncodedPacketHandler___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    byte_6E38B37[1122] = 1;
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
            v38 = *(__int64 **)(v16 + 16);
            if ( v38 != nullptr )
            {
              v39 = *v38;
              v40 = *(unsigned __int16 *)(*v38 + 302);
              if ( *(_WORD *)(*v38 + 302) != 0 )
              {
                v41 = (_DWORD *)(*(_QWORD *)(v39 + 176) + 8LL);
                while ( *((_QWORD *)v41 - 1) != M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo )
                {
                  --v40;
                  v41 += 4;
                  if ( v40 == 0 )
                    goto LABEL_32;
                }
                v42 = v39 + 16LL * (*v41 + 1) + 312;
              }
              else
              {
LABEL_32:
                v42 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                        *(_QWORD *)(v16 + 16),
                        M_Liv_Lck_Streaming_ILckNativeStreamingService_TypeInfo,
                        1);
              }
              (*(void (__fastcall **)(__int64 *, _QWORD))v42)(v38, *(_QWORD *)(v42 + 8));
              v46 = *(__int64 **)(v16 + 48);
              v47 = *(_QWORD *)(v16 + 120);
              *(_DWORD *)(v16 + 128) = 0;
              v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
              v49 = Liv_Lck_Telemetry_LckTelemetryEvent___ctor_0(v48, 8, v47, 0);
              if ( v46 != nullptr )
              {
                v50 = *v46;
                v51 = *(unsigned __int16 *)(*v46 + 302);
                if ( *(_WORD *)(*v46 + 302) != 0 )
                {
                  v52 = (int *)(*(_QWORD *)(v50 + 176) + 8LL);
                  while ( *((_QWORD *)v52 - 1) != M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo )
                  {
                    --v51;
                    v52 += 4;
                    if ( v51 == 0 )
                      goto LABEL_49;
                  }
                  v53 = v50 + 16LL * *v52 + 312;
                }
                else
                {
LABEL_49:
                  v53 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                          v46,
                          M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo,
                          0);
                }
                (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v53)(v46, v48, *(_QWORD *)(v53 + 8));
                v54 = Liv_Lck_LckResult__NewSuccess(0);
                Liv_Lck_Streaming_LckStreamer__TriggerStreamingStoppedEvent(v16, v54, v55, v56, v57, v58, v59, v60);
                goto LABEL_52;
              }
              goto LABEL_65;
            }
LABEL_64:
            v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_65:
            v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
            goto LABEL_66;
          }
LABEL_63:
          v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
          goto LABEL_64;
        }
        if ( v16 == 0 )
          goto LABEL_67;
LABEL_34:
        Liv_Lck_Streaming_LckStreamer__TriggerStreamingStoppedEvent(v16, v35, v29, v30, v31, v32, v33, v34);
LABEL_52:
        v61 = M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
        *a1 = -2;
        v62 = a1 + 2;
        if ( *(_DWORD *)(v61 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
                 v62,
                 0);
      }
      goto LABEL_57;
    }
    if ( v16 == 0 )
    {
LABEL_58:
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_59;
    }
    v19 = *(__int64 **)(v16 + 24);
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
            M_Liv_Lck_Encoding_LckEncodedPacketHandler___TypeInfo,
            1);
    v21 = v20;
    if ( v20 == 0 )
      goto LABEL_55;
    if ( *(_DWORD *)(v20 + 24) == 0 )
    {
LABEL_59:
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_60:
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
      goto LABEL_61;
    }
    v22 = *(_OWORD *)(v16 + 96);
    *(_QWORD *)(v20 + 48) = *(_QWORD *)(v16 + 112);
    *(_OWORD *)(v20 + 32) = v22;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v20 + 32, 0);
    if ( v19 == nullptr )
    {
LABEL_55:
      v28 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_56;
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
    v27 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v26)(v19, 1, v21, *(_QWORD *)(v26 + 8));
    if ( v27 == 0 )
      goto LABEL_60;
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
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckStreamer__StopStreamingAsync_d__29_)(
               a1 + 2,
               &a14,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckStreamer__StopStreamingAsync_d__29___);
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
LABEL_56:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_57:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v37);
    goto LABEL_58;
  }
  if ( *(_BYTE *)(v28 + 16) != 0 )
  {
    if ( v16 == 0 )
    {
LABEL_61:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
      goto LABEL_62;
    }
    v36 = Liv_Lck_Streaming_LckStreamer__StopNativeStreamerAsync(v16, v28, v29, v30, v31, v32, v33, v34);
    if ( v36 == 0 )
    {
LABEL_62:
      v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
      goto LABEL_63;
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
    return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckStreamer__StopStreamingAsync_d__29_)(
             a1 + 2,
             &a14,
             a1,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckStreamer__StopStreamingAsync_d__29___);
  }
  if ( v16 != 0 )
    goto LABEL_34;
LABEL_66:
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_67:
  v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
  v65 = v64;
  v66 = v63;
  if ( v64 == 1 )
  {
    v67 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v63);
    v68 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v68, **v67) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v67;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v69 = a12;
    v70 = *v67;
    *(&a10 + a12) = (__int64)v70;
    a12 = v69 + 1;
    ((void (*)(void))__cxa_end_catch)();
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v71 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Debug__LogException)(v70, 0);
    if ( v70 != nullptr )
    {
      v72 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v70 + 392LL))(v70, *(_QWORD *)(*v70 + 400LL));
      v73 = Liv_Lck_LckResult__NewError(20, v72, 0);
      v80 = v73;
      if ( v16 != 0 )
      {
        Liv_Lck_Streaming_LckStreamer__TriggerStreamingStoppedEvent(v16, v73, v74, v75, v76, v77, v78, v79);
        a12 = v69;
        goto LABEL_52;
      }
    }
    else
    {
      v73 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v71);
    }
    v81 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v73, v80);
    v65 = v82;
    v66 = v81;
  }
  if ( v65 == 1 )
  {
    v83 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v66);
    v84 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v84, **v83) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v83;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v85 = a12;
    v86 = *v83;
    *(&a10 + a12) = (__int64)v86;
    a12 = v85 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v87 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
               v87,
               v86,
               0);
    a12 = v85;
  }
  else
  {
    v88 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v66);
    v89 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v88);
    return Liv_Lck_Streaming_LckStreamer__StopStreamingAsync_d__29__SetStateMachine(v89);
  }
  return result;
}


// ===== LckStreamer.<StopStreamingAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E36B40-0x4E36BA8
void Liv_Lck_Streaming_LckStreamer__StopStreamingAsync_d__29__SetStateMachine()
{
  if ( (byte_6E38B37[1123] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1123] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


