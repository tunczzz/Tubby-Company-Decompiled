// ===== Liv.Lck.Streaming.LckRateLimiterBackoffState :: public override void EnterState(LckStreamingController controller)
// RVA 0x4E53DDC-0x4E53E20
__int64 __fastcall Liv_Lck_Streaming_LckRateLimiterBackoffState__EnterState(__int64 a1, __int64 a2)
{
  __int64 v2; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2

  if ( a2 != 0
    && (v2 = *(_QWORD *)(a2 + 72)) != 0
    && (Liv_Lck_Tablet_LckNotificationController__ShowNotification(v2, 10, 0), (v4 = *(_QWORD *)(a2 + 200)) != 0) )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__get_Token)(v4, 0);
    v6 = a2;
    v7 = v5;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Liv_Lck_Streaming_LckRateLimiterBackoffState__WaitForRateLimiter(v5, v6, v7);
}


// ===== Liv.Lck.Streaming.LckRateLimiterBackoffState :: private Task WaitForRateLimiter(LckStreamingController controller, CancellationToken cancellationToken)
// RVA 0x4E53E20-0x4E53F14
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckRateLimiterBackoffState__WaitForRateLimiter(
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

  if ( (byte_6E38B37[1564] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckRateLimiterBackoffState__WaitForRateLimiter_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1564] = 1;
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckRateLimiterBackoffState__WaitForRateLimiter_d__1_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckRateLimiterBackoffState__WaitForRateLimiter_d__1___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Streaming.LckRateLimiterBackoffState :: public void .ctor()
// RVA 0x4E53F14-0x4E53F1C
void Liv_Lck_Streaming_LckRateLimiterBackoffState___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckRateLimiterBackoffState.<WaitForRateLimiter> :: private void MoveNext()
// RVA 0x4E53F1C-0x4E544C8
__int64 __fastcall Liv_Lck_Streaming_LckRateLimiterBackoffState__WaitForRateLimiter_d__1__MoveNext(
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
  float v19; // s8
  double v20; // d0
  __int64 v21; // x20
  int v22; // w8
  __int64 v23; // x1
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 *v28; // x20
  __int64 v29; // x8
  __int64 v30; // x9
  _DWORD *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x0
  unsigned int v34; // w20
  __int64 v35; // x20
  __int64 v36; // x1
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x21
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  int *v43; // x19
  __int64 result; // x0
  __int64 v45; // x9
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x0
  int v49; // w1
  _QWORD **v50; // x20
  __int64 v51; // x0
  int v52; // w21
  _QWORD *v53; // x20
  int *v54; // x19
  __int64 v55; // x0
  __int64 v56; // x0

  if ( (byte_6E38B37[1565] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_float____LckRateLimiterBackoffState__WaitForRateLimiter_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckRateLimiterBackoffState__WaitForRateLimiter_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationToken_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_ILckCore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_float__get_IsOk__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_float__get_Ok__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_float___GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_float___get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_Result_float___GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Unable_to_get_remaining_backoff_time__waiting_10_seconds_ins);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__increasing_to_3_seconds_to_avoid_looping);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Got_remaining_backoff_time_in_milliseconds__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_delay_was__);
    byte_6E38B37[1565] = 1;
  }
  HIDWORD(a14) = 0;
  v15 = *a1;
  a13 = 0;
  a12 = 0;
  a11 = 0;
  if ( v15 != 0 )
  {
    if ( v15 == 1 )
    {
      v16 = *((_QWORD *)a1 + 7);
      *((_QWORD *)a1 + 7) = 0;
      *a1 = -1;
      a12 = v16;
      goto LABEL_34;
    }
    if ( *(_DWORD *)(M_System_Threading_CancellationToken_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v26 = ((__int64 (__fastcall *)(int *, _QWORD))System_Threading_CancellationToken__get_IsCancellationRequested)(
            a1 + 10,
            0);
    if ( (v26 & 1) != 0 )
      goto LABEL_36;
    v27 = *((_QWORD *)a1 + 4);
    if ( v27 == 0 )
      goto LABEL_53;
    v28 = *(__int64 **)(v27 + 48);
    if ( v28 == nullptr )
    {
LABEL_54:
      v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_55:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_56:
      v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
      if ( v49 == 1 )
      {
        v50 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v48);
        v51 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v51, **v50) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v50;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v52 = a11;
        v53 = *v50;
        *(&a10 + a11) = (__int64)v53;
        a11 = v52 + 1;
        ((void (*)(void))__cxa_end_catch)();
        *a1 = -2;
        v54 = a1 + 2;
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                       + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
                   v54,
                   v53,
                   0);
        a11 = v52;
      }
      else
      {
        v55 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v48);
        v56 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v55);
        return Liv_Lck_Streaming_LckRateLimiterBackoffState__WaitForRateLimiter_d__1__SetStateMachine(v56);
      }
      return result;
    }
    v29 = *v28;
    v30 = *(unsigned __int16 *)(*v28 + 302);
    if ( *(_WORD *)(*v28 + 302) != 0 )
    {
      v31 = (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL);
      while ( *((_QWORD *)v31 - 1) != M_Liv_Lck_Core_ILckCore_TypeInfo )
      {
        --v30;
        v31 += 4;
        if ( v30 == 0 )
          goto LABEL_24;
      }
      v32 = v29 + 16LL * (*v31 + 4) + 312;
    }
    else
    {
LABEL_24:
      v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v28, M_Liv_Lck_Core_ILckCore_TypeInfo, 4);
    }
    v46 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v32)(v28, *(_QWORD *)(v32 + 8));
    if ( v46 == 0 )
      goto LABEL_55;
    a13 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
            &a13,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_float___get_IsCompleted__)
        & 1) == 0 )
    {
      v47 = a13;
      *a1 = 0;
      *((_QWORD *)a1 + 6) = v47;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckRateLimiterBackoffState__WaitForRateLimiter_d__1_)(
               a1 + 2,
               &a13,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_float____LckRateLimiterBackoffState__WaitForRateLimiter_d__1___);
    }
  }
  else
  {
    v17 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -1;
    a13 = v17;
  }
  v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
          &a13,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_float___GetResult__);
  HIDWORD(a14) = 10000;
  if ( v18 == 0 )
  {
LABEL_49:
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    goto LABEL_50;
  }
  if ( *(_BYTE *)(v18 + 16) != 0 )
  {
    v19 = *(float *)(v18 + 40);
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Math_TypeInfo);
    v20 = ((double (__fastcall *)(_QWORD, double))System_Math__Truncate_0)(0, v19);
    v21 = *((_QWORD *)a1 + 4);
    v22 = 1000 * (int)v20;
    if ( v20 == INFINITY )
      v22 = 0;
    HIDWORD(a14) = v22;
    v23 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_Got_remaining_backoff_time_in_milliseconds__,
            v23,
            0);
    v25 = v24;
    if ( v21 == 0 )
      goto LABEL_51;
    Liv_Lck_Streaming_LckStreamingController__Log(v21);
  }
  else
  {
    v33 = *((_QWORD *)a1 + 4);
    if ( v33 == 0 )
      goto LABEL_56;
    Liv_Lck_Streaming_LckStreamingController__Log(v33);
  }
  v34 = HIDWORD(a14);
  if ( SHIDWORD(a14) <= 999 )
  {
    v35 = *((_QWORD *)a1 + 4);
    v36 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
    v37 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_delay_was__,
            v36,
            StringLiteral__increasing_to_3_seconds_to_avoid_looping,
            0);
    v38 = v37;
    if ( v35 == 0 )
    {
LABEL_52:
      v26 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v37, v38);
LABEL_53:
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
      goto LABEL_54;
    }
    Liv_Lck_Streaming_LckStreamingController__Log(v35);
    v34 = 3000;
    HIDWORD(a14) = 3000;
  }
  v39 = *((_QWORD *)a1 + 5);
  if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v40 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(v34, v39, 0);
  if ( v40 == 0 )
  {
LABEL_50:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_51:
    v37 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v24, v25);
    goto LABEL_52;
  }
  a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v40, 0);
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
          &a12,
          0)
      & 1) != 0 )
  {
LABEL_34:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
    v41 = *((_QWORD *)a1 + 4);
    if ( v41 != 0 )
    {
      Liv_Lck_Streaming_LckStreamingController__SwitchState(v41, *(_QWORD *)(v41 + 128));
LABEL_36:
      v42 = M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
      *a1 = -2;
      v43 = a1 + 2;
      if ( *(_DWORD *)(v42 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
               v43,
               0);
    }
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_49;
  }
  v45 = a12;
  *a1 = 1;
  *((_QWORD *)a1 + 7) = v45;
  ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 14, 0);
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckRateLimiterBackoffState__WaitForRateLimiter_d__1_)(
           a1 + 2,
           &a12,
           a1,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckRateLimiterBackoffState__WaitForRateLimiter_d__1___);
}


// ===== LckRateLimiterBackoffState.<WaitForRateLimiter> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E544C8-0x4E54530
void Liv_Lck_Streaming_LckRateLimiterBackoffState__WaitForRateLimiter_d__1__SetStateMachine()
{
  if ( (byte_6E38B37[1566] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1566] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


