// ===== Liv.Lck.Streaming.LckStreamingWaitingForConfigureState :: public override void EnterState(LckStreamingController controller)
// RVA 0x4E57460-0x4E574A4
__int64 __fastcall Liv_Lck_Streaming_LckStreamingWaitingForConfigureState__EnterState(__int64 a1, __int64 a2)
{
  __int64 v2; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2

  if ( a2 != 0
    && (v2 = *(_QWORD *)(a2 + 72)) != 0
    && (Liv_Lck_Tablet_LckNotificationController__ShowNotification(v2, 3, 0), (v4 = *(_QWORD *)(a2 + 200)) != 0) )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__get_Token)(v4, 0);
    v6 = a2;
    v7 = v5;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Liv_Lck_Streaming_LckStreamingWaitingForConfigureState__CheckConfiguredState(v5, v6, v7);
}


// ===== Liv.Lck.Streaming.LckStreamingWaitingForConfigureState :: private Task CheckConfiguredState(LckStreamingController controller, CancellationToken cancellationToken)
// RVA 0x4E574A4-0x4E57598
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckStreamingWaitingForConfigureState__CheckConfiguredState(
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

  if ( (byte_6E38B37[1582] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1582] = 1;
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Streaming.LckStreamingWaitingForConfigureState :: public void .ctor()
// RVA 0x4E57598-0x4E575A0
void Liv_Lck_Streaming_LckStreamingWaitingForConfigureState___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckStreamingWaitingForConfigureState.<CheckConfiguredState> :: private void MoveNext()
// RVA 0x4E575A0-0x4E57E6C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1__MoveNext(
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
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  int v15; // w8
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  int v21; // w1
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 *v25; // x20
  __int64 v26; // x8
  __int64 v27; // x9
  int *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x9
  __int64 result; // x0
  __int64 v37; // x8
  __int64 v38; // x21
  __int64 v39; // x1
  __int64 v40; // x0
  __int64 v41; // x1
  __int64 v42; // x0
  __int64 v43; // x0
  int *v44; // x19
  __int64 v45; // x8
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x20
  __int64 v49; // x0
  __int64 v50; // x9
  __int64 v51; // x21
  __int64 v52; // x1
  __int64 v53; // x0
  __int64 v54; // x1
  __int64 v55; // x0
  __int64 v56; // x21
  __int64 v57; // x1
  __int64 v58; // x0
  __int64 v59; // x1
  __int64 v60; // x0
  __int64 v61; // x21
  __int64 v62; // x1
  __int64 v63; // x0
  __int64 v64; // x1
  __int64 v65; // x0
  __int64 v66; // x21
  __int64 v67; // x1
  __int64 v68; // x0
  __int64 v69; // x1
  __int64 v70; // x0
  _QWORD **v71; // x20
  __int64 v72; // x0
  int v73; // w21
  _QWORD *v74; // x20
  int *v75; // x19
  __int64 v76; // x0
  __int64 v77; // x0

  if ( (byte_6E38B37[1583] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_bool____LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1___);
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
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unable_to_reach_our_backend_error___0_____1_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_currently_waiting_for_configured_state);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MissingTrackingId_error_please_make_sure_Tracking_ID_is_setu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tried_to_check_an_LCKCore_Error_missing_from_this_switch_sta);
    byte_6E38B37[1583] = 1;
  }
  a14 = 0;
  v15 = *a1;
  a12 = 0;
  a11 = 0;
  switch ( v15 )
  {
    case 0:
      v19 = *((_QWORD *)a1 + 6);
      *((_QWORD *)a1 + 6) = 0;
      *a1 = -1;
      a14 = v19;
      goto LABEL_27;
    case 1:
      v17 = *((_QWORD *)a1 + 7);
      *((_QWORD *)a1 + 7) = 0;
      *a1 = -1;
      a12 = v17;
LABEL_8:
      ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
      v18 = *((_QWORD *)a1 + 4);
      if ( v18 != 0 )
      {
        Liv_Lck_Streaming_LckStreamingController__SwitchState(v18, *(_QWORD *)(v18 + 128));
LABEL_47:
        *a1 = -2;
        v44 = a1 + 2;
        if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
                 v44,
                 0);
      }
      else
      {
        v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_98:
        if ( v21 == 1 )
        {
          v71 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
          v72 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v72, **v71) & 1) == 0 )
          {
            *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v71;
            ((void (__noreturn *)(void))__cxa_throw)();
          }
          v73 = a11;
          v74 = *v71;
          *(&a10 + a11) = (__int64)v74;
          a11 = v73 + 1;
          ((void (*)(void))__cxa_end_catch)();
          *a1 = -2;
          v75 = a1 + 2;
          if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                         + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
                     v75,
                     v74,
                     0);
          a11 = v73;
        }
        else
        {
          v76 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
          v77 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v76);
          return Liv_Lck_Streaming_LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1__SetStateMachine(v77);
        }
      }
      break;
    case 2:
      v16 = *((_QWORD *)a1 + 7);
      *((_QWORD *)a1 + 7) = 0;
      *a1 = -1;
      a12 = v16;
      while ( 1 )
      {
        ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
LABEL_13:
        if ( *(_DWORD *)(M_System_Threading_CancellationToken_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(int *, _QWORD))System_Threading_CancellationToken__get_IsCancellationRequested)(
                a1 + 10,
                0)
            & 1) != 0 )
          goto LABEL_47;
        v22 = *((_QWORD *)a1 + 4);
        if ( v22 == 0 )
          goto LABEL_81;
        v23 = Liv_Lck_Streaming_LckStreamingController__Log(v22, StringLiteral_currently_waiting_for_configured_state);
        v24 = *((_QWORD *)a1 + 4);
        if ( v24 == 0 )
          goto LABEL_79;
        v25 = *(__int64 **)(v24 + 48);
        if ( v25 == nullptr )
          goto LABEL_82;
        v26 = *v25;
        v27 = *(unsigned __int16 *)(*v25 + 302);
        if ( *(_WORD *)(*v25 + 302) != 0 )
        {
          v28 = (int *)(*(_QWORD *)(v26 + 176) + 8LL);
          while ( *((_QWORD *)v28 - 1) != M_Liv_Lck_Core_ILckCore_TypeInfo )
          {
            --v27;
            v28 += 4;
            if ( v27 == 0 )
              goto LABEL_23;
          }
          v29 = v26 + 16LL * *v28 + 312;
        }
        else
        {
LABEL_23:
          v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v25,
                  M_Liv_Lck_Core_ILckCore_TypeInfo,
                  0);
        }
        v30 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v29)(v25, *(_QWORD *)(v29 + 8));
        if ( v30 == 0 )
          goto LABEL_80;
        a14 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
                &a14,
                M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___get_IsCompleted__)
            & 1) == 0 )
          break;
LABEL_27:
        v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
                &a14,
                M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___GetResult__);
        v32 = v31;
        if ( v31 == 0 )
        {
          v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_79:
          v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_80:
          v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_81:
          v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_82:
          v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_83:
          v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
          goto LABEL_84;
        }
        if ( *(_BYTE *)(v31 + 16) == 0 )
        {
          v37 = *(_QWORD *)(v31 + 32);
          if ( (_BYTE)v37 == 0 )
            goto LABEL_58;
          if ( SHIDWORD(v37) <= 2 )
          {
            switch ( HIDWORD(v37) )
            {
              case 0:
                v51 = *((_QWORD *)a1 + 4);
                a9 = *(_QWORD *)(v31 + 32);
                v52 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                        M_System_Nullable_CoreError__TypeInfo,
                        &a9);
                v53 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                        StringLiteral_Internal_error_checking_if_user_is_Configured___0_____1_,
                        v52,
                        *(_QWORD *)(v32 + 24),
                        0);
                v54 = v53;
                if ( v51 != 0 )
                {
                  Liv_Lck_Streaming_LckStreamingController__LogError(v51, v53);
                  v55 = *((_QWORD *)a1 + 4);
                  if ( v55 != 0 )
                  {
                    Liv_Lck_Streaming_LckStreamingController__SwitchState(v55, *(_QWORD *)(v55 + 160));
                    goto LABEL_47;
                  }
                  goto LABEL_94;
                }
                goto LABEL_89;
              case 1:
                v61 = *((_QWORD *)a1 + 4);
                a9 = *(_QWORD *)(v31 + 32);
                v62 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                        M_System_Nullable_CoreError__TypeInfo,
                        &a9);
                v63 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                        StringLiteral_MissingTrackingId_error_please_make_sure_Tracking_ID_is_setu,
                        v62,
                        *(_QWORD *)(v32 + 24),
                        0);
                v64 = v63;
                if ( v61 != 0 )
                {
                  Liv_Lck_Streaming_LckStreamingController__LogError(v61, v63);
                  v65 = *((_QWORD *)a1 + 4);
                  if ( v65 != 0 )
                  {
                    Liv_Lck_Streaming_LckStreamingController__SwitchState(v65, *(_QWORD *)(v65 + 168));
                    goto LABEL_47;
                  }
                  goto LABEL_96;
                }
                goto LABEL_91;
              case 2:
                v38 = *((_QWORD *)a1 + 4);
                a9 = *(_QWORD *)(v31 + 32);
                v39 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                        M_System_Nullable_CoreError__TypeInfo,
                        &a9);
                v40 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                        StringLiteral_Invalid_Argument_error_checking_if_user_is_Configured___0___,
                        v39,
                        *(_QWORD *)(v32 + 24),
                        0);
                v41 = v40;
                if ( v38 != 0 )
                {
                  Liv_Lck_Streaming_LckStreamingController__LogError(v38, v40);
                  v42 = *((_QWORD *)a1 + 4);
                  if ( v42 != 0 )
                  {
                    Liv_Lck_Streaming_LckStreamingController__SwitchState(v42, *(_QWORD *)(v42 + 176));
                    goto LABEL_47;
                  }
LABEL_93:
                  v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_94:
                  v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v55);
LABEL_95:
                  v65 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v60);
LABEL_96:
                  v70 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v65);
LABEL_97:
                  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v70);
                  goto LABEL_98;
                }
LABEL_88:
                v53 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v40, v41);
LABEL_89:
                v58 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v53, v54);
LABEL_90:
                v63 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v58, v59);
LABEL_91:
                v68 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v63, v64);
LABEL_92:
                v42 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v68, v69);
                goto LABEL_93;
              default:
                break;
            }
            goto LABEL_58;
          }
          switch ( HIDWORD(v37) )
          {
            case 6:
              v56 = *((_QWORD *)a1 + 4);
              a9 = *(_QWORD *)(v31 + 32);
              v57 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a9);
              v58 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                      StringLiteral_Too_many_requests_sent_to_our_backend_error___0_____1_,
                      v57,
                      *(_QWORD *)(v32 + 24),
                      0);
              v59 = v58;
              if ( v56 != 0 )
              {
                Liv_Lck_Streaming_LckStreamingController__LogError(v56, v58);
                v60 = *((_QWORD *)a1 + 4);
                if ( v60 != 0 )
                {
                  Liv_Lck_Streaming_LckStreamingController__SwitchState(v60, *(_QWORD *)(v60 + 184));
                  goto LABEL_47;
                }
                goto LABEL_95;
              }
              goto LABEL_90;
            case 5:
              v66 = *((_QWORD *)a1 + 4);
              a9 = *(_QWORD *)(v31 + 32);
              v67 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_CoreError__TypeInfo, &a9);
              v68 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
                      StringLiteral_Unable_to_reach_our_backend_error___0_____1_,
                      v67,
                      *(_QWORD *)(v32 + 24),
                      0);
              v69 = v68;
              if ( v66 != 0 )
              {
                Liv_Lck_Streaming_LckStreamingController__LogError(v66, v68);
                v70 = *((_QWORD *)a1 + 4);
                if ( v70 != 0 )
                {
                  Liv_Lck_Streaming_LckStreamingController__SwitchState(v70, *(_QWORD *)(v70 + 192));
                  goto LABEL_47;
                }
                goto LABEL_97;
              }
              goto LABEL_92;
            case 3:
              v46 = *((_QWORD *)a1 + 4);
              if ( v46 != 0 )
              {
                Liv_Lck_Streaming_LckStreamingController__SwitchState(v46, *(_QWORD *)(v46 + 136));
                goto LABEL_47;
              }
              goto LABEL_87;
            default:
              break;
          }
LABEL_58:
          v47 = *((_QWORD *)a1 + 4);
          if ( v47 != 0 )
          {
            Liv_Lck_Streaming_LckStreamingController__LogError(
              v47,
              StringLiteral_Tried_to_check_an_LCKCore_Error_missing_from_this_switch_sta);
            v48 = *((_QWORD *)a1 + 5);
            if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v49 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(5000, v48, 0);
            if ( v49 != 0 )
            {
              a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v49, 0);
              if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
                      &a12,
                      0)
                  & 1) == 0 )
              {
                v50 = a12;
                *a1 = 1;
                *((_QWORD *)a1 + 7) = v50;
                ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 14, 0);
                if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1_)(
                         a1 + 2,
                         &a12,
                         a1,
                         M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1___);
              }
              goto LABEL_8;
            }
LABEL_86:
            v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
LABEL_87:
            v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
            goto LABEL_88;
          }
LABEL_85:
          v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
          goto LABEL_86;
        }
        if ( *(_BYTE *)(v31 + 40) != 0 )
        {
          v43 = *((_QWORD *)a1 + 4);
          if ( v43 != 0 )
          {
            Liv_Lck_Streaming_LckStreamingController__SwitchState(v43, *(_QWORD *)(v43 + 152));
            goto LABEL_47;
          }
LABEL_84:
          v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
          goto LABEL_85;
        }
        v33 = *((_QWORD *)a1 + 5);
        if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v34 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(2500, v33, 0);
        if ( v34 == 0 )
          goto LABEL_83;
        a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v34, 0);
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
                &a12,
                0)
            & 1) == 0 )
        {
          v35 = a12;
          *a1 = 2;
          *((_QWORD *)a1 + 7) = v35;
          ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 14, 0);
          if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1_)(
                   a1 + 2,
                   &a12,
                   a1,
                   M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1___);
        }
      }
      v45 = a14;
      *a1 = 0;
      *((_QWORD *)a1 + 6) = v45;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1_)(
               a1 + 2,
               &a14,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_bool____LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1___);
    default:
      goto LABEL_13;
  }
  return result;
}


// ===== LckStreamingWaitingForConfigureState.<CheckConfiguredState> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E57E6C-0x4E57ED4
void Liv_Lck_Streaming_LckStreamingWaitingForConfigureState__CheckConfiguredState_d__1__SetStateMachine()
{
  if ( (byte_6E38B37[1584] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1584] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


