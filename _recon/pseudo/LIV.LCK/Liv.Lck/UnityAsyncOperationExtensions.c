// ===== Liv.Lck.UnityAsyncOperationExtensions :: public static Task AsTask(AsyncOperation op)
// RVA 0x4E4F4D8-0x4E4F604
__int64 __fastcall Liv_Lck_UnityAsyncOperationExtensions__AsTask(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x22
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v8; // x0

  if ( (byte_6E38B37[1530] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_AsyncOperation__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Threading_Tasks_TaskCompletionSource_object___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_TaskCompletionSource_object__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_TaskCompletionSource_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UnityAsyncOperationExtensions___c__DisplayClass0_0__AsTask_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_UnityAsyncOperationExtensions___c__DisplayClass0_0_TypeInfo);
    byte_6E38B37[1530] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_UnityAsyncOperationExtensions___c__DisplayClass0_0_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Tasks_TaskCompletionSource_object__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_TaskCompletionSource_object____ctor)(
         v3,
         M_Method_System_Threading_Tasks_TaskCompletionSource_object___ctor__);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 16) = v3;
    v5 = v2 + 16;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 16, v3);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_AsyncOperation__TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
           v6,
           v2,
           M_Method_Liv_Lck_UnityAsyncOperationExtensions___c__DisplayClass0_0__AsTask_b__0__,
           0);
    if ( a1 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AsyncOperation__add_completed)(a1, v6, 0);
      if ( *(_QWORD *)v5 != 0 )
        return *(_QWORD *)(*(_QWORD *)v5 + 16LL);
    }
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Liv_Lck_UnityAsyncOperationExtensions___c__DisplayClass0_0___ctor(v8);
}


// ===== UnityAsyncOperationExtensions.<> :: public void .ctor()
// RVA 0x4E4F604-0x4E4F60C
void Liv_Lck_UnityAsyncOperationExtensions___c__DisplayClass0_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== UnityAsyncOperationExtensions.<> :: internal void <AsTask>b__0(AsyncOperation _)
// RVA 0x4E4F60C-0x4E4F660
__int64 __fastcall Liv_Lck_UnityAsyncOperationExtensions___c__DisplayClass0_0___AsTask_b__0(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E38B37[1531] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_TaskCompletionSource_object__SetResult__);
    byte_6E38B37[1531] = 1;
  }
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x42129B4);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_DependencyInjection_LckDependencyResolver__Awake(v2);
}


