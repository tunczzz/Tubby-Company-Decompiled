// ===== Liv.Lck.Streaming.LckStreamingGetCurrentState :: public override void EnterState(LckStreamingController controller)
// RVA 0x4E550F4-0x4E55124
__int64 __fastcall Liv_Lck_Streaming_LckStreamingGetCurrentState__EnterState(__int64 a1, __int64 a2)
{
  __int64 v2; // x0
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x2

  if ( a2 != 0 && (v2 = *(_QWORD *)(a2 + 200)) != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__get_Token)(v2, 0);
    v5 = a2;
    v6 = v4;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Liv_Lck_Streaming_LckStreamingGetCurrentState__GetCurrentState(v4, v5, v6);
}


// ===== Liv.Lck.Streaming.LckStreamingGetCurrentState :: private Task GetCurrentState(LckStreamingController controller, CancellationToken cancellationToken)
// RVA 0x4E55124-0x4E55218
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckStreamingGetCurrentState__GetCurrentState(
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

  if ( (byte_6E38B37[1571] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamingGetCurrentState__GetCurrentState_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1571] = 1;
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckStreamingGetCurrentState__GetCurrentState_d__1_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamingGetCurrentState__GetCurrentState_d__1___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Streaming.LckStreamingGetCurrentState :: public void .ctor()
// RVA 0x4E55218-0x4E55220
void Liv_Lck_Streaming_LckStreamingGetCurrentState___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckStreamingGetCurrentState.<GetCurrentState> :: private void MoveNext()
// RVA 0x4E55220-0x4E55A14
__int64 __fastcall Liv_Lck_Streaming_LckStreamingGetCurrentState__GetCurrentState_d__1__MoveNext(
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
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 *v21; // x20
  __int64 v22; // x8
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x8
  __int64 v30; // x21
  __int64 v31; // x1
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x20
  __int64 v37; // x0
  __int64 v38; // x9
  __int64 result; // x0
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x21
  __int64 v43; // x1
  __int64 v44; // x0
  __int64 v45; // x1
  __int64 v46; // x0
  __int64 v47; // x21
  __int64 v48; // x1
  __int64 v49; // x0
  __int64 v50; // x1
  __int64 v51; // x0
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
  int *v63; // x19
  __int64 v64; // x0
  int v65; // w1
  _QWORD **v66; // x20
  __int64 v67; // x0
  int v68; // w21
  _QWORD *v69; // x20
  int *v70; // x19
  __int64 v71; // x0
  __int64 v72; // x0

  if ( (byte_6E38B37[1572] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_bool____LckStreamingGetCurrentState__GetCurrentState_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingGetCurrentState__GetCurrentState_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationToken_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_ILckCore_TypeInfo);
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
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Invalid_Argument_error_checking_if_user_is_Configured___0___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Too_many_requests_sent_to_our_backend_error___0_____1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Internal_error_checking_if_user_is_Configured___0_____1_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_currently_waiting_for_get_current_state);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unable_to_reach_our_backend_error___0_____1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MissingTrackingId_error_please_make_sure_Tracking_ID_is_setu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tried_to_check_an_LCKCore_Error_missing_from_this_switch_sta);
    byte_6E38B37[1572] = 1;
  }
  a14 = 0;
  v15 = *a1;
  a13 = 0;
  a12 = 0;
  if ( v15 == 0 )
  {
    v17 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -1;
    a14 = v17;
    goto LABEL_22;
  }
  if ( v15 != 1 )
    goto LABEL_8;
  v16 = *((_QWORD *)a1 + 7);
  *((_QWORD *)a1 + 7) = 0;
  *a1 = -1;
  a13 = v16;
  while ( 1 )
  {
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a13, 0);
LABEL_8:
    if ( *(_DWORD *)(M_System_Threading_CancellationToken_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(int *, _QWORD))System_Threading_CancellationToken__get_IsCancellationRequested)(
            a1 + 10,
            0)
        & 1) != 0 )
      goto LABEL_65;
    v18 = *((_QWORD *)a1 + 4);
    if ( v18 == 0 )
      goto LABEL_69;
    v19 = Liv_Lck_Streaming_LckStreamingController__Log(v18, StringLiteral_currently_waiting_for_get_current_state);
    v20 = *((_QWORD *)a1 + 4);
    if ( v20 == 0 )
      goto LABEL_70;
    v21 = *(__int64 **)(v20 + 48);
    if ( v21 == nullptr )
      goto LABEL_72;
    v22 = *v21;
    v23 = *(unsigned __int16 *)(*v21 + 302);
    if ( *(_WORD *)(*v21 + 302) != 0 )
    {
      v24 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
      while ( *((_QWORD *)v24 - 1) != M_Liv_Lck_Core_ILckCore_TypeInfo )
      {
        --v23;
        v24 += 4;
        if ( v23 == 0 )
          goto LABEL_18;
      }
      v25 = v22 + 16LL * *v24 + 312;
    }
    else
    {
LABEL_18:
      v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v21, M_Liv_Lck_Core_ILckCore_TypeInfo, 0);
    }
    v26 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v25)(v21, *(_QWORD *)(v25 + 8));
    if ( v26 == 0 )
      goto LABEL_71;
    a14 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
            &a14,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___get_IsCompleted__)
        & 1) == 0 )
      break;
LABEL_22:
    v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
            &a14,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___GetResult__);
    v28 = v27;
    if ( v27 == 0 )
    {
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_69:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_70:
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_71:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_72:
      v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_73:
      v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_74:
      v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
      goto LABEL_75;
    }
    if ( *(_BYTE *)(v27 + 16) != 0 )
    {
      v40 = *((_QWORD *)a1 + 4);
      if ( *(_BYTE *)(v28 + 40) == 0 )
      {
        if ( v40 != 0 )
        {
          Liv_Lck_Streaming_LckStreamingController__SwitchState(v40, *(_QWORD *)(v40 + 144));
          goto LABEL_65;
        }
        goto LABEL_87;
      }
      if ( v40 != 0 )
      {
        Liv_Lck_Streaming_LckStreamingController__SwitchState(v40, *(_QWORD *)(v40 + 152));
        goto LABEL_65;
      }
LABEL_75:
      v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
      goto LABEL_76;
    }
    v29 = *(_QWORD *)(v27 + 32);
    if ( (_BYTE)v29 != 0 )
    {
      if ( SHIDWORD(v29) > 2 )
      {
        switch ( HIDWORD(v29) )
        {
          case 6:
            v47 = *((_QWORD *)a1 + 4);
            a10 = *(_QWORD *)(v27 + 32);
            v48 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a10);
            v49 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                    StringLiteral_Too_many_requests_sent_to_our_backend_error___0_____1_,
                    v48,
                    *(_QWORD *)(v28 + 24),
                    0);
            v50 = v49;
            if ( v47 == 0 )
              goto LABEL_79;
            Liv_Lck_Streaming_LckStreamingController__LogError(v47, v49);
            v51 = *((_QWORD *)a1 + 4);
            if ( v51 == 0 )
              goto LABEL_84;
            Liv_Lck_Streaming_LckStreamingController__SwitchState(v51, *(_QWORD *)(v51 + 184));
            goto LABEL_65;
          case 5:
            v42 = *((_QWORD *)a1 + 4);
            a10 = *(_QWORD *)(v27 + 32);
            v43 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a10);
            v44 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                    StringLiteral_Unable_to_reach_our_backend_error___0_____1_,
                    v43,
                    *(_QWORD *)(v28 + 24),
                    0);
            v45 = v44;
            if ( v42 == 0 )
              goto LABEL_78;
            Liv_Lck_Streaming_LckStreamingController__LogError(v42, v44);
            v46 = *((_QWORD *)a1 + 4);
            if ( v46 == 0 )
              goto LABEL_83;
            Liv_Lck_Streaming_LckStreamingController__SwitchState(v46, *(_QWORD *)(v46 + 192));
            goto LABEL_65;
          case 3:
            v62 = *((_QWORD *)a1 + 4);
            if ( v62 != 0 )
            {
              Liv_Lck_Streaming_LckStreamingController__SwitchState(v62, *(_QWORD *)(v62 + 136));
              goto LABEL_65;
            }
LABEL_76:
            v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v62);
LABEL_77:
            v44 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v32, v33);
LABEL_78:
            v49 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v44, v45);
LABEL_79:
            v54 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v49, v50);
LABEL_80:
            v59 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v54, v55);
LABEL_81:
            v34 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v59, v60);
LABEL_82:
            v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_83:
            v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_84:
            v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v51);
LABEL_85:
            v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_86:
            v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v61);
LABEL_87:
            v64 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
            if ( v65 == 1 )
            {
              v66 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v64);
              v67 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v67, **v66) & 1) == 0 )
              {
                *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v66;
                ((void (__noreturn *)(void))__cxa_throw)();
              }
              v68 = a12;
              v69 = *v66;
              *(&a11 + a12) = (__int64)v69;
              a12 = v68 + 1;
              ((void (*)(void))__cxa_end_catch)();
              *a1 = -2;
              v70 = a1 + 2;
              if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                             + 228) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
                         v70,
                         v69,
                         0);
              a12 = v68;
            }
            else
            {
              v71 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v64);
              v72 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v71);
              return Liv_Lck_Streaming_LckStreamingGetCurrentState__GetCurrentState_d__1__SetStateMachine(v72);
            }
            return result;
          default:
            break;
        }
      }
      else
      {
        switch ( HIDWORD(v29) )
        {
          case 0:
            v52 = *((_QWORD *)a1 + 4);
            a10 = *(_QWORD *)(v27 + 32);
            v53 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a10);
            v54 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                    StringLiteral_Internal_error_checking_if_user_is_Configured___0_____1_,
                    v53,
                    *(_QWORD *)(v28 + 24),
                    0);
            v55 = v54;
            if ( v52 == 0 )
              goto LABEL_80;
            Liv_Lck_Streaming_LckStreamingController__LogError(v52, v54);
            v56 = *((_QWORD *)a1 + 4);
            if ( v56 == 0 )
              goto LABEL_85;
            Liv_Lck_Streaming_LckStreamingController__SwitchState(v56, *(_QWORD *)(v56 + 160));
            goto LABEL_65;
          case 1:
            v57 = *((_QWORD *)a1 + 4);
            a10 = *(_QWORD *)(v27 + 32);
            v58 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a10);
            v59 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                    StringLiteral_MissingTrackingId_error_please_make_sure_Tracking_ID_is_setu,
                    v58,
                    *(_QWORD *)(v28 + 24),
                    0);
            v60 = v59;
            if ( v57 == 0 )
              goto LABEL_81;
            Liv_Lck_Streaming_LckStreamingController__LogError(v57, v59);
            v61 = *((_QWORD *)a1 + 4);
            if ( v61 == 0 )
              goto LABEL_86;
            Liv_Lck_Streaming_LckStreamingController__SwitchState(v61, *(_QWORD *)(v61 + 168));
LABEL_65:
            *a1 = -2;
            v63 = a1 + 2;
            if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
                     v63,
                     0);
          case 2:
            v30 = *((_QWORD *)a1 + 4);
            a10 = *(_QWORD *)(v27 + 32);
            v31 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a10);
            v32 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                    StringLiteral_Invalid_Argument_error_checking_if_user_is_Configured___0___,
                    v31,
                    *(_QWORD *)(v28 + 24),
                    0);
            v33 = v32;
            if ( v30 == 0 )
              goto LABEL_77;
            Liv_Lck_Streaming_LckStreamingController__LogError(v30, v32);
            v34 = *((_QWORD *)a1 + 4);
            if ( v34 == 0 )
              goto LABEL_82;
            Liv_Lck_Streaming_LckStreamingController__SwitchState(v34, *(_QWORD *)(v34 + 176));
            goto LABEL_65;
          default:
            break;
        }
      }
    }
    v35 = *((_QWORD *)a1 + 4);
    if ( v35 == 0 )
      goto LABEL_74;
    Liv_Lck_Streaming_LckStreamingController__LogError(
      v35,
      StringLiteral_Tried_to_check_an_LCKCore_Error_missing_from_this_switch_sta);
    v36 = *((_QWORD *)a1 + 5);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v37 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(5000, v36, 0);
    if ( v37 == 0 )
      goto LABEL_73;
    a13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v37, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a13,
            0)
        & 1) == 0 )
    {
      v38 = a13;
      *a1 = 1;
      *((_QWORD *)a1 + 7) = v38;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 14, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingGetCurrentState__GetCurrentState_d__1_)(
               a1 + 2,
               &a13,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingGetCurrentState__GetCurrentState_d__1___);
    }
  }
  v41 = a14;
  *a1 = 0;
  *((_QWORD *)a1 + 6) = v41;
  ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckStreamingGetCurrentState__GetCurrentState_d__1_)(
           a1 + 2,
           &a14,
           a1,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_bool____LckStreamingGetCurrentState__GetCurrentState_d__1___);
}


// ===== LckStreamingGetCurrentState.<GetCurrentState> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E55A14-0x4E55A7C
void Liv_Lck_Streaming_LckStreamingGetCurrentState__GetCurrentState_d__1__SetStateMachine()
{
  if ( (byte_6E38B37[1573] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1573] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


