// ===== Liv.Lck.Streaming.LckInternalErrorState :: public override void EnterState(LckStreamingController controller)
// RVA 0x4E52538-0x4E525C8
__int64 __fastcall Liv_Lck_Streaming_LckInternalErrorState__EnterState(__int64 a1, __int64 a2)
{
  int *v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[1554] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckInternalErrorState_TypeInfo);
    byte_6E38B37[1554] = 1;
  }
  v3 = *(int **)(M_Liv_Lck_Streaming_LckInternalErrorState_TypeInfo + 184LL);
  if ( *v3 <= 4 )
    ++*v3;
  if ( a2 != 0
    && (v4 = *(_QWORD *)(a2 + 72)) != 0
    && (Liv_Lck_Tablet_LckNotificationController__ShowNotification(v4, 4, 0), (v5 = *(_QWORD *)(a2 + 200)) != 0) )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__get_Token)(v5, 0);
    return Liv_Lck_Streaming_LckInternalErrorState__CheckInternalError(v6, a2, v6);
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Streaming_LckStreamingController__ShowNotification(v8);
  }
}


// ===== Liv.Lck.Streaming.LckInternalErrorState :: private Task CheckInternalError(LckStreamingController controller, CancellationToken cancellationToken)
// RVA 0x4E525E0-0x4E526D4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckInternalErrorState__CheckInternalError(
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

  if ( (byte_6E38B37[1555] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckInternalErrorState__CheckInternalError_d__2___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1555] = 1;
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckInternalErrorState__CheckInternalError_d__2_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckInternalErrorState__CheckInternalError_d__2___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Streaming.LckInternalErrorState :: public void .ctor()
// RVA 0x4E526D4-0x4E526DC
void Liv_Lck_Streaming_LckInternalErrorState___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckInternalErrorState.<CheckInternalError> :: private void MoveNext()
// RVA 0x4E526E4-0x4E52FD4
__int64 __fastcall Liv_Lck_Streaming_LckInternalErrorState__CheckInternalError_d__2__MoveNext(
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
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x20
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x19
  __int64 v48; // x0
  __int64 v49; // x9
  __int64 v50; // x9
  __int64 v51; // x8
  __int64 v52; // x21
  __int64 v53; // x1
  __int64 v54; // x0
  __int64 v55; // x1
  __int64 v56; // x0
  __int64 v57; // x21
  __int64 v58; // x1
  __int64 v59; // x0
  __int64 v60; // x1
  __int64 v61; // x0
  __int64 v62; // x0
  int v63; // w1
  _QWORD **v64; // x20
  __int64 v65; // x0
  int v66; // w21
  _QWORD *v67; // x20
  __int64 v68; // x19
  __int64 v69; // x0
  __int64 v70; // x0

  if ( (byte_6E38B37[1556] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_bool____LckInternalErrorState__CheckInternalError_d__2___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckInternalErrorState__CheckInternalError_d__2___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationToken_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_ILckCore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckInternalErrorState_TypeInfo);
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
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Too_many_requests_sent_to_our_backend_error___0_____1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Invalid_Argument_error_checking_HasUserConfiguredStreaming__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MissingTrackingId_error_please_make_sure_Tracking_ID_is_setu);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_currently_checking_Internal_Error_state);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tried_to_check_an_LCKCore_Error_missing_from_this_switch_sta);
    byte_6E38B37[1556] = 1;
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
        goto LABEL_28;
      v17 = *(_QWORD *)(a1 + 48);
      *(_QWORD *)(a1 + 48) = 0;
      *(_DWORD *)a1 = -1;
      a14 = v17;
      goto LABEL_27;
    }
    v19 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 48) = 0;
    *(_DWORD *)a1 = -1;
    a14 = v19;
LABEL_60:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a14, 0);
    v46 = *(_QWORD *)(a1 + 32);
    if ( v46 == 0 )
      goto LABEL_92;
    Liv_Lck_Streaming_LckStreamingController__SwitchState(v46, *(_QWORD *)(v46 + 128));
    goto LABEL_62;
  }
  if ( v15 == 0 )
  {
    v18 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 48) = 0;
    *(_DWORD *)a1 = -1;
    a14 = v18;
    goto LABEL_37;
  }
  if ( v15 != 1 )
    goto LABEL_28;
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
      goto LABEL_88;
    if ( *(_BYTE *)(v20 + 16) != 0 )
    {
      v48 = *(_QWORD *)(a1 + 32);
      if ( *(_BYTE *)(v21 + 40) != 0 )
      {
        if ( v48 == 0 )
          goto LABEL_95;
        Liv_Lck_Streaming_LckStreamingController__SwitchState(v48, *(_QWORD *)(v48 + 152));
      }
      else
      {
        if ( v48 == 0 )
          goto LABEL_103;
        Liv_Lck_Streaming_LckStreamingController__SwitchState(v48, *(_QWORD *)(v48 + 144));
      }
      goto LABEL_62;
    }
    v22 = *(_QWORD *)(v20 + 32);
    if ( (_BYTE)v22 == 0 )
      goto LABEL_55;
    if ( SHIDWORD(v22) > 2 )
    {
      if ( HIDWORD(v22) != 5 )
      {
        if ( HIDWORD(v22) == 6 )
        {
          v52 = *(_QWORD *)(a1 + 32);
          a10 = *(_QWORD *)(v20 + 32);
          v53 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a10);
          v54 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                  StringLiteral_Too_many_requests_sent_to_our_backend_error___0_____1_,
                  v53,
                  *(_QWORD *)(v21 + 24),
                  0);
          v55 = v54;
          if ( v52 == 0 )
            goto LABEL_98;
          Liv_Lck_Streaming_LckStreamingController__LogError(v52, v54);
          v56 = *(_QWORD *)(a1 + 32);
          if ( v56 == 0 )
            goto LABEL_101;
          Liv_Lck_Streaming_LckStreamingController__SwitchState(v56, *(_QWORD *)(v56 + 184));
        }
        else
        {
          if ( HIDWORD(v22) != 3 )
          {
LABEL_55:
            v43 = *(_QWORD *)(a1 + 32);
            if ( v43 == 0 )
              goto LABEL_93;
            Liv_Lck_Streaming_LckStreamingController__LogError(
              v43,
              StringLiteral_Tried_to_check_an_LCKCore_Error_missing_from_this_switch_sta);
            v44 = *(_QWORD *)(a1 + 40);
            if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v45 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(5000, v44, 0);
            if ( v45 == 0 )
              goto LABEL_94;
            a14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v45, 0);
            if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
                    &a14,
                    0)
                & 1) != 0 )
              goto LABEL_60;
            v50 = a14;
            *(_DWORD *)a1 = 2;
            *(_QWORD *)(a1 + 48) = v50;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 48, 0);
            if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckInternalErrorState__CheckInternalError_d__2_)(
                     a1 + 8,
                     &a14,
                     a1,
                     M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckInternalErrorState__CheckInternalError_d__2___);
          }
          v42 = *(_QWORD *)(a1 + 32);
          if ( v42 == 0 )
            goto LABEL_96;
          Liv_Lck_Streaming_LckStreamingController__SwitchState(v42, *(_QWORD *)(v42 + 136));
        }
LABEL_62:
        *(_DWORD *)a1 = -2;
        v47 = a1 + 8;
        if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
                 v47,
                 0);
      }
    }
    else if ( HIDWORD(v22) != 0 )
    {
      if ( HIDWORD(v22) != 1 )
      {
        if ( HIDWORD(v22) == 2 )
        {
          v23 = *(_QWORD *)(a1 + 32);
          a10 = *(_QWORD *)(v20 + 32);
          v24 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a10);
          v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                  StringLiteral_Invalid_Argument_error_checking_HasUserConfiguredStreaming__,
                  v24,
                  *(_QWORD *)(v21 + 24),
                  0);
          v26 = v25;
          if ( v23 == 0 )
            goto LABEL_97;
          Liv_Lck_Streaming_LckStreamingController__LogError(v23, v25);
          v27 = *(_QWORD *)(a1 + 32);
          if ( v27 != 0 )
          {
            Liv_Lck_Streaming_LckStreamingController__SwitchState(v27, *(_QWORD *)(v27 + 176));
            goto LABEL_62;
          }
          goto LABEL_100;
        }
        goto LABEL_55;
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
        goto LABEL_99;
      Liv_Lck_Streaming_LckStreamingController__LogError(v57, v59);
      v61 = *(_QWORD *)(a1 + 32);
      if ( v61 == 0 )
        goto LABEL_102;
      Liv_Lck_Streaming_LckStreamingController__SwitchState(v61, *(_QWORD *)(v61 + 168));
      goto LABEL_62;
    }
    v28 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(5000, v28, 0);
    if ( v29 == 0 )
      goto LABEL_90;
    a14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v29, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a14,
            0)
        & 1) == 0 )
    {
      v49 = a14;
      *(_DWORD *)a1 = 3;
      *(_QWORD *)(a1 + 48) = v49;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 48, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckInternalErrorState__CheckInternalError_d__2_)(
               a1 + 8,
               &a14,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckInternalErrorState__CheckInternalError_d__2___);
    }
LABEL_27:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a14, 0);
LABEL_28:
    if ( *(_DWORD *)(M_System_Threading_CancellationToken_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_CancellationToken__get_IsCancellationRequested)(
            a1 + 40,
            0)
        & 1) != 0 )
      goto LABEL_62;
    v30 = *(_QWORD *)(a1 + 32);
    if ( v30 == 0 )
      goto LABEL_89;
    v31 = ((__int64 (*)(void))Liv_Lck_Streaming_LckStreamingController__Log)();
    if ( **(int **)(M_Liv_Lck_Streaming_LckInternalErrorState_TypeInfo + 184LL) >= 2 )
    {
      v32 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v33 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(10000, v32, 0);
      if ( v33 == 0 )
        goto LABEL_91;
      a14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v33, 0);
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
              &a14,
              0)
          & 1) == 0 )
      {
        v51 = a14;
        *(_DWORD *)a1 = 0;
        *(_QWORD *)(a1 + 48) = v51;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 48, 0);
        if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckInternalErrorState__CheckInternalError_d__2_)(
                 a1 + 8,
                 &a14,
                 a1,
                 M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckInternalErrorState__CheckInternalError_d__2___);
      }
LABEL_37:
      v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a14, 0);
    }
    v34 = *(_QWORD *)(a1 + 32);
    if ( v34 == 0 )
      goto LABEL_86;
    v35 = *(__int64 **)(v34 + 48);
    if ( v35 == nullptr )
      goto LABEL_87;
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
          goto LABEL_44;
      }
      v39 = v36 + 16LL * *v38 + 312;
    }
    else
    {
LABEL_44:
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
      return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckInternalErrorState__CheckInternalError_d__2_)(
               a1 + 8,
               &a13,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_bool____LckInternalErrorState__CheckInternalError_d__2___);
    }
  }
  v31 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_86:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_87:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_88:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_89:
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_90:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_91:
  v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_92:
  v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_93:
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
LABEL_94:
  v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_95:
  v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_96:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_97:
  v54 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v25, v26);
LABEL_98:
  v59 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v54, v55);
LABEL_99:
  v27 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v59, v60);
LABEL_100:
  v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_101:
  v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_102:
  v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v61);
LABEL_103:
  v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
  if ( v63 == 1 )
  {
    v64 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v62);
    v65 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v65, **v64) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v64;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v66 = a12;
    v67 = *v64;
    *(&a11 + a12) = (__int64)v67;
    a12 = v66 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *(_DWORD *)a1 = -2;
    v68 = a1 + 8;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
               v68,
               v67,
               0);
    a12 = v66;
  }
  else
  {
    v69 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v62);
    v70 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v69);
    return Liv_Lck_Streaming_LckStreamingController__Log(v70);
  }
  return result;
}


// ===== LckInternalErrorState.<CheckInternalError> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E5351C-0x4E53584
void Liv_Lck_Streaming_LckInternalErrorState__CheckInternalError_d__2__SetStateMachine()
{
  if ( (byte_6E38B37[1557] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1557] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


