// ===== Photon.Realtime.WebRpcCallbacksContainer :: public void .ctor(LoadBalancingClient client)
// RVA 0x5655FBC-0x5656044
void __fastcall Photon_Realtime_WebRpcCallbacksContainer___ctor(__int64 a1, __int64 a2)
{
  if ( (unk_6E3F7A1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IWebRpcCallback___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_IWebRpcCallback__TypeInfo);
    unk_6E3F7A1 = 1;
  }
  if ( *(_DWORD *)(M_System_Collections_Generic_List_IWebRpcCallback__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    a1,
    M_Method_System_Collections_Generic_List_IWebRpcCallback___ctor__);
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.WebRpcCallbacksContainer :: public void OnWebRpcResponse(OperationResponse response)
// RVA 0x565E170-0x565E324
__int64 __fastcall Photon_Realtime_WebRpcCallbacksContainer__OnWebRpcResponse(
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
        __int64 *a14,
        __int64 a15,
        __int64 a16)
{
  _QWORD *v16; // x21
  _QWORD *v19; // x0
  __int64 *v20; // x20
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 result; // x0
  __int64 v26; // x0
  __int64 v27; // x19
  int v28; // w1
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7

  v16 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F7A2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IWebRpcCallback__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IWebRpcCallback__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IWebRpcCallback__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IWebRpcCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IWebRpcCallback__GetEnumerator__);
    unk_6E3F7A2 = 1;
  }
  v19 = *(_QWORD **)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v19 != nullptr )
  {
    v16 = &M_Method_System_Collections_Generic_List_Enumerator_IWebRpcCallback__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v19);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IWebRpcCallback__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IWebRpcCallback__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IWebRpcCallback__Dispose__);
      v20 = a14;
      if ( a14 == nullptr )
        break;
      v21 = *a14;
      v22 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v23 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v23 - 1) != M_Photon_Realtime_IWebRpcCallback_TypeInfo )
        {
          --v22;
          v23 += 4;
          if ( v22 == 0 )
            goto LABEL_11;
        }
        v24 = v21 + 16LL * *v23 + 312;
      }
      else
      {
LABEL_11:
        v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_IWebRpcCallback_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v24)(v20, a2, *(_QWORD *)(v24 + 8));
    }
    v19 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  }
  v26 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v19);
  v27 = v26;
  if ( v28 != 1 )
    goto LABEL_20;
  v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
  a10 = v29;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v16);
  if ( v29 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_2CF1FA0)(&a10);
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return Photon_Realtime_LoadBalancingClient__OnStatusChanged(
             v31,
             v32,
             v33,
             v34,
             v35,
             v36,
             v37,
             v38,
             a9,
             a10,
             (int)a11,
             a12,
             a13,
             (int)a14,
             a15,
             a16);
  }
  return result;
}


