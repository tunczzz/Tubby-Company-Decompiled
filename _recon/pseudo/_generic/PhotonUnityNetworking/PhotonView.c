// ===== Photon.Pun.PhotonView :: public void AddCallback<T>(IPhotonViewCallback obj)   [PhotonView.AddCallback<object>]
// RVA 0x35B2A5C-0x35B2B28
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_PhotonView__AddCallback_object_(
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
        __int64 a14)
{
  __int64 *v14; // x8
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v23; // x0

  v14 = *(__int64 **)(a3 + 56);
  if ( v14 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__Enqueue__);
    v14 = *(__int64 **)(a3 + 56);
    if ( v14 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
      v14 = *(__int64 **)(a3 + 56);
    }
  }
  v18 = *(_QWORD *)(a1 + 160);
  v19 = *v14;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v19, 0);
  a10 = 0;
  a11 = 0;
  a12 = 0;
  v21 = Photon_Pun_PhotonView_CallbackTargetChange___ctor(&a10, a2, v20, 1);
  if ( v18 != 0 )
  {
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    return ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD))System_Collections_Generic_Queue_PhotonView_CallbackTargetChange___Enqueue)(
             v18,
             &a13,
             M_Method_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__Enqueue__);
  }
  else
  {
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
    return Photon_Pun_PhotonView__RegisterCallback_object_(v23);
  }
}


// ===== Photon.Pun.PhotonView :: private void RegisterCallback<T>(T obj, ref List<T> list, bool add)   [PhotonView.RegisterCallback<object>]
// RVA 0x35B2B28-0x35B2C84
__int64 __fastcall Photon_Pun_PhotonView__RegisterCallback_object_(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        char a4,
        __int64 a5)
{
  __int64 v9; // x0
  __int64 v10; // x23
  __int64 v11; // x0
  __int64 result; // x0
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x11
  __int64 v17; // x0

  if ( *(_QWORD *)(a5 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a5);
  if ( *a3 == 0 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 8LL);
    if ( (*(_WORD *)(v9 + 309) & 1) == 0 )
      v9 = ((__int64 (*)(void))unk_2DBCA18)();
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v9);
    System_Collections_Generic_List_object____ctor(v10, *(_QWORD *)(*(_QWORD *)(a5 + 56) + 16LL));
    *a3 = v10;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a3, v10);
  }
  v11 = *a3;
  if ( (a4 & 1) == 0 )
  {
    if ( v11 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                 v11,
                 a2,
                 *(_QWORD *)(*(_QWORD *)(a5 + 56) + 32LL));
      if ( (result & 1) == 0 )
        return result;
      if ( *a3 != 0 )
        JUMPOUT(0x3B0333C);
    }
LABEL_20:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonView__RemoveCallback_object_(v17);
  }
  if ( v11 == 0 )
    goto LABEL_20;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
             v11,
             a2,
             *(_QWORD *)(*(_QWORD *)(a5 + 56) + 32LL));
  if ( (result & 1) != 0 )
    return result;
  v13 = *a3;
  if ( *a3 == 0 )
    goto LABEL_20;
  v14 = *(_QWORD *)(v13 + 16);
  v15 = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 40LL);
  ++*(_DWORD *)(v13 + 28);
  if ( v14 == 0 )
    goto LABEL_20;
  v16 = *(int *)(v13 + 24);
  if ( (unsigned int)v16 < *(_DWORD *)(v14 + 24) )
  {
    *(_DWORD *)(v13 + 24) = v16 + 1;
    *(_QWORD *)(v14 + 8 * v16 + 32) = a2;
    JUMPOUT(0x2D838E4);
  }
  return System_Collections_Generic_List_object___AddWithResize(
           v13,
           a2,
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 32) + 192LL) + 112LL));
}


// ===== Photon.Pun.PhotonView :: public void RemoveCallback<T>(IPhotonViewCallback obj)   [PhotonView.RemoveCallback<object>]
// RVA 0x35B2C84-0x35B2D50
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_PhotonView__RemoveCallback_object_(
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
        __int64 a14)
{
  __int64 *v14; // x8
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v23; // x0

  v14 = *(__int64 **)(a3 + 56);
  if ( v14 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__Enqueue__);
    v14 = *(__int64 **)(a3 + 56);
    if ( v14 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
      v14 = *(__int64 **)(a3 + 56);
    }
  }
  v18 = *(_QWORD *)(a1 + 160);
  v19 = *v14;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v19, 0);
  a10 = 0;
  a11 = 0;
  a12 = 0;
  v21 = Photon_Pun_PhotonView_CallbackTargetChange___ctor(&a10, a2, v20, 0);
  if ( v18 != 0 )
  {
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    return System_Collections_Generic_Queue_PhotonView_CallbackTargetChange___Enqueue(
             v18,
             &a13,
             M_Method_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__Enqueue__);
  }
  else
  {
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
    return Photon_Pun_PhotonView__TryRegisterCallback_object_(v23);
  }
}


// ===== Photon.Pun.PhotonView :: private void TryRegisterCallback<T>(IPhotonViewCallback obj, ref List<T> list, bool add)   [PhotonView.TryRegisterCallback<object>]
// RVA 0x35B2D50-0x35B2DDC
__int64 __fastcall Photon_Pun_PhotonView__TryRegisterCallback_object_(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        char a4,
        __int64 a5)
{
  _QWORD *v5; // x8
  __int64 result; // x0

  v5 = *(_QWORD **)(a5 + 56);
  if ( v5 == nullptr )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a5);
    v5 = *(_QWORD **)(a5 + 56);
  }
  if ( (*(_WORD *)(*v5 + 309LL) & 1) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2DBCA18)(*v5);
  result = ((__int64 (__fastcall *)(__int64))unk_2D83AB8)(a2);
  if ( result != 0 )
    return Photon_Pun_PhotonView__RegisterCallback_object_(
             result,
             result,
             a3,
             a4 & 1,
             *(_QWORD *)(*(_QWORD *)(a5 + 56) + 16LL));
  return result;
}


