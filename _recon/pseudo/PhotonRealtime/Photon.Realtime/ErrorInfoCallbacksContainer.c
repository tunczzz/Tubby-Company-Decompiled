// ===== Photon.Realtime.ErrorInfoCallbacksContainer :: public void .ctor(LoadBalancingClient client)
// RVA 0x5656044-0x56560CC
void __fastcall Photon_Realtime_ErrorInfoCallbacksContainer___ctor(__int64 a1, __int64 a2)
{
  if ( (unk_6E3F7A3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IErrorInfoCallback___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_IErrorInfoCallback__TypeInfo);
    unk_6E3F7A3 = 1;
  }
  if ( *(_DWORD *)(M_System_Collections_Generic_List_IErrorInfoCallback__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    a1,
    M_Method_System_Collections_Generic_List_IErrorInfoCallback___ctor__);
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.ErrorInfoCallbacksContainer :: public void OnErrorInfo(ErrorInfo errorInfo)
// RVA 0x5660888-0x5660A3C
__int64 __fastcall Photon_Realtime_ErrorInfoCallbacksContainer__OnErrorInfo(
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
  __int64 v17; // x0
  __int64 *v18; // x20
  __int64 v19; // x8
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  __int64 result; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F7A4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IErrorInfoCallback__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IErrorInfoCallback__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IErrorInfoCallback__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IErrorInfoCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IErrorInfoCallback__GetEnumerator__);
    unk_6E3F7A4 = 1;
  }
  v17 = *(_QWORD *)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IErrorInfoCallback__Dispose__;
    ((void (*)(void))Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets)();
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IErrorInfoCallback__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IErrorInfoCallback__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IErrorInfoCallback__Dispose__);
      v18 = a14;
      if ( a14 == nullptr )
        break;
      v19 = *a14;
      v20 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v21 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
        while ( *((_QWORD *)v21 - 1) != M_Photon_Realtime_IErrorInfoCallback_TypeInfo )
        {
          --v20;
          v21 += 4;
          if ( v20 == 0 )
            goto LABEL_11;
        }
        v22 = v19 + 16LL * *v21 + 312;
      }
      else
      {
LABEL_11:
        v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_IErrorInfoCallback_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v22)(v18, a2, *(_QWORD *)(v22 + 8));
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v25 = v24;
  if ( v26 != 1 )
    goto LABEL_20;
  v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
  a10 = v27;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v27 != 0 )
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_2CF1FD0)(&a10);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v29);
  }
  return result;
}


