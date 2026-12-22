// ===== Liv.Lck.Streaming.LckMissingTrackingIdState :: public override void EnterState(LckStreamingController controller)
// RVA 0x4E539B0-0x4E539F4
__int64 __fastcall Liv_Lck_Streaming_LckMissingTrackingIdState__EnterState(__int64 a1, __int64 a2)
{
  __int64 v2; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2

  if ( a2 != 0
    && (v2 = *(_QWORD *)(a2 + 72)) != 0
    && (Liv_Lck_Tablet_LckNotificationController__ShowNotification(v2, 5, 0), (v4 = *(_QWORD *)(a2 + 200)) != 0) )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__get_Token)(v4, 0);
    v6 = a2;
    v7 = v5;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Liv_Lck_Streaming_LckMissingTrackingIdState__SwitchStateAfterDelay(v5, v6, v7);
}


// ===== Liv.Lck.Streaming.LckMissingTrackingIdState :: private Task SwitchStateAfterDelay(LckStreamingController controller, CancellationToken cancellationToken)
// RVA 0x4E539F4-0x4E53AEC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckMissingTrackingIdState__SwitchStateAfterDelay(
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
  int v18; // w8

  if ( (byte_6E38B37[1561] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckMissingTrackingIdState__SwitchStateAfterDelay_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1561] = 1;
  }
  a16 = 0;
  v18 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL);
  a15 = 0u;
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
  *((_QWORD *)&a15 + 1) = a2;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a15 + 8, a2);
  *(_QWORD *)&a15 = a3;
  ((void (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a15, 0);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckMissingTrackingIdState__SwitchStateAfterDelay_d__1_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckMissingTrackingIdState__SwitchStateAfterDelay_d__1___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Streaming.LckMissingTrackingIdState :: public void .ctor()
// RVA 0x4E53AEC-0x4E53AF4
void Liv_Lck_Streaming_LckMissingTrackingIdState___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckMissingTrackingIdState.<SwitchStateAfterDelay> :: private void MoveNext()
// RVA 0x4E53AF4-0x4E53D74
__int64 __fastcall Liv_Lck_Streaming_LckMissingTrackingIdState__SwitchStateAfterDelay_d__1__MoveNext(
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
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 result; // x0
  __int64 v20; // x0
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

  if ( (byte_6E38B37[1562] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckMissingTrackingIdState__SwitchStateAfterDelay_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationToken_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[1562] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a11 = 0;
  if ( v13 != 0 )
    goto LABEL_7;
  v14 = *((_QWORD *)a1 + 6);
  *((_QWORD *)a1 + 6) = 0;
  *a1 = -1;
  a12 = v14;
  while ( 1 )
  {
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
    v15 = *((_QWORD *)a1 + 5);
    if ( v15 == 0 )
    {
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_22:
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
      if ( v23 == 1 )
      {
        v24 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
        v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v25, **v24) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v24;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v26 = a11;
        v27 = *v24;
        *(&a10 + a11) = (__int64)v27;
        a11 = v26 + 1;
        ((void (*)(void))__cxa_end_catch)();
        *a1 = -2;
        v28 = a1 + 2;
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                       + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
                   v28,
                   v27,
                   0);
        a11 = v26;
      }
      else
      {
        v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
        v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
        return Liv_Lck_Streaming_LckMissingTrackingIdState__SwitchStateAfterDelay_d__1__SetStateMachine(v30);
      }
      return result;
    }
    Liv_Lck_Streaming_LckStreamingController__SwitchState(v15, *(_QWORD *)(v15 + 128));
LABEL_7:
    if ( *(_DWORD *)(M_System_Threading_CancellationToken_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(int *, _QWORD))System_Threading_CancellationToken__get_IsCancellationRequested)(
            a1 + 8,
            0)
        & 1) != 0 )
      break;
    v16 = *((_QWORD *)a1 + 4);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Delay_1)(7000, v16, 0);
    if ( v17 == 0 )
      goto LABEL_22;
    a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v17, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a12,
            0)
        & 1) == 0 )
    {
      v18 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 6) = v18;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckMissingTrackingIdState__SwitchStateAfterDelay_d__1_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckMissingTrackingIdState__SwitchStateAfterDelay_d__1___);
    }
  }
  v20 = M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
  *a1 = -2;
  v21 = a1 + 2;
  if ( *(_DWORD *)(v20 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
           v21,
           0);
}


// ===== LckMissingTrackingIdState.<SwitchStateAfterDelay> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E53D74-0x4E53DDC
void Liv_Lck_Streaming_LckMissingTrackingIdState__SwitchStateAfterDelay_d__1__SetStateMachine()
{
  if ( (byte_6E38B37[1563] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1563] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


