// ===== Liv.Lck.Streaming.LckServiceUnavailableState :: public override void EnterState(LckStreamingController controller)
// RVA 0x4E54530-0x4E545C0
__int64 __fastcall Liv_Lck_Streaming_LckServiceUnavailableState__EnterState(__int64 a1, __int64 a2)
{
  int *v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2

  if ( (byte_6E38B37[1567] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckServiceUnavailableState_TypeInfo);
    byte_6E38B37[1567] = 1;
  }
  v3 = *(int **)(M_Liv_Lck_Streaming_LckServiceUnavailableState_TypeInfo + 184LL);
  if ( *v3 <= 4 )
    ++*v3;
  if ( a2 != 0
    && (v4 = *(_QWORD *)(a2 + 72)) != 0
    && (Liv_Lck_Tablet_LckNotificationController__ShowNotification(v4, 9, 0), (v5 = *(_QWORD *)(a2 + 200)) != 0) )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__get_Token)(v5, 0);
    v7 = a2;
    v8 = v6;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Liv_Lck_Streaming_LckServiceUnavailableState__CheckServiceStatus(v6, v7, v8);
}


// ===== Liv.Lck.Streaming.LckServiceUnavailableState :: private Task CheckServiceStatus(LckStreamingController controller, CancellationToken cancellationToken)
// RVA 0x4E545C0-0x4E546B4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckServiceUnavailableState__CheckServiceStatus(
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
        __int128 a16)
{
  int v18; // w8

  if ( (byte_6E38B37[1568] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckServiceUnavailableState__CheckServiceStatus_d__2___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1568] = 1;
  }
  v18 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL);
  a15 = 0u;
  a16 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v18 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create)(
    &a10,
    0);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a2;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a2);
  *((_QWORD *)&a15 + 1) = a3;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a15 + 8, 0);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckServiceUnavailableState__CheckServiceStatus_d__2_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckServiceUnavailableState__CheckServiceStatus_d__2___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Streaming.LckServiceUnavailableState :: public void .ctor()
// RVA 0x4E546B4-0x4E546BC
void Liv_Lck_Streaming_LckServiceUnavailableState___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckServiceUnavailableState.<CheckServiceStatus> :: private void MoveNext()
// RVA 0x4E546BC-0x4E5504C
__int64 __fastcall Liv_Lck_Streaming_LckServiceUnavailableState__CheckServiceStatus_d__2__MoveNext(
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
  int v15; // w8
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x8
  __int64 v23; // x21
  __int64 v24; // x1
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 *v35; // x20
  __int64 v36; // x8
  __int64 v37; // x9
  int *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x9
  __int64 result; // x0
  __int64 v42; // x21
  __int64 v43; // x1
  __int64 v44; // x0
  __int64 v45; // x1
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x20
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x19
  __int64 v53; // x0
  __int64 v54; // x9
  __int64 v55; // x9
  __int64 v56; // x8
  __int64 v57; // x21
  __int64 v58; // x1
  __int64 v59; // x0
  __int64 v60; // x1
  __int64 v61; // x0
  __int64 v62; // x21
  __int64 v63; // x1
  __int64 v64; // x0
  __int64 v65; // x1
  __int64 v66; // x0
  __int64 v67; // x0
  int v68; // w1
  _QWORD **v69; // x20
  __int64 v70; // x0
  int v71; // w21
  _QWORD *v72; // x20
  __int64 v73; // x19
  __int64 v74; // x0
  __int64 v75; // x0

  if ( (byte_6E38B37[1569] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_bool____LckServiceUnavailableState__CheckServiceStatus_d__2___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckServiceUnavailableState__CheckServiceStatus_d__2___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationToken_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_ILckCore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckServiceUnavailableState_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_CoreError__GetValueOrDefault__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_CoreError__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Nullable_CoreError__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_Err__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_IsOk__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_Message__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_Ok__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_Result_bool___GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Internal_error_checking_backend___0_____1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Too_many_requests_sent_to_our_backend_error___0_____1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Invalid_Argument_error_checking_HasUserConfiguredStreaming__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_currently_checking_Service_Unavailable_state);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MissingTrackingId_error_please_make_sure_Tracking_ID_is_setu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tried_to_check_an_LCKCore_Error_missing_from_this_switch_sta);
    byte_6E38B37[1569] = 1;
  }
  v15 = *(_DWORD *)a1;
  a13 = 0;
  a14 = 0;
  a12 = 0;
  if ( v15 > 1 )
  {
    if ( v15 != 2 )
    {
      if ( v15 != 3 )
        goto LABEL_26;
      v17 = *(_QWORD *)(a1 + 48);
      *(_QWORD *)(a1 + 48) = 0;
      *(_DWORD *)a1 = -1;
      a14 = v17;
      goto LABEL_25;
    }
    v19 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 48) = 0;
    *(_DWORD *)a1 = -1;
    a14 = v19;
LABEL_63:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a14, 0);
    v51 = *(_QWORD *)(a1 + 32);
    if ( v51 == 0 )
      goto LABEL_97;
    Liv_Lck_Streaming_LckStreamingController__SwitchState(v51, *(_QWORD *)(v51 + 128));
    goto LABEL_65;
  }
  if ( v15 == 0 )
  {
    v18 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 48) = 0;
    *(_DWORD *)a1 = -1;
    a14 = v18;
    goto LABEL_35;
  }
  if ( v15 != 1 )
    goto LABEL_26;
  v16 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0;
  *(_DWORD *)a1 = -1;
  a13 = v16;
  while ( 1 )
  {
    v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
            &a13,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___GetResult__);
    v21 = v20;
    if ( v20 == 0 )
      goto LABEL_91;
    if ( *(_BYTE *)(v20 + 16) != 0 )
    {
      v53 = *(_QWORD *)(a1 + 32);
      if ( *(_BYTE *)(v21 + 40) != 0 )
      {
        if ( v53 == 0 )
          goto LABEL_100;
        Liv_Lck_Streaming_LckStreamingController__SwitchState(v53, *(_QWORD *)(v53 + 152));
      }
      else
      {
        if ( v53 == 0 )
          goto LABEL_108;
        Liv_Lck_Streaming_LckStreamingController__SwitchState(v53, *(_QWORD *)(v53 + 144));
      }
      goto LABEL_65;
    }
    v22 = *(_QWORD *)(v20 + 32);
    if ( (_BYTE)v22 == 0 )
      goto LABEL_58;
    if ( SHIDWORD(v22) > 2 )
    {
      switch ( HIDWORD(v22) )
      {
        case 5:
          goto LABEL_21;
        case 6:
          v62 = *(_QWORD *)(a1 + 32);
          a10 = *(_QWORD *)(v20 + 32);
          v63 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a10);
          v64 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                  StringLiteral_Too_many_requests_sent_to_our_backend_error___0_____1_,
                  v63,
                  *(_QWORD *)(v21 + 24),
                  0);
          v65 = v64;
          if ( v62 == 0 )
            goto LABEL_104;
          Liv_Lck_Streaming_LckStreamingController__LogError(v62, v64);
          v66 = *(_QWORD *)(a1 + 32);
          if ( v66 == 0 )
            goto LABEL_107;
          Liv_Lck_Streaming_LckStreamingController__SwitchState(v66, *(_QWORD *)(v66 + 184));
          break;
        case 3:
          v47 = *(_QWORD *)(a1 + 32);
          if ( v47 == 0 )
            goto LABEL_101;
          Liv_Lck_Streaming_LckStreamingController__SwitchState(v47, *(_QWORD *)(v47 + 136));
          break;
        default:
LABEL_58:
          v48 = *(_QWORD *)(a1 + 32);
          if ( v48 == 0 )
            goto LABEL_98;
          Liv_Lck_Streaming_LckStreamingController__LogError(
            v48,
            StringLiteral_Tried_to_check_an_LCKCore_Error_missing_from_this_switch_sta);
          v49 = *(_QWORD *)(a1 + 40);
          if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v50 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(5000, v49, 0);
          if ( v50 == 0 )
            goto LABEL_99;
          a14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v50, 0);
          if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
                  &a14,
                  0)
              & 1) != 0 )
            goto LABEL_63;
          v55 = a14;
          *(_DWORD *)a1 = 2;
          *(_QWORD *)(a1 + 48) = v55;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 48, 0);
          if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckServiceUnavailableState__CheckServiceStatus_d__2_)(
                   a1 + 8,
                   &a14,
                   a1,
                   M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckServiceUnavailableState__CheckServiceStatus_d__2___);
      }
LABEL_65:
      *(_DWORD *)a1 = -2;
      v52 = a1 + 8;
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
               v52,
               0);
    }
    if ( HIDWORD(v22) != 0 )
    {
      if ( HIDWORD(v22) != 1 )
      {
        if ( HIDWORD(v22) == 2 )
        {
          v42 = *(_QWORD *)(a1 + 32);
          a10 = *(_QWORD *)(v20 + 32);
          v43 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a10);
          v44 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                  StringLiteral_Invalid_Argument_error_checking_HasUserConfiguredStreaming__,
                  v43,
                  *(_QWORD *)(v21 + 24),
                  0);
          v45 = v44;
          if ( v42 == 0 )
            goto LABEL_102;
          Liv_Lck_Streaming_LckStreamingController__LogError(v42, v44);
          v46 = *(_QWORD *)(a1 + 32);
          if ( v46 != 0 )
          {
            Liv_Lck_Streaming_LckStreamingController__SwitchState(v46, *(_QWORD *)(v46 + 176));
            goto LABEL_65;
          }
          goto LABEL_105;
        }
        goto LABEL_58;
      }
      v57 = *(_QWORD *)(a1 + 32);
      a10 = *(_QWORD *)(v20 + 32);
      v58 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a10);
      v59 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
              StringLiteral_MissingTrackingId_error_please_make_sure_Tracking_ID_is_setu,
              v58,
              *(_QWORD *)(v21 + 24),
              0);
      v60 = v59;
      if ( v57 == 0 )
        goto LABEL_103;
      Liv_Lck_Streaming_LckStreamingController__LogError(v57, v59);
      v61 = *(_QWORD *)(a1 + 32);
      if ( v61 == 0 )
        goto LABEL_106;
      Liv_Lck_Streaming_LckStreamingController__SwitchState(v61, *(_QWORD *)(v61 + 168));
      goto LABEL_65;
    }
    v23 = *(_QWORD *)(a1 + 32);
    a10 = *(_QWORD *)(v20 + 32);
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a10);
    v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
            StringLiteral_Internal_error_checking_backend___0_____1_,
            v24,
            *(_QWORD *)(v21 + 24),
            0);
    v26 = v25;
    if ( v23 == 0 )
      goto LABEL_96;
    Liv_Lck_Streaming_LckStreamingController__LogError(v23, v25);
    v27 = *(_QWORD *)(a1 + 32);
    if ( v27 == 0 )
      goto LABEL_95;
    Liv_Lck_Streaming_LckStreamingController__SwitchState(v27, *(_QWORD *)(v27 + 160));
LABEL_21:
    v28 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(7000, v28, 0);
    if ( v29 == 0 )
      goto LABEL_93;
    a14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v29, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a14,
            0)
        & 1) == 0 )
    {
      v54 = a14;
      *(_DWORD *)a1 = 3;
      *(_QWORD *)(a1 + 48) = v54;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 48, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckServiceUnavailableState__CheckServiceStatus_d__2_)(
               a1 + 8,
               &a14,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckServiceUnavailableState__CheckServiceStatus_d__2___);
    }
LABEL_25:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a14, 0);
LABEL_26:
    if ( *(_DWORD *)(M_System_Threading_CancellationToken_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_CancellationToken__get_IsCancellationRequested)(
            a1 + 40,
            0)
        & 1) != 0 )
      goto LABEL_65;
    v30 = *(_QWORD *)(a1 + 32);
    if ( v30 == 0 )
      goto LABEL_92;
    v31 = Liv_Lck_Streaming_LckStreamingController__Log(v30);
    if ( **(int **)(M_Liv_Lck_Streaming_LckServiceUnavailableState_TypeInfo + 184LL) >= 2 )
    {
      v32 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v33 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(10000, v32, 0);
      if ( v33 == 0 )
        goto LABEL_94;
      a14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v33, 0);
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
              &a14,
              0)
          & 1) != 0 )
      {
LABEL_35:
        v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(
                &a14,
                0);
        goto LABEL_36;
      }
      v56 = a14;
      *(_DWORD *)a1 = 0;
      *(_QWORD *)(a1 + 48) = v56;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 48, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckServiceUnavailableState__CheckServiceStatus_d__2_)(
               a1 + 8,
               &a14,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckServiceUnavailableState__CheckServiceStatus_d__2___);
    }
LABEL_36:
    v34 = *(_QWORD *)(a1 + 32);
    if ( v34 == 0 )
      goto LABEL_89;
    v35 = *(__int64 **)(v34 + 48);
    if ( v35 == nullptr )
      goto LABEL_90;
    v36 = *v35;
    v37 = *(unsigned __int16 *)(*v35 + 302);
    if ( *(_WORD *)(*v35 + 302) != 0 )
    {
      v38 = (int *)(*(_QWORD *)(v36 + 176) + 8LL);
      while ( *((_QWORD *)v38 - 1) != M_Liv_Lck_Core_ILckCore_TypeInfo )
      {
        --v37;
        v38 += 4;
        if ( v37 == 0 )
          goto LABEL_42;
      }
      v39 = v36 + 16LL * *v38 + 312;
    }
    else
    {
LABEL_42:
      v39 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v35, M_Liv_Lck_Core_ILckCore_TypeInfo, 0);
    }
    if ( (*(__int64 (__fastcall **)(__int64 *, _QWORD))v39)(v35, *(_QWORD *)(v39 + 8)) == 0 )
      break;
    a13 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
            &a13,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___get_IsCompleted__)
        & 1) == 0 )
    {
      v40 = a13;
      *(_DWORD *)a1 = 1;
      *(_QWORD *)(a1 + 56) = v40;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 56, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckServiceUnavailableState__CheckServiceStatus_d__2_)(
               a1 + 8,
               &a13,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_bool____LckServiceUnavailableState__CheckServiceStatus_d__2___);
    }
  }
  v31 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_89:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_90:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_91:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_92:
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_93:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_94:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_95:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_96:
  v51 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v25, v26);
LABEL_97:
  v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v51);
LABEL_98:
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_99:
  v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
LABEL_100:
  v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
LABEL_101:
  v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
LABEL_102:
  v59 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v44, v45);
LABEL_103:
  v64 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v59, v60);
LABEL_104:
  v46 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v64, v65);
LABEL_105:
  v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_106:
  v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v61);
LABEL_107:
  v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v66);
LABEL_108:
  v67 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
  if ( v68 == 1 )
  {
    v69 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v67);
    v70 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v70, **v69) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v69;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v71 = a12;
    v72 = *v69;
    *(&a11 + a12) = (__int64)v72;
    a12 = v71 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *(_DWORD *)a1 = -2;
    v73 = a1 + 8;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
               v73,
               v72,
               0);
    a12 = v71;
  }
  else
  {
    v74 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v67);
    v75 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v74);
    return Liv_Lck_Streaming_LckServiceUnavailableState__CheckServiceStatus_d__2__SetStateMachine(v75);
  }
  return result;
}


// ===== LckServiceUnavailableState.<CheckServiceStatus> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E5504C-0x4E550B4
void Liv_Lck_Streaming_LckServiceUnavailableState__CheckServiceStatus_d__2__SetStateMachine()
{
  if ( (byte_6E38B37[1570] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1570] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


