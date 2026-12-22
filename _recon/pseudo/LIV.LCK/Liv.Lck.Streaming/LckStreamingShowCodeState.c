// ===== Liv.Lck.Streaming.LckStreamingShowCodeState :: public override void EnterState(LckStreamingController controller)
// RVA 0x4E55A7C-0x4E55B0C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingShowCodeState__EnterState(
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
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7

  if ( (byte_6E38B37[1574] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Loading___);
    byte_6E38B37[1574] = 1;
  }
  if ( a2 != 0
    && (v11 = *(_QWORD *)(a2 + 72)) != 0
    && (Liv_Lck_Tablet_LckNotificationController__SetNotificationStreamCode(v11, StringLiteral_Loading___, 0),
        (v12 = *(_QWORD *)(a2 + 72)) != 0)
    && (Liv_Lck_Tablet_LckNotificationController__ShowNotification(v12, 2, 0), (v13 = *(_QWORD *)(a2 + 200)) != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__get_Token)(v13, 0);
    return Liv_Lck_Streaming_LckStreamingShowCodeState__GetCodeFromCore(a1);
  }
  else
  {
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Streaming_LckStreamingController__SetNotificationStreamCode(
             v15,
             v16,
             v17,
             v18,
             v19,
             v20,
             v21,
             v22,
             a9);
  }
}


// ===== Liv.Lck.Streaming.LckStreamingShowCodeState :: private Task GetCodeFromCore(LckStreamingController controller, CancellationToken cancellationToken)
// RVA 0x4E55B24-0x4E55C30
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckStreamingShowCodeState__GetCodeFromCore(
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
        __int128 a16,
        __int64 a17)
{
  int v20; // w8

  if ( (byte_6E38B37[1575] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamingShowCodeState__GetCodeFromCore_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1575] = 1;
  }
  a17 = 0;
  v20 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL);
  a15 = 0u;
  a16 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v20 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create)(
    &a10,
    0);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *((_QWORD *)&a15 + 1) = a1;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a15 + 8, a1);
  *(_QWORD *)&a15 = a2;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a2);
  *(_QWORD *)&a16 = a3;
  ((void (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a16, 0);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckStreamingShowCodeState__GetCodeFromCore_d__1_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamingShowCodeState__GetCodeFromCore_d__1___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Streaming.LckStreamingShowCodeState :: private Task WaitForUserToPairTablet(LckStreamingController controller, CancellationToken cancellationToken)
// RVA 0x4E55C30-0x4E55D40
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckStreamingShowCodeState__WaitForUserToPairTablet(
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
        __int128 a16,
        __int128 a17,
        __int64 a18)
{
  int v21; // w8

  if ( (byte_6E38B37[1576] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamingShowCodeState__WaitForUserToPairTablet_d__2___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1576] = 1;
  }
  a18 = 0;
  v21 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL);
  a16 = 0u;
  a17 = 0u;
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v21 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create)(
    &a10,
    0);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *((_QWORD *)&a15 + 1) = a1;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a15 + 8, a1);
  *(_QWORD *)&a15 = a2;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a2);
  *(_QWORD *)&a16 = a3;
  ((void (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a16, 0);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckStreamingShowCodeState__WaitForUserToPairTablet_d__2_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamingShowCodeState__WaitForUserToPairTablet_d__2___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Streaming.LckStreamingShowCodeState :: private void LoginAttemptExpired(LckStreamingController controller)
// RVA 0x4E55D40-0x4E55D98
__int64 __fastcall Liv_Lck_Streaming_LckStreamingShowCodeState__LoginAttemptExpired(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  if ( (byte_6E38B37[1577] & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Login_request_timed_out_after_15_mins__switching_to_camera_m);
    byte_6E38B37[1577] = 1;
  }
  if ( a2 != 0 )
  {
    Liv_Lck_Streaming_LckStreamingController__Log(
      a2,
      StringLiteral_Login_request_timed_out_after_15_mins__switching_to_camera_m);
    v3 = a2;
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Liv_Lck_Streaming_LckStreamingController__ToggleCameraPage(v3);
}


// ===== Liv.Lck.Streaming.LckStreamingShowCodeState :: public void .ctor()
// RVA 0x4E55DCC-0x4E55DD4
void Liv_Lck_Streaming_LckStreamingShowCodeState___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckStreamingShowCodeState.<GetCodeFromCore> :: private void MoveNext()
// RVA 0x4E55DD4-0x4E567A8
__int64 __fastcall Liv_Lck_Streaming_LckStreamingShowCodeState__GetCodeFromCore_d__1__MoveNext(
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
  __int64 v16; // x9
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 *v23; // x21
  __int64 v24; // x8
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x21
  __int64 v31; // x8
  __int64 v32; // x22
  __int64 v33; // x0
  __int64 v34; // x1
  __int64 v35; // x21
  __int64 v36; // x0
  __int64 v37; // x9
  __int64 result; // x0
  __int64 v39; // x20
  __int64 v40; // x1
  __int64 v41; // x0
  __int64 v42; // x1
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x1
  __int64 v51; // x8
  __int64 v52; // x0
  __int64 v53; // x21
  __int64 v54; // x0
  __int64 v55; // x2
  __int64 v56; // x3
  __int64 v57; // x4
  __int64 v58; // x5
  __int64 v59; // x6
  __int64 v60; // x7
  __int64 v61; // x8
  __int64 v62; // x9
  __int64 v63; // x20
  __int64 v64; // x1
  __int64 v65; // x0
  __int64 v66; // x1
  __int64 v67; // x0
  __int64 v68; // x20
  __int64 v69; // x1
  __int64 v70; // x0
  __int64 v71; // x1
  __int64 v72; // x0
  __int64 v73; // x20
  __int64 v74; // x1
  __int64 v75; // x0
  __int64 v76; // x1
  __int64 v77; // x0
  __int64 v78; // x20
  __int64 v79; // x1
  __int64 v80; // x0
  __int64 v81; // x1
  __int64 v82; // x0
  int *v83; // x19
  __int64 v84; // x0
  int v85; // w1
  _QWORD **v86; // x20
  __int64 v87; // x0
  int v88; // w21
  _QWORD *v89; // x20
  int *v90; // x19
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // [xsp+0h] [xbp+0h]

  if ( (byte_6E38B37[1578] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_string____LckStreamingShowCodeState__GetCodeFromCore_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingShowCodeState__GetCodeFromCore_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationToken_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_ILckCore_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_CoreError__GetValueOrDefault__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_CoreError__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Nullable_CoreError__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_string__get_Err__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_string__get_IsOk__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_string__get_Message__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_string__get_Ok__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_string___GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_string___get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_Result_string___GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Too_many_requests_sent_to_our_backend_error___0_____1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Streaming_provider_reported_a_transient_error_during_login_s);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_currently_waiting_to_get_code_from_core);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unable_to_reach_our_backend_error___0_____1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Internal_error_checking_the_StartLoginAttemptAsync___0_____1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MissingTrackingId_error_please_make_sure_Tracking_ID_is_setu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Invalid_Argument_error_while_running_StartLoginAttemptAsync_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tried_to_check_an_LCKCore_Error_missing_from_this_switch_sta);
    byte_6E38B37[1578] = 1;
  }
  v15 = *a1;
  v16 = *((_QWORD *)a1 + 5);
  a13 = 0;
  a14 = 0;
  v93 = v16;
  a12 = 0;
  switch ( v15 )
  {
    case 0:
      v19 = *((_QWORD *)a1 + 7);
      *((_QWORD *)a1 + 7) = 0;
      *a1 = -1;
      a14 = v19;
      goto LABEL_24;
    case 1:
      v18 = *((_QWORD *)a1 + 8);
      *((_QWORD *)a1 + 8) = 0;
      *a1 = -1;
      a13 = v18;
LABEL_58:
      ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a13, 0);
      v47 = *((_QWORD *)a1 + 4);
      if ( v47 != 0 )
      {
        Liv_Lck_Streaming_LckStreamingController__SwitchState(v47, *(_QWORD *)(v47 + 128));
LABEL_85:
        *a1 = -2;
        v83 = a1 + 2;
        if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
                 v83,
                 0);
      }
LABEL_95:
      v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
LABEL_96:
      v44 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v49, v50);
LABEL_97:
      v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
LABEL_98:
      v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_99:
      v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_100:
      v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v52);
      break;
    case 2:
      v17 = *((_QWORD *)a1 + 8);
      *((_QWORD *)a1 + 8) = 0;
      *a1 = -1;
      a13 = v17;
      while ( 1 )
      {
        ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a13, 0);
LABEL_10:
        if ( *(_DWORD *)(M_System_Threading_CancellationToken_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(int *, _QWORD))System_Threading_CancellationToken__get_IsCancellationRequested)(
                a1 + 12,
                0)
            & 1) != 0 )
          goto LABEL_85;
        v20 = *((_QWORD *)a1 + 4);
        if ( v20 == 0 )
          goto LABEL_89;
        v21 = Liv_Lck_Streaming_LckStreamingController__Log(v20, StringLiteral_currently_waiting_to_get_code_from_core);
        v22 = *((_QWORD *)a1 + 4);
        if ( v22 == 0 )
          goto LABEL_92;
        v23 = *(__int64 **)(v22 + 48);
        if ( v23 == nullptr )
          goto LABEL_91;
        v24 = *v23;
        v25 = *(unsigned __int16 *)(*v23 + 302);
        if ( *(_WORD *)(*v23 + 302) != 0 )
        {
          v26 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
          while ( *((_QWORD *)v26 - 1) != M_Liv_Lck_Core_ILckCore_TypeInfo )
          {
            --v25;
            v26 += 4;
            if ( v25 == 0 )
              goto LABEL_20;
          }
          v27 = v24 + 16LL * (*v26 + 2) + 312;
        }
        else
        {
LABEL_20:
          v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v23,
                  M_Liv_Lck_Core_ILckCore_TypeInfo,
                  2);
        }
        v28 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v27)(v23, *(_QWORD *)(v27 + 8));
        if ( v28 == 0 )
          goto LABEL_90;
        a14 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
                &a14,
                M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_string___get_IsCompleted__)
            & 1) == 0 )
        {
          v61 = a14;
          *a1 = 0;
          *((_QWORD *)a1 + 7) = v61;
          ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 14, 0);
          if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckStreamingShowCodeState__GetCodeFromCore_d__1_)(
                   a1 + 2,
                   &a14,
                   a1,
                   M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_string____LckStreamingShowCodeState__GetCodeFromCore_d__1___);
        }
LABEL_24:
        v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
                &a14,
                M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_string___GetResult__);
        v30 = v29;
        if ( v29 == 0 )
        {
          v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_89:
          v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_90:
          v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_91:
          v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_92:
          v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_93:
          v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
LABEL_94:
          v47 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v33, v34);
          goto LABEL_95;
        }
        if ( *(_BYTE *)(v29 + 16) != 0 )
          break;
        v31 = *(_QWORD *)(v29 + 32);
        if ( (_BYTE)v31 == 0 )
          goto LABEL_53;
        if ( SHIDWORD(v31) > 4 )
        {
          if ( SHIDWORD(v31) <= 8 )
          {
            switch ( HIDWORD(v31) )
            {
              case 5:
                v78 = *((_QWORD *)a1 + 4);
                a10 = *(_QWORD *)(v29 + 32);
                v79 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                        M_System_Nullable_CoreError__TypeInfo,
                        &a10);
                v80 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                        StringLiteral_Unable_to_reach_our_backend_error___0_____1_,
                        v79,
                        *(_QWORD *)(v30 + 24),
                        0);
                v81 = v80;
                if ( v78 == 0 )
                  goto LABEL_108;
                Liv_Lck_Streaming_LckStreamingController__LogError(v78, v80);
                v82 = *((_QWORD *)a1 + 4);
                if ( v82 != 0 )
                {
                  Liv_Lck_Streaming_LckStreamingController__SwitchState(v82, *(_QWORD *)(v82 + 192));
                  goto LABEL_85;
                }
                goto LABEL_113;
              case 6:
                v73 = *((_QWORD *)a1 + 4);
                a10 = *(_QWORD *)(v29 + 32);
                v74 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                        M_System_Nullable_CoreError__TypeInfo,
                        &a10);
                v75 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                        StringLiteral_Too_many_requests_sent_to_our_backend_error___0_____1_,
                        v74,
                        *(_QWORD *)(v30 + 24),
                        0);
                v76 = v75;
                if ( v73 == 0 )
                  goto LABEL_107;
                Liv_Lck_Streaming_LckStreamingController__LogError(v73, v75);
                v77 = *((_QWORD *)a1 + 4);
                if ( v77 != 0 )
                {
                  Liv_Lck_Streaming_LckStreamingController__SwitchState(v77, *(_QWORD *)(v77 + 184));
                  goto LABEL_85;
                }
                goto LABEL_112;
              case 7:
                if ( v93 == 0 )
                  goto LABEL_103;
                Liv_Lck_Streaming_LckStreamingShowCodeState__LoginAttemptExpired(v29, *((_QWORD *)a1 + 4));
                goto LABEL_85;
              default:
                break;
            }
            goto LABEL_53;
          }
          if ( HIDWORD(v31) != 9 )
            goto LABEL_53;
          v32 = *((_QWORD *)a1 + 4);
          v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                  StringLiteral_Streaming_provider_reported_a_transient_error_during_login_s,
                  *(_QWORD *)(v29 + 24),
                  0);
          v34 = v33;
          if ( v32 == 0 )
            goto LABEL_94;
          Liv_Lck_Streaming_LckStreamingController__Log(v32, v33);
        }
        else
        {
          if ( SHIDWORD(v31) <= 2 )
          {
            switch ( HIDWORD(v31) )
            {
              case 0:
                v68 = *((_QWORD *)a1 + 4);
                a10 = *(_QWORD *)(v29 + 32);
                v69 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                        M_System_Nullable_CoreError__TypeInfo,
                        &a10);
                v70 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                        StringLiteral_Internal_error_checking_the_StartLoginAttemptAsync___0_____1,
                        v69,
                        *(_QWORD *)(v30 + 24),
                        0);
                v71 = v70;
                if ( v68 == 0 )
                  goto LABEL_106;
                Liv_Lck_Streaming_LckStreamingController__LogError(v68, v70);
                v72 = *((_QWORD *)a1 + 4);
                if ( v72 != 0 )
                {
                  Liv_Lck_Streaming_LckStreamingController__SwitchState(v72, *(_QWORD *)(v72 + 160));
                  goto LABEL_85;
                }
                goto LABEL_111;
              case 1:
                v63 = *((_QWORD *)a1 + 4);
                a10 = *(_QWORD *)(v29 + 32);
                v64 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                        M_System_Nullable_CoreError__TypeInfo,
                        &a10);
                v65 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                        StringLiteral_MissingTrackingId_error_please_make_sure_Tracking_ID_is_setu,
                        v64,
                        *(_QWORD *)(v30 + 24),
                        0);
                v66 = v65;
                if ( v63 == 0 )
                  goto LABEL_105;
                Liv_Lck_Streaming_LckStreamingController__LogError(v63, v65);
                v67 = *((_QWORD *)a1 + 4);
                if ( v67 != 0 )
                {
                  Liv_Lck_Streaming_LckStreamingController__SwitchState(v67, *(_QWORD *)(v67 + 168));
                  goto LABEL_85;
                }
                goto LABEL_110;
              case 2:
                v39 = *((_QWORD *)a1 + 4);
                a10 = *(_QWORD *)(v29 + 32);
                v40 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                        M_System_Nullable_CoreError__TypeInfo,
                        &a10);
                v41 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                        StringLiteral_Invalid_Argument_error_while_running_StartLoginAttemptAsync_,
                        v40,
                        *(_QWORD *)(v30 + 24),
                        0);
                v42 = v41;
                if ( v39 == 0 )
                  goto LABEL_104;
                Liv_Lck_Streaming_LckStreamingController__LogError(v39, v41);
                v43 = *((_QWORD *)a1 + 4);
                if ( v43 != 0 )
                {
                  Liv_Lck_Streaming_LckStreamingController__SwitchState(v43, *(_QWORD *)(v43 + 176));
                  goto LABEL_85;
                }
                goto LABEL_109;
              default:
                break;
            }
LABEL_53:
            v44 = *((_QWORD *)a1 + 4);
            if ( v44 == 0 )
              goto LABEL_97;
            Liv_Lck_Streaming_LckStreamingController__LogError(
              v44,
              StringLiteral_Tried_to_check_an_LCKCore_Error_missing_from_this_switch_sta);
            v45 = *((_QWORD *)a1 + 6);
            if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v46 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(5000, v45, 0);
            if ( v46 != 0 )
            {
              a13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v46, 0);
              if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
                      &a13,
                      0)
                  & 1) == 0 )
              {
                v62 = a13;
                *a1 = 1;
                *((_QWORD *)a1 + 8) = v62;
                ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 16, 0);
                if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingShowCodeState__GetCodeFromCore_d__1_)(
                         a1 + 2,
                         &a13,
                         a1,
                         M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingShowCodeState__GetCodeFromCore_d__1___);
              }
              goto LABEL_58;
            }
            goto LABEL_98;
          }
          if ( HIDWORD(v31) != 3 )
            goto LABEL_53;
        }
        v35 = *((_QWORD *)a1 + 6);
        if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(3000, v35, 0);
        if ( v36 == 0 )
          goto LABEL_93;
        a13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v36, 0);
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
                &a13,
                0)
            & 1) == 0 )
        {
          v37 = a13;
          *a1 = 2;
          *((_QWORD *)a1 + 8) = v37;
          ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 16, 0);
          if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingShowCodeState__GetCodeFromCore_d__1_)(
                   a1 + 2,
                   &a13,
                   a1,
                   M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingShowCodeState__GetCodeFromCore_d__1___);
        }
      }
      v48 = *(_QWORD *)(v29 + 40);
      if ( v48 == 0 )
        goto LABEL_99;
      v49 = ((__int64 (*)(void))System_String__Insert)();
      v50 = v49;
      v51 = *((_QWORD *)a1 + 4);
      if ( v51 == 0 )
        goto LABEL_96;
      v49 = *(_QWORD *)(v51 + 72);
      if ( v49 == 0 )
        goto LABEL_96;
      v52 = Liv_Lck_Tablet_LckNotificationController__SetNotificationStreamCode(v49, v50, 0);
      v53 = *((_QWORD *)a1 + 4);
      if ( v53 == 0 )
        goto LABEL_100;
      v54 = *(_QWORD *)(v53 + 200);
      if ( v54 != 0 )
      {
        v55 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__get_Token)(v54, 0);
        if ( v93 == 0 )
          goto LABEL_102;
        Liv_Lck_Streaming_LckStreamingShowCodeState__WaitForUserToPairTablet(v93, v53, v55, v56, v57, v58, v59, v60);
        goto LABEL_85;
      }
      break;
    default:
      goto LABEL_10;
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v54);
LABEL_102:
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_103:
  v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_104:
  v65 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v41, v42);
LABEL_105:
  v70 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v65, v66);
LABEL_106:
  v75 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v70, v71);
LABEL_107:
  v80 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v75, v76);
LABEL_108:
  v43 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v80, v81);
LABEL_109:
  v67 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
LABEL_110:
  v72 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v67);
LABEL_111:
  v77 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v72);
LABEL_112:
  v82 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v77);
LABEL_113:
  v84 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v82);
  if ( v85 == 1 )
  {
    v86 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v84);
    v87 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v87, **v86) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v86;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v88 = a12;
    v89 = *v86;
    *(&a11 + a12) = (__int64)v89;
    a12 = v88 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v90 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
               v90,
               v89,
               0);
    a12 = v88;
  }
  else
  {
    v91 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v84);
    v92 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v91);
    return Liv_Lck_Streaming_LckStreamingShowCodeState__GetCodeFromCore_d__1__SetStateMachine(v92);
  }
  return result;
}


// ===== LckStreamingShowCodeState.<GetCodeFromCore> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E567A8-0x4E56810
void Liv_Lck_Streaming_LckStreamingShowCodeState__GetCodeFromCore_d__1__SetStateMachine()
{
  if ( (byte_6E38B37[1579] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1579] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


// ===== LckStreamingShowCodeState.<WaitForUserToPairTablet> :: private void MoveNext()
// RVA 0x4E56810-0x4E573F8
__int64 __fastcall Liv_Lck_Streaming_LckStreamingShowCodeState__WaitForUserToPairTablet_d__2__MoveNext(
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
        unsigned __int64 a11,
        __int64 a12,
        __int64 a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  _QWORD *v17; // x22
  __int64 *v18; // x24
  _QWORD *v19; // x23
  int v20; // w8
  __int64 v21; // x9
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x0
  int v27; // w1
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v31; // x1
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 *v34; // x20
  __int64 v35; // x8
  __int64 v36; // x9
  _DWORD *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x20
  __int64 v41; // x20
  __int64 v42; // x0
  unsigned __int64 v43; // x8
  __int64 v44; // x21
  __int64 *v45; // x29
  _QWORD *v46; // x24
  _QWORD *v47; // x28
  __int64 v48; // x0
  __int64 v49; // x22
  __int64 v50; // x0
  __int64 v51; // x23
  __int64 v52; // x0
  __int64 v53; // x23
  __int64 v54; // x0
  __int64 v55; // x23
  __int64 v56; // x0
  __int64 v57; // x20
  __int64 v58; // x0
  __int64 v59; // x1
  __int64 v60; // x21
  __int64 v61; // x0
  __int64 v62; // x1
  __int64 v63; // x21
  __int64 v64; // x1
  __int64 v65; // x0
  __int64 v66; // x1
  __int64 v67; // x0
  __int64 v68; // x9
  __int64 result; // x0
  __int64 v70; // x8
  __int64 v71; // x0
  int *v72; // x19
  __int64 v73; // x21
  __int64 v74; // x1
  __int64 v75; // x0
  __int64 v76; // x1
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x20
  __int64 v80; // x0
  __int64 v81; // x9
  __int64 v82; // x21
  __int64 v83; // x1
  __int64 v84; // x0
  __int64 v85; // x1
  __int64 v86; // x0
  __int64 v87; // x21
  __int64 v88; // x1
  __int64 v89; // x0
  __int64 v90; // x1
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x0
  __int64 v95; // x0
  _QWORD **v96; // x20
  __int64 v97; // x0
  int v98; // w21
  _QWORD *v99; // x20
  int *v100; // x19
  __int64 v101; // x0
  __int64 v102; // x0
  __int64 v103; // [xsp+8h] [xbp+8h]

  if ( (byte_6E38B37[1580] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_bool____LckStreamingShowCodeState__WaitForUserToPairTablet_d__2___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingShowCodeState__WaitForUserToPairTablet_d__2___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationToken_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_ILckCore_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_CoreError__GetValueOrDefault__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_CoreError__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Nullable_CoreError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_Err__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_IsOk__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_Message__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_Ok__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_Result_bool___GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_currently_waiting_for_user_to_pair_tablet);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Too_many_requests_sent_to_our_backend_error___0_____1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unable_to_reach_our_backend_error___0_____1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MissingTrackingId_error_please_make_sure_Tracking_ID_is_setu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tried_to_check_an_LCKCore_Error_missing_from_this_switch_sta);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Streaming_provider_reported_a_transient_error_during_login_c);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Internal_error_while_running_CheckLoginCompletedAsync__attem);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Invalid_Argument_error_while_running_CheckLoginCompletedAsyn);
    byte_6E38B37[1580] = 1;
  }
  v17 = &M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
  v18 = (__int64 *)&StringLiteral_currently_waiting_for_user_to_pair_tablet;
  v19 = &M_System_Threading_Tasks_Task_TypeInfo;
  v20 = *a1;
  v21 = *((_QWORD *)a1 + 5);
  a15 = 0;
  a16 = 0;
  v103 = v21;
  a14 = 0;
  if ( v20 == 0 )
  {
    v25 = *((_QWORD *)a1 + 9);
    *((_QWORD *)a1 + 9) = 0;
    *a1 = -1;
    a16 = v25;
    goto LABEL_31;
  }
  if ( v20 == 1 )
  {
    v23 = *((_QWORD *)a1 + 10);
    *((_QWORD *)a1 + 10) = 0;
    *a1 = -1;
    a15 = v23;
    goto LABEL_8;
  }
  if ( v20 != 2 )
  {
    if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *((_QWORD *)a1 + 7) = ((__int64 (__fastcall *)(_QWORD))System_DateTime__get_UtcNow)(0);
    a1[16] = 0;
    goto LABEL_39;
  }
  v22 = *((_QWORD *)a1 + 10);
  *((_QWORD *)a1 + 10) = 0;
  *a1 = -1;
  a15 = v22;
  while ( 1 )
  {
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a15, 0);
LABEL_39:
    if ( *(_DWORD *)(M_System_Threading_CancellationToken_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(int *, _QWORD))System_Threading_CancellationToken__get_IsCancellationRequested)(
            a1 + 12,
            0)
        & 1) != 0 )
      goto LABEL_85;
    v28 = *((_QWORD *)a1 + 4);
    if ( v28 == 0 )
      goto LABEL_112;
    Liv_Lck_Streaming_LckStreamingController__Log(v28, *v18);
    if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v29 = ((__int64 (__fastcall *)(_QWORD))System_DateTime__get_UtcNow)(0);
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_DateTime__op_Subtraction_0)(
            v29,
            *((_QWORD *)a1 + 7),
            0);
    if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v31 = ((__int64 (__fastcall *)(_QWORD, double))System_TimeSpan__FromMinutes)(0, 15.0);
    v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_TimeSpan__op_GreaterThanOrEqual)(v30, v31, 0);
    if ( (v32 & 1) != 0 )
    {
      if ( v103 == 0 )
        goto LABEL_128;
LABEL_92:
      Liv_Lck_Streaming_LckStreamingShowCodeState__LoginAttemptExpired(v32, *((_QWORD *)a1 + 4));
      goto LABEL_85;
    }
    v33 = *((_QWORD *)a1 + 4);
    if ( v33 == 0 )
      goto LABEL_114;
    v34 = *(__int64 **)(v33 + 48);
    if ( v34 == nullptr )
      goto LABEL_116;
    v35 = *v34;
    v36 = *(unsigned __int16 *)(*v34 + 302);
    if ( *(_WORD *)(*v34 + 302) != 0 )
    {
      v37 = (_DWORD *)(*(_QWORD *)(v35 + 176) + 8LL);
      while ( *((_QWORD *)v37 - 1) != M_Liv_Lck_Core_ILckCore_TypeInfo )
      {
        --v36;
        v37 += 4;
        if ( v36 == 0 )
          goto LABEL_27;
      }
      v38 = v35 + 16LL * (*v37 + 3) + 312;
    }
    else
    {
LABEL_27:
      v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v34, M_Liv_Lck_Core_ILckCore_TypeInfo, 3);
    }
    v39 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v38)(v34, *(_QWORD *)(v38 + 8));
    if ( v39 == 0 )
      goto LABEL_115;
    a16 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
            &a16,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___get_IsCompleted__)
        & 1) == 0 )
    {
      v70 = a16;
      *a1 = 0;
      *((_QWORD *)a1 + 9) = v70;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 18, 0);
      if ( *(_DWORD *)(*v17 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckStreamingShowCodeState__WaitForUserToPairTablet_d__2_)(
               a1 + 2,
               &a16,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_bool____LckStreamingShowCodeState__WaitForUserToPairTablet_d__2___);
    }
LABEL_31:
    v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
            &a16,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___GetResult__);
    v40 = v32;
    if ( v32 == 0 )
    {
      v28 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_112:
      v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_113:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_114:
      v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_115:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_116:
      v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_117:
      v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v54);
LABEL_118:
      v52 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v58, v59);
LABEL_119:
      v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v52);
LABEL_120:
      v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v56);
LABEL_121:
      v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
LABEL_122:
      v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v50);
LABEL_123:
      v50 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v61, v62);
LABEL_124:
      v92 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v50);
      v52 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v92, 0);
LABEL_125:
      v93 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v52);
      v54 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v93, 0);
LABEL_126:
      v94 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v54);
      v56 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v94, 0);
LABEL_127:
      v95 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v56);
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v95, 0);
LABEL_128:
      v71 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_129:
      v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v71);
LABEL_130:
      v80 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v78);
LABEL_131:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v80);
LABEL_132:
      v65 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_133:
      v75 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v65, v66);
LABEL_134:
      v84 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v75, v76);
LABEL_135:
      v89 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v84, v85);
LABEL_136:
      v67 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v89, v90);
LABEL_137:
      v77 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v67);
LABEL_138:
      v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v77);
LABEL_139:
      v91 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v86);
LABEL_140:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v91);
      goto LABEL_141;
    }
    if ( *(_BYTE *)(v32 + 16) != 0 )
    {
      a1[16] = 0;
      if ( *(_BYTE *)(v32 + 40) != 0 )
      {
        v71 = *((_QWORD *)a1 + 4);
        if ( v71 == 0 )
          goto LABEL_129;
        Liv_Lck_Streaming_LckStreamingController__SwitchState(v71, *(_QWORD *)(v71 + 144));
        goto LABEL_85;
      }
      goto LABEL_34;
    }
    v43 = *(_QWORD *)(v32 + 32);
    if ( HIDWORD(v43) != 0 || (unsigned __int8)*(_QWORD *)(v32 + 32) == 0 )
    {
      a1[16] = 0;
      v43 = *(_QWORD *)(v32 + 32);
      if ( (_BYTE)v43 == 0 )
        goto LABEL_97;
    }
    if ( SHIDWORD(v43) <= 4 )
      break;
    if ( SHIDWORD(v43) <= 8 )
    {
      switch ( HIDWORD(v43) )
      {
        case 5:
          v87 = *((_QWORD *)a1 + 4);
          a11 = v43;
          v88 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(
                  M_System_Nullable_CoreError__TypeInfo,
                  &a11);
          v89 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                  StringLiteral_Unable_to_reach_our_backend_error___0_____1_,
                  v88,
                  *(_QWORD *)(v40 + 24),
                  0);
          v90 = v89;
          if ( v87 == 0 )
            goto LABEL_136;
          Liv_Lck_Streaming_LckStreamingController__LogError(v87, v89);
          v91 = *((_QWORD *)a1 + 4);
          if ( v91 == 0 )
            goto LABEL_140;
          Liv_Lck_Streaming_LckStreamingController__SwitchState(v91, *(_QWORD *)(v91 + 192));
          break;
        case 6:
          v82 = *((_QWORD *)a1 + 4);
          a11 = v43;
          v83 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(
                  M_System_Nullable_CoreError__TypeInfo,
                  &a11);
          v84 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                  StringLiteral_Too_many_requests_sent_to_our_backend_error___0_____1_,
                  v83,
                  *(_QWORD *)(v40 + 24),
                  0);
          v85 = v84;
          if ( v82 == 0 )
            goto LABEL_135;
          Liv_Lck_Streaming_LckStreamingController__LogError(v82, v84);
          v86 = *((_QWORD *)a1 + 4);
          if ( v86 == 0 )
            goto LABEL_139;
          Liv_Lck_Streaming_LckStreamingController__SwitchState(v86, *(_QWORD *)(v86 + 184));
          break;
        case 7:
          if ( v103 != 0 )
            goto LABEL_92;
          goto LABEL_132;
        default:
          goto LABEL_97;
      }
LABEL_85:
      *a1 = -2;
      v72 = a1 + 2;
      if ( *(_DWORD *)(*v17 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
               v72,
               0);
    }
    if ( HIDWORD(v43) != 9 )
      goto LABEL_97;
    v60 = *((_QWORD *)a1 + 4);
    v61 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
            StringLiteral_Streaming_provider_reported_a_transient_error_during_login_c,
            *(_QWORD *)(v32 + 24),
            0);
    v62 = v61;
    if ( v60 == 0 )
      goto LABEL_123;
    Liv_Lck_Streaming_LckStreamingController__Log(v60, v61);
LABEL_34:
    v41 = *((_QWORD *)a1 + 6);
    if ( *(_DWORD *)(*v19 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v42 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(2500, v41, 0);
    if ( v42 == 0 )
      goto LABEL_113;
    a15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v42, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a15,
            0)
        & 1) == 0 )
    {
      v68 = a15;
      *a1 = 2;
      *((_QWORD *)a1 + 10) = v68;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 20, 0);
      if ( *(_DWORD *)(*v17 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingShowCodeState__WaitForUserToPairTablet_d__2_)(
               a1 + 2,
               &a15,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingShowCodeState__WaitForUserToPairTablet_d__2___);
    }
  }
  if ( SHIDWORD(v43) > 1 )
  {
    if ( HIDWORD(v43) != 3 )
    {
      if ( HIDWORD(v43) == 2 )
      {
        v63 = *((_QWORD *)a1 + 4);
        a11 = v43;
        v64 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(
                M_System_Nullable_CoreError__TypeInfo,
                &a11);
        v65 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                StringLiteral_Invalid_Argument_error_while_running_CheckLoginCompletedAsyn,
                v64,
                *(_QWORD *)(v40 + 24),
                0);
        v66 = v65;
        if ( v63 == 0 )
          goto LABEL_133;
        Liv_Lck_Streaming_LckStreamingController__LogError(v63, v65);
        v67 = *((_QWORD *)a1 + 4);
        if ( v67 != 0 )
        {
          Liv_Lck_Streaming_LckStreamingController__SwitchState(v67, *(_QWORD *)(v67 + 176));
          goto LABEL_85;
        }
        goto LABEL_137;
      }
      goto LABEL_97;
    }
    goto LABEL_34;
  }
  if ( HIDWORD(v43) != 0 )
  {
    if ( HIDWORD(v43) == 1 )
    {
      v73 = *((_QWORD *)a1 + 4);
      a11 = v43;
      v74 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(
              M_System_Nullable_CoreError__TypeInfo,
              &a11);
      v75 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
              StringLiteral_MissingTrackingId_error_please_make_sure_Tracking_ID_is_setu,
              v74,
              *(_QWORD *)(v40 + 24),
              0);
      v76 = v75;
      if ( v73 == 0 )
        goto LABEL_134;
      Liv_Lck_Streaming_LckStreamingController__LogError(v73, v75);
      v77 = *((_QWORD *)a1 + 4);
      if ( v77 == 0 )
        goto LABEL_138;
      Liv_Lck_Streaming_LckStreamingController__SwitchState(v77, *(_QWORD *)(v77 + 168));
      goto LABEL_85;
    }
LABEL_97:
    v78 = *((_QWORD *)a1 + 4);
    if ( v78 == 0 )
      goto LABEL_130;
    Liv_Lck_Streaming_LckStreamingController__LogError(
      v78,
      StringLiteral_Tried_to_check_an_LCKCore_Error_missing_from_this_switch_sta);
    v79 = *((_QWORD *)a1 + 6);
    if ( *(_DWORD *)(*v19 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v80 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(5000, v79, 0);
    if ( v80 == 0 )
      goto LABEL_131;
    a15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v80, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a15,
            0)
        & 1) == 0 )
    {
      v81 = a15;
      *a1 = 1;
      *((_QWORD *)a1 + 10) = v81;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 20, 0);
      if ( *(_DWORD *)(*v17 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingShowCodeState__WaitForUserToPairTablet_d__2_)(
               a1 + 2,
               &a15,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingShowCodeState__WaitForUserToPairTablet_d__2___);
    }
LABEL_8:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a15, 0);
    v24 = *((_QWORD *)a1 + 4);
    if ( v24 == 0 )
    {
      v26 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_142;
    }
    Liv_Lck_Streaming_LckStreamingController__SwitchState(v24, *(_QWORD *)(v24 + 128));
    goto LABEL_85;
  }
  v44 = *((_QWORD *)a1 + 4);
  v45 = v18;
  v46 = v19;
  v47 = v17;
  v48 = M_object___TypeInfo;
  ++a1[16];
  v49 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v48, 4);
  HIDWORD(a12) = a1[16];
  v50 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
  if ( v49 == 0 )
    goto LABEL_121;
  v51 = v50;
  if ( v50 != 0 )
  {
    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v50, *(_QWORD *)(*(_QWORD *)v49 + 64LL));
    if ( v50 == 0 )
      goto LABEL_124;
  }
  if ( *(_DWORD *)(v49 + 24) == 0 )
    goto LABEL_122;
  *(_QWORD *)(v49 + 32) = v51;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 32, v51);
  LODWORD(a12) = 3;
  v52 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
  v53 = v52;
  if ( v52 != 0 )
  {
    v52 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v52, *(_QWORD *)(*(_QWORD *)v49 + 64LL));
    if ( v52 == 0 )
      goto LABEL_125;
  }
  if ( (*(_DWORD *)(v49 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_119;
  *(_QWORD *)(v49 + 40) = v53;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 40, v53);
  a11 = *(_QWORD *)(v40 + 32);
  v54 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a11);
  v55 = v54;
  if ( v54 != 0 )
  {
    v54 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v54, *(_QWORD *)(*(_QWORD *)v49 + 64LL));
    if ( v54 == 0 )
      goto LABEL_126;
  }
  if ( *(_DWORD *)(v49 + 24) <= 2u )
    goto LABEL_117;
  *(_QWORD *)(v49 + 48) = v55;
  v56 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 48, v55);
  v57 = *(_QWORD *)(v40 + 24);
  if ( v57 != 0 )
  {
    v56 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v57, *(_QWORD *)(*(_QWORD *)v49 + 64LL));
    if ( v56 == 0 )
      goto LABEL_127;
  }
  if ( (*(_DWORD *)(v49 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_120;
  *(_QWORD *)(v49 + 56) = v57;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 56, v57);
  v58 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
          StringLiteral_Internal_error_while_running_CheckLoginCompletedAsync__attem,
          v49,
          0);
  v59 = v58;
  v17 = v47;
  v19 = v46;
  v18 = v45;
  if ( v44 == 0 )
    goto LABEL_118;
  v32 = Liv_Lck_Streaming_LckStreamingController__LogError(v44, v58);
  if ( a1[16] < 3 )
    goto LABEL_34;
  if ( v103 != 0 )
    goto LABEL_92;
LABEL_141:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_142:
  if ( v27 == 1 )
  {
    v96 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    v97 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v97, **v96) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v96;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v98 = a14;
    v99 = *v96;
    *(&a13 + a14) = (__int64)v99;
    a14 = v98 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v100 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
               v100,
               v99,
               0);
    a14 = v98;
  }
  else
  {
    v101 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v102 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v101);
    return Liv_Lck_Streaming_LckStreamingShowCodeState__WaitForUserToPairTablet_d__2__SetStateMachine(v102);
  }
  return result;
}


// ===== LckStreamingShowCodeState.<WaitForUserToPairTablet> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E573F8-0x4E57460
void Liv_Lck_Streaming_LckStreamingShowCodeState__WaitForUserToPairTablet_d__2__SetStateMachine()
{
  if ( (byte_6E38B37[1581] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1581] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


