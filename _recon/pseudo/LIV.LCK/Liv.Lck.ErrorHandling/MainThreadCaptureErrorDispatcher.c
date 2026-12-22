// ===== Liv.Lck.ErrorHandling.MainThreadCaptureErrorDispatcher :: public void .ctor(ILckEventBus eventBus)
// RVA 0x4E5B04C-0x4E5B2A0
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 *v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x22
  __int64 v10; // x9
  __int64 v11; // x1
  __int64 v12; // x2
  _DWORD *v13; // x10
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 *v16; // x20
  __int64 v17; // x21
  __int64 v18; // x8
  __int64 v19; // x19
  __int64 v20; // x9
  __int64 v21; // x1
  __int64 v22; // x2
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x2
  __int64 v27; // x0

  if ( (byte_6E38B37[1616] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_EncoderStartedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Concurrent_ConcurrentQueue_LckCaptureError___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Concurrent_ConcurrentQueue_LckCaptureError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStartedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_OnEncoderStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_OnEncoderStopped__);
    byte_6E38B37[1616] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Concurrent_ConcurrentQueue_LckCaptureError__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Concurrent_ConcurrentQueue_LckCaptureError____ctor)(
    v4,
    M_Method_System_Collections_Concurrent_ConcurrentQueue_LckCaptureError___ctor__);
  *(_QWORD *)(a1 + 24) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v4);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  v5 = *(__int64 **)(a1 + 16);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_EncoderStartedEvent__TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_EncoderStartedEvent____ctor)(
         v6,
         a1,
         M_Method_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_OnEncoderStarted__,
         0);
  if ( v5 == nullptr )
    goto LABEL_18;
  v8 = *v5;
  v9 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStartedEvent___;
  v10 = *(unsigned __int16 *)(*v5 + 302);
  v11 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStartedEvent___ + 32LL);
  v12 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStartedEvent___ + 80LL);
  if ( *(_WORD *)(*v5 + 302) != 0 )
  {
    v13 = (_DWORD *)(*(_QWORD *)(v8 + 176) + 8LL);
    while ( *((_QWORD *)v13 - 1) != v11 )
    {
      --v10;
      v13 += 4;
      if ( v10 == 0 )
        goto LABEL_8;
    }
    v14 = v8 + 16LL * (*v13 + (int)v12) + 312;
  }
  else
  {
LABEL_8:
    v14 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v5, v11, v12);
  }
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v14 + 8), v9);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v15 + 8))(v5, v6, v15);
  v16 = *(__int64 **)(a1 + 16);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_EncoderStoppedEvent____ctor)(
         v17,
         a1,
         M_Method_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_OnEncoderStopped__,
         0);
  if ( v16 != nullptr )
  {
    v18 = *v16;
    v19 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___;
    v20 = *(unsigned __int16 *)(*v16 + 302);
    v21 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___ + 32LL);
    v22 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EncoderStoppedEvent___ + 80LL);
    if ( *(_WORD *)(*v16 + 302) != 0 )
    {
      v23 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
      while ( *((_QWORD *)v23 - 1) != v21 )
      {
        --v20;
        v23 += 4;
        if ( v20 == 0 )
          goto LABEL_15;
      }
      v24 = v18 + 16LL * (*v23 + (int)v22) + 312;
    }
    else
    {
LABEL_15:
      v24 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v16, v21, v22);
    }
    v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v24 + 8), v19);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v25 + 8))(v16, v17, v25);
  }
  else
  {
LABEL_18:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    return Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__PushError(v27);
  }
}


// ===== Liv.Lck.ErrorHandling.MainThreadCaptureErrorDispatcher :: public void PushError(LckCaptureError error)
// RVA 0x4E5B2A0-0x4E5B3A0
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__PushError(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // x22
  __int64 v6; // x0

  if ( (byte_6E38B37[1617] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Concurrent_ConcurrentQueue_LckCaptureError__Enqueue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PushError);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ErrorHandling_MainThre);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Capture_error_occurred__);
    byte_6E38B37[1617] = 1;
  }
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
         StringLiteral_Capture_error_occurred__,
         a3,
         0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
  Liv_Lck_LckLog__LogWarning(
    v5,
    StringLiteral_PushError,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_ErrorHandling_MainThre,
    37,
    0);
  if ( *(_QWORD *)(a1 + 24) != 0 )
    JUMPOUT(0x469C7E4);
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__OnEncoderStarted(v6);
}


// ===== Liv.Lck.ErrorHandling.MainThreadCaptureErrorDispatcher :: private void OnEncoderStarted(LckEvents.EncoderStartedEvent encoderStartedEvent)
// RVA 0x4E5B3A0-0x4E5B3BC
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__OnEncoderStarted(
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
  __int64 result; // x0

  if ( a2 == 0 )
  {
    *(&a9 - 2) = v9;
    ((void (*)(void))unk_2D83BE0)();
  }
  else if ( *(_BYTE *)(a2 + 16) == 0 )
  {
    return result;
  }
  return Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__StartMonitoringErrors();
}


// ===== Liv.Lck.ErrorHandling.MainThreadCaptureErrorDispatcher :: private void StartMonitoringErrors()
// RVA 0x4E5B3BC-0x4E5B460
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__StartMonitoringErrors(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 v4; // x20
  __int64 v5; // x19

  if ( (byte_6E38B37[1618] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo);
    byte_6E38B37[1618] = 1;
  }
  v2 = M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo;
  v3 = *(_DWORD *)(M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo + 228LL);
  *(_BYTE *)(a1 + 32) = 1;
  if ( v3 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo;
  }
  v4 = **(_QWORD **)(v2 + 184);
  v5 = Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Update(a1);
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
  return Liv_Lck_LckMonoBehaviourMediator__StartCoroutine(v4, v5, 0);
}


// ===== Liv.Lck.ErrorHandling.MainThreadCaptureErrorDispatcher :: private void OnEncoderStopped(LckEvents.EncoderStoppedEvent encoderStoppedEvent)
// RVA 0x4E5B460-0x4E5B464
// attributes: thunk
__int64 Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__OnEncoderStopped()
{
  return Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__StopMonitoringErrors();
}


// ===== Liv.Lck.ErrorHandling.MainThreadCaptureErrorDispatcher :: private void StopMonitoringErrors()
// RVA 0x4E5B464-0x4E5B4F4
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__StopMonitoringErrors(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 v4; // x19

  if ( (byte_6E38B37[1619] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo);
    byte_6E38B37[1619] = 1;
  }
  v2 = M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo;
  v3 = *(_DWORD *)(M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo + 228LL);
  *(_BYTE *)(a1 + 32) = 0;
  if ( v3 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo;
  }
  v4 = **(_QWORD **)(v2 + 184);
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
  return Liv_Lck_LckMonoBehaviourMediator__StopCoroutineByName(v4, 0);
}


// ===== Liv.Lck.ErrorHandling.MainThreadCaptureErrorDispatcher :: private IEnumerator Update()
// RVA 0x4E5B4F4-0x4E5B560
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Update(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[1621] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Update_d__11_TypeInfo);
    byte_6E38B37[1621] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Update_d__11_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== Liv.Lck.ErrorHandling.MainThreadCaptureErrorDispatcher :: private IEnumerable<LckCaptureError> DrainErrors()
// RVA 0x4E5B560-0x4E5B5E0
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[1620] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10_TypeInfo);
    byte_6E38B37[1620] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = -2;
  *(_DWORD *)(v2 + 40) = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0);
  *(_QWORD *)(v2 + 48) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 48, a1);
  return v2;
}


// ===== MainThreadCaptureErrorDispatcher.<DrainErrors> :: public void .ctor(int <>1__state)
// RVA 0x4E5B5E0-0x4E5B614
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  result = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0);
  *(_DWORD *)(a1 + 40) = result;
  return result;
}


// ===== MainThreadCaptureErrorDispatcher.<Update> :: public void .ctor(int <>1__state)
// RVA 0x4E5B614-0x4E5B63C
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Update_d__11___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.ErrorHandling.MainThreadCaptureErrorDispatcher :: public void Dispose()
// RVA 0x4E5B63C-0x4E5B8A0
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Dispose(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x22
  __int64 v7; // x9
  __int64 v8; // x1
  __int64 v9; // x2
  _DWORD *v10; // x10
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 *v13; // x20
  __int64 v14; // x21
  __int64 v15; // x8
  __int64 v16; // x22
  __int64 v17; // x9
  __int64 v18; // x1
  __int64 v19; // x2
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 result; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x0

  if ( (byte_6E38B37[1622] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_EncoderStartedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStartedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_OnEncoderStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_OnEncoderStopped__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo);
    byte_6E38B37[1622] = 1;
  }
  v2 = *(__int64 **)(a1 + 16);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_EncoderStartedEvent__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_EncoderStartedEvent____ctor)(
         v3,
         a1,
         M_Method_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_OnEncoderStarted__,
         0);
  if ( v2 == nullptr )
    goto LABEL_24;
  v5 = *v2;
  v6 = M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStartedEvent___;
  v7 = *(unsigned __int16 *)(*v2 + 302);
  v8 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStartedEvent___ + 32LL);
  v9 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStartedEvent___ + 80LL);
  if ( *(_WORD *)(*v2 + 302) != 0 )
  {
    v10 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
    while ( *((_QWORD *)v10 - 1) != v8 )
    {
      --v7;
      v10 += 4;
      if ( v7 == 0 )
        goto LABEL_8;
    }
    v11 = v5 + 16LL * (*v10 + (int)v9) + 312;
  }
  else
  {
LABEL_8:
    v11 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v2, v8, v9);
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v11 + 8), v6);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v12 + 8))(v2, v3, v12);
  v13 = *(__int64 **)(a1 + 16);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_EncoderStoppedEvent__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_EncoderStoppedEvent____ctor)(
         v14,
         a1,
         M_Method_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_OnEncoderStopped__,
         0);
  if ( v13 != nullptr )
  {
    v15 = *v13;
    v16 = M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___;
    v17 = *(unsigned __int16 *)(*v13 + 302);
    v18 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___ + 32LL);
    v19 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_EncoderStoppedEvent___ + 80LL);
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v20 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
      while ( *((_QWORD *)v20 - 1) != v18 )
      {
        --v17;
        v20 += 4;
        if ( v17 == 0 )
          goto LABEL_15;
      }
      v21 = v15 + 16LL * (*v20 + (int)v19) + 312;
    }
    else
    {
LABEL_15:
      v21 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v13, v18, v19);
    }
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v21 + 8), v16);
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v22 + 8))(v13, v14, v22);
    if ( *(_BYTE *)(a1 + 32) != 0 )
    {
      v24 = M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo;
      if ( *(_DWORD *)(M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v24 = M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo;
      }
      v25 = **(_QWORD **)(v24 + 184);
      if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
      return Liv_Lck_LckMonoBehaviourMediator__StopCoroutineByName(v25, 0);
    }
  }
  else
  {
LABEL_24:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher___cctor(v26);
  }
  return result;
}


// ===== Liv.Lck.ErrorHandling.MainThreadCaptureErrorDispatcher :: private static void .cctor()
// RVA 0x4E5B8A0-0x4E5B908
void Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher___cctor()
{
  if ( (byte_6E38B37[1623] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MainThreadCaptureErrorDispatcher_Update);
    byte_6E38B37[1623] = 1;
  }
  **(_QWORD **)(M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher_TypeInfo + 184LL) = StringLiteral_MainThreadCaptureErrorDispatcher_Update;
  JUMPOUT(0x2D838E4);
}


// ===== MainThreadCaptureErrorDispatcher.<DrainErrors> :: private void System.IDisposable.Dispose()
// RVA 0x4E5B908-0x4E5B90C
void Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10__System_IDisposable_Dispose()
{
  ;
}


// ===== MainThreadCaptureErrorDispatcher.<DrainErrors> :: private bool MoveNext()
// RVA 0x4E5B90C-0x4E5B9B4
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  unsigned int v10; // w8
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (byte_6E38B37[1624] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Concurrent_ConcurrentQueue_LckCaptureError__TryDequeue__);
    byte_6E38B37[1624] = 1;
  }
  v10 = *(_DWORD *)(a1 + 16);
  a9 = 0u;
  if ( v10 <= 1 )
  {
    v11 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 16) = -1;
    if ( v11 == 0 || (v12 = *(_QWORD *)(v11 + 24)) == 0 )
    {
      v14 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10__System_Collections_Generic_IEnumerator_Liv_Lck_ErrorHandling_LckCaptureError__get_Current(v14);
    }
    if ( (((__int64 (__fastcall *)(__int64, __int128 *, _QWORD))System_Collections_Concurrent_ConcurrentQueue_LckCaptureError___TryDequeue)(
            v12,
            &a9,
            M_Method_System_Collections_Concurrent_ConcurrentQueue_LckCaptureError__TryDequeue__)
        & 1) != 0 )
    {
      *(_OWORD *)(a1 + 24) = a9;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 32, 0);
      *(_DWORD *)(a1 + 16) = 1;
      return 1;
    }
  }
  return 0;
}


// ===== MainThreadCaptureErrorDispatcher.<DrainErrors> :: private LckCaptureError System.Collections.Generic.IEnumerator<Liv.Lck.ErrorHandling.LckCaptureError>.get_Current()
// RVA 0x4E5B9B4-0x4E5B9C0
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10__System_Collections_Generic_IEnumerator_Liv_Lck_ErrorHandling_LckCaptureError__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== MainThreadCaptureErrorDispatcher.<DrainErrors> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E5B9C0-0x4E5B9F8
__int64 Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10__System_Collections_IEnumerator_get_Current(v3);
}


// ===== MainThreadCaptureErrorDispatcher.<DrainErrors> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E5B9F8-0x4E5BA54
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10__System_Collections_IEnumerator_get_Current(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  if ( (byte_6E38B37[1625] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ErrorHandling_LckCaptureError_TypeInfo);
    byte_6E38B37[1625] = 1;
  }
  a9 = *(_OWORD *)(a1 + 24);
  return ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
           M_Liv_Lck_ErrorHandling_LckCaptureError_TypeInfo,
           &a9);
}


// ===== MainThreadCaptureErrorDispatcher.<DrainErrors> :: private IEnumerator<LckCaptureError> System.Collections.Generic.IEnumerable<Liv.Lck.ErrorHandling.LckCaptureError>.GetEnumerator()
// RVA 0x4E5BA54-0x4E5BAF8
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10__System_Collections_Generic_IEnumerable_Liv_Lck_ErrorHandling_LckCaptureError__GetEnumerator(
        __int64 a1)
{
  int v2; // w20
  __int64 v3; // x20
  int v4; // w0
  __int64 v5; // x1

  if ( (byte_6E38B37[1626] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10_TypeInfo);
    byte_6E38B37[1626] = 1;
  }
  if ( *(_DWORD *)(a1 + 16) == -2
    && (v2 = *(_DWORD *)(a1 + 40)) == (unsigned int)((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0) )
  {
    *(_DWORD *)(a1 + 16) = 0;
  }
  else
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v3, 0);
    *(_DWORD *)(v3 + 16) = 0;
    v4 = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0);
    v5 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(v3 + 40) = v4;
    *(_QWORD *)(v3 + 48) = v5;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 48);
    return v3;
  }
  return a1;
}


// ===== MainThreadCaptureErrorDispatcher.<DrainErrors> :: private IEnumerator System.Collections.IEnumerable.GetEnumerator()
// RVA 0x4E5BAF8-0x4E5BAFC
// attributes: thunk
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10__System_Collections_IEnumerable_GetEnumerator(
        __int64 a1)
{
  return Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors_d__10__System_Collections_Generic_IEnumerable_Liv_Lck_ErrorHandling_LckCaptureError__GetEnumerator(a1);
}


// ===== MainThreadCaptureErrorDispatcher.<Update> :: private void System.IDisposable.Dispose()
// RVA 0x4E5BAFC-0x4E5BB00
void Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Update_d__11__System_IDisposable_Dispose()
{
  ;
}


// ===== MainThreadCaptureErrorDispatcher.<Update> :: private bool MoveNext()
// RVA 0x4E5BB00-0x4E5BEB0
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Update_d__11__MoveNext(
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
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  unsigned int v15; // w8
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x21
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x8
  __int64 v27; // x9
  int *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x8
  __int64 v33; // x9
  int *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 *v37; // x21
  __int64 v38; // x1
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x24
  __int64 v42; // x23
  __int64 v43; // x9
  __int64 v44; // x1
  __int64 v45; // x2
  _DWORD *v46; // x10
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 *i; // x8
  __int64 v50; // x21
  __int64 v51; // x8
  __int64 v52; // x9
  int *v53; // x10
  __int64 v54; // x0
  __int64 v55; // x19
  __int64 v56; // x0
  __int64 v57; // x20
  int v58; // w1
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // [xsp+0h] [xbp+0h]

  if ( (byte_6E38B37[1627] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_LckCaptureError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_LckCaptureError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CaptureErrorEvent___);
    byte_6E38B37[1627] = 1;
  }
  v15 = *(_DWORD *)(a1 + 16);
  a14 = 0;
  if ( v15 >= 2 )
    return 0;
  v16 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v16 == 0 )
    goto LABEL_52;
  if ( *(_BYTE *)(v16 + 32) == 0 )
    return 0;
  v17 = Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__DrainErrors(v16);
  if ( v17 == 0 )
    goto LABEL_52;
  v18 = *(_QWORD *)v17;
  v19 = v17;
  v20 = *(unsigned __int16 *)(*(_QWORD *)v17 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v17 + 302LL) != 0 )
  {
    v21 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
    while ( *((_QWORD *)v21 - 1) != M_System_Collections_Generic_IEnumerable_LckCaptureError__TypeInfo )
    {
      --v20;
      v21 += 4;
      if ( v20 == 0 )
        goto LABEL_11;
    }
    v22 = v18 + 16LL * *v21 + 312;
  }
  else
  {
LABEL_11:
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
            v17,
            M_System_Collections_Generic_IEnumerable_LckCaptureError__TypeInfo,
            0);
  }
  v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))v22)(v19, *(_QWORD *)(v22 + 8));
  a14 = v24;
  a11 = 0;
  a12 = &a14;
  if ( v24 != 0 )
  {
    v25 = v24;
    while ( 1 )
    {
      v26 = *(_QWORD *)v25;
      v27 = *(unsigned __int16 *)(*(_QWORD *)v25 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v25 + 302LL) != 0 )
      {
        v28 = (int *)(*(_QWORD *)(v26 + 176) + 8LL);
        while ( *((_QWORD *)v28 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v27;
          v28 += 4;
          if ( v27 == 0 )
            goto LABEL_20;
        }
        v29 = v26 + 16LL * *v28 + 312;
      }
      else
      {
LABEL_20:
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v25,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v30 = (*(__int64 (__fastcall **)(__int64, _QWORD))v29)(v25, *(_QWORD *)(v29 + 8));
      if ( (v30 & 1) == 0 )
        goto LABEL_39;
      v31 = a14;
      if ( a14 == 0 )
        goto LABEL_51;
      v32 = *(_QWORD *)a14;
      v33 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v34 = (int *)(*(_QWORD *)(v32 + 176) + 8LL);
        while ( *((_QWORD *)v34 - 1) != M_System_Collections_Generic_IEnumerator_LckCaptureError__TypeInfo )
        {
          --v33;
          v34 += 4;
          if ( v33 == 0 )
            goto LABEL_28;
        }
        v35 = v32 + 16LL * *v34 + 312;
      }
      else
      {
LABEL_28:
        v35 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a14,
                M_System_Collections_Generic_IEnumerator_LckCaptureError__TypeInfo,
                0);
      }
      v36 = (*(__int64 (__fastcall **)(__int64, _QWORD))v35)(v31, *(_QWORD *)(v35 + 8));
      v37 = *(__int64 **)(v16 + 16);
      v61 = v36;
      a10 = v38;
      v39 = ((__int64 (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(&a10, 0);
      if ( v37 == nullptr )
        break;
      v40 = *v37;
      v41 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CaptureErrorEvent___;
      v42 = a10;
      v43 = *(unsigned __int16 *)(*v37 + 302);
      v44 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CaptureErrorEvent___ + 32LL);
      v45 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_CaptureErrorEvent___ + 80LL);
      if ( *(_WORD *)(*v37 + 302) != 0 )
      {
        v46 = (_DWORD *)(*(_QWORD *)(v40 + 176) + 8LL);
        while ( *((_QWORD *)v46 - 1) != v44 )
        {
          --v43;
          v46 += 4;
          if ( v43 == 0 )
            goto LABEL_35;
        }
        v47 = v40 + 16LL * (*v46 + (int)v45) + 312;
      }
      else
      {
LABEL_35:
        v47 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v37, v44, v45);
      }
      v48 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v47 + 8), v41);
      (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64))(v48 + 8))(v37, v61, v42, v48);
      v25 = a14;
      if ( a14 == 0 )
        goto LABEL_38;
    }
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_51:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_52:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_53;
  }
LABEL_38:
  ((void (*)(void))unk_2D83BE0)();
LABEL_39:
  v16 = 0;
  for ( i = &a14; ; i = a12 )
  {
    v50 = *i;
    if ( *i != 0 )
    {
      v51 = *(_QWORD *)v50;
      v52 = *(unsigned __int16 *)(*(_QWORD *)v50 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v50 + 302LL) != 0 )
      {
        v53 = (int *)(*(_QWORD *)(v51 + 176) + 8LL);
        while ( *((_QWORD *)v53 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v52;
          v53 += 4;
          if ( v52 == 0 )
            goto LABEL_45;
        }
        v54 = v51 + 16LL * *v53 + 312;
      }
      else
      {
LABEL_45:
        v54 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v50, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v54)(v50, *(_QWORD *)(v54 + 8));
    }
    if ( v16 == 0 )
    {
      *(_QWORD *)(a1 + 24) = 0;
      v55 = a1 + 24;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v55, 0);
      *(_DWORD *)(v55 - 8) = 1;
      return 1;
    }
LABEL_53:
    v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v16);
    v57 = v56;
    if ( v58 != 1 )
      break;
    v16 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v56);
    a11 = v16;
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&a11);
  v59 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v57);
  v60 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v59);
  return Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Update_d__11__System_Collections_Generic_IEnumerator_System_Object__get_Current(v60);
}


// ===== MainThreadCaptureErrorDispatcher.<Update> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E5BEB0-0x4E5BEB8
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Update_d__11__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== MainThreadCaptureErrorDispatcher.<Update> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E5BEB8-0x4E5BEF0
__int64 Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Update_d__11__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Update_d__11_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Update_d__11__System_Collections_IEnumerator_get_Current(v3);
}


// ===== MainThreadCaptureErrorDispatcher.<Update> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E5BEF0-0x4E5BEF8
__int64 __fastcall Liv_Lck_ErrorHandling_MainThreadCaptureErrorDispatcher__Update_d__11__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


