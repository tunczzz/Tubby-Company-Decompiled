// ===== Liv.Lck.LckEventErrorLogger :: public void .ctor(ILckEventBus eventBus, Action<ILckResult> logAction)
// RVA 0x4E1A570-0x4E1A628
void __fastcall Liv_Lck_LckEventErrorLogger___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x22

  if ( (byte_6E38B37[698] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IDisposable___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_IDisposable__TypeInfo);
    byte_6E38B37[698] = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_IDisposable__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_List_IDisposable___ctor__);
  a1[4] = v6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v6);
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a2);
  a1[3] = a3;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.LckEventErrorLogger :: public void Dispose()
// RVA 0x4E1A628-0x4E1A7FC
__int64 __fastcall Liv_Lck_LckEventErrorLogger__Dispose(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 *a14)
{
  _QWORD *v14; // x21
  __int64 result; // x0
  __int64 *v17; // x20
  __int64 v18; // x8
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x8
  int v23; // w2
  int v24; // w9
  __int64 v25; // x0
  __int64 v26; // x20
  int v27; // w1
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (byte_6E38B37[699] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IDisposable__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IDisposable__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IDisposable__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IDisposable__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IDisposable__GetEnumerator__);
    byte_6E38B37[699] = 1;
  }
  result = *(_QWORD *)(a1 + 32);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( result != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IDisposable__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      result,
      M_Method_System_Collections_Generic_List_IDisposable__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IDisposable__MoveNext__)
          & 1) == 0 )
      {
        result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a12,
                   M_Method_System_Collections_Generic_List_Enumerator_IDisposable__Dispose__);
        goto LABEL_15;
      }
      v17 = a14;
      if ( a14 == nullptr )
        break;
      v18 = *a14;
      v19 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v20 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v19;
          v20 += 4;
          if ( v19 == 0 )
            goto LABEL_11;
        }
        v21 = v18 + 16LL * *v20 + 312;
      }
      else
      {
LABEL_11:
        v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a14, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
    }
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  do
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    v26 = v25;
    if ( v27 != 1 )
      goto LABEL_23;
    v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    a10 = v28;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a11,
               *v14);
    if ( v28 != 0 )
    {
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
LABEL_23:
      ((void (__fastcall *)(__int64 *))unk_2CB0750)(&a10);
      v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
      v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
      return Liv_Lck_LckPublicApiEventBridge___ctor(v30);
    }
LABEL_15:
    v22 = *(_QWORD *)(a1 + 32);
  }
  while ( v22 == 0 );
  v23 = *(_DWORD *)(v22 + 24);
  v24 = *(_DWORD *)(v22 + 28) + 1;
  *(_DWORD *)(v22 + 24) = 0;
  *(_DWORD *)(v22 + 28) = v24;
  if ( v23 >= 1 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v22 + 16), 0);
  return result;
}


