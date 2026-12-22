// ===== Liv.Lck.LckEventBus :: public void AddListener<T>(Action<T> listener)   [LckEventBus.AddListener<LckEvents.ActiveCameraChangedEvent>]
// RVA 0x35305A4-0x35307BC
__int64 __fastcall Liv_Lck_LckEventBus__AddListener_LckEvents_ActiveCameraChangedEvent_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v3; // x8
  __int64 v7; // x22
  __int64 v8; // x23
  __int64 v9; // x0
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x22
  __int64 v13; // x23
  __int64 v14; // x0
  __int64 v15; // x23
  __int64 v16; // x21
  __int64 v17; // x24
  __int64 v18; // x23
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x19
  __int64 v22; // x2

  v3 = *(__int64 **)(a3 + 56);
  if ( v3 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__Delegate__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__Delegate__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__Delegate__set_Item__);
    v3 = *(__int64 **)(a3 + 56);
    if ( v3 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
      v3 = *(__int64 **)(a3 + 56);
    }
  }
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *v3;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v8, 0);
  if ( v7 == 0 )
    goto LABEL_29;
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          v7,
          v9,
          M_Method_System_Collections_Generic_Dictionary_Type__Delegate__ContainsKey__)
      & 1) == 0 )
  {
    v10 = *(_QWORD *)(a1 + 16);
    v11 = **(_QWORD **)(a3 + 56);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v11, 0);
    if ( v10 == 0 )
    {
LABEL_29:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v9);
      JUMPOUT(0x35307BC);
    }
    System_Collections_Generic_Dictionary_object__object___set_Item(
      v10,
      v9,
      0,
      M_Method_System_Collections_Generic_Dictionary_Type__Delegate__set_Item__);
  }
  v12 = *(_QWORD *)(a1 + 16);
  v13 = **(_QWORD **)(a3 + 56);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v13, 0);
  v15 = *(_QWORD *)(a1 + 16);
  v16 = v14;
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(**(_QWORD **)(a3 + 56), 0);
  if ( v15 == 0 )
    goto LABEL_29;
  v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
          v15,
          v9,
          M_Method_System_Collections_Generic_Dictionary_Type__Delegate__get_Item__);
  v18 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL);
  if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL));
  if ( v17 != 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v17, v18);
    if ( v19 != 0 )
      goto LABEL_21;
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v17, v18);
  }
  v19 = 0;
LABEL_21:
  v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v19, a2, 0);
  if ( v12 == 0 )
    goto LABEL_29;
  v20 = v9;
  v21 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL);
  if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
    v21 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v21);
  if ( v20 == 0 )
    goto LABEL_27;
  v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v20, v21);
  if ( v22 == 0 )
  {
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v20, v21);
LABEL_27:
    v22 = 0;
  }
  return System_Collections_Generic_Dictionary_object__object___set_Item(
           v12,
           v16,
           v22,
           M_Method_System_Collections_Generic_Dictionary_Type__Delegate__set_Item__);
}


// ===== Liv.Lck.LckEventBus :: public void RemoveListener<T>(Action<T> listener)   [LckEventBus.RemoveListener<LckEvents.ActiveCameraChangedEvent>]
// RVA 0x3532F58-0x3533144
__int64 __fastcall Liv_Lck_LckEventBus__RemoveListener_LckEvents_ActiveCameraChangedEvent_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 *v10; // x8
  __int64 v14; // x22
  __int64 v15; // x23
  __int64 v16; // x0
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x19
  __int64 v22; // x20
  __int64 v23; // x19
  __int64 v24; // x20

  v10 = *(__int64 **)(a3 + 56);
  if ( v10 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__Delegate__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__Delegate__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__Delegate__set_Item__);
    v10 = *(__int64 **)(a3 + 56);
    if ( v10 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
      v10 = *(__int64 **)(a3 + 56);
    }
  }
  a10 = 0;
  v14 = *(_QWORD *)(a1 + 16);
  v15 = *v10;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v15, 0);
  if ( v14 == 0 )
    goto LABEL_27;
  result = System_Collections_Generic_Dictionary_object__object___TryGetValue(
             v14,
             v16,
             &a10,
             M_Method_System_Collections_Generic_Dictionary_Type__Delegate__TryGetValue__);
  if ( (result & 1) != 0 )
  {
    v15 = a10;
    v14 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL);
    if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL));
    if ( v15 != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v15, v14);
      if ( v18 == 0 )
        goto LABEL_28;
    }
    else
    {
      v18 = 0;
    }
    v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v18, a2, 0);
    v14 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL);
    if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL));
    if ( v15 != 0 )
    {
      v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v15, v14);
      if ( v19 == 0 )
      {
LABEL_28:
        ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v15, v14);
        JUMPOUT(0x3533144);
      }
      v20 = v19;
      v21 = *(_QWORD *)(a1 + 16);
      v22 = **(_QWORD **)(a3 + 56);
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v22, 0);
      if ( v21 != 0 )
        return System_Collections_Generic_Dictionary_object__object___set_Item(
                 v21,
                 v16,
                 v20,
                 M_Method_System_Collections_Generic_Dictionary_Type__Delegate__set_Item__);
LABEL_27:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v16);
      goto LABEL_28;
    }
    v23 = *(_QWORD *)(a1 + 16);
    v24 = **(_QWORD **)(a3 + 56);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v24, 0);
    if ( v23 == 0 )
      goto LABEL_27;
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
             v23,
             v16,
             M_Method_System_Collections_Generic_Dictionary_Type__Delegate__Remove__);
  }
  return result;
}


// ===== Liv.Lck.LckEventBus :: public void Trigger<T>(T eventData)   [LckEventBus.Trigger<LckEvents.ActiveCameraChangedEvent>]
// RVA 0x3535198-0x3535288
__int64 __fastcall Liv_Lck_LckEventBus__Trigger_LckEvents_ActiveCameraChangedEvent_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 *v10; // x8
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 result; // x0
  __int64 v18; // x8
  __int64 v19; // x20
  __int64 v20; // x1

  v10 = *(__int64 **)(a3 + 56);
  if ( v10 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__Delegate__TryGetValue__);
    v10 = *(__int64 **)(a3 + 56);
    if ( v10 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
      v10 = *(__int64 **)(a3 + 56);
    }
  }
  a10 = 0;
  v14 = *(_QWORD *)(a1 + 16);
  v15 = *v10;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v15, 0);
  if ( v14 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v16);
    JUMPOUT(0x3535288);
  }
  result = System_Collections_Generic_Dictionary_object__object___TryGetValue(
             v14,
             v16,
             &a10,
             M_Method_System_Collections_Generic_Dictionary_Type__Delegate__TryGetValue__);
  if ( (result & 1) != 0 )
  {
    v18 = *(_QWORD *)(a3 + 56);
    v19 = a10;
    v20 = *(_QWORD *)(v18 + 8);
    if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
      v20 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v20);
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v19, v20);
    if ( result != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(result + 24))(
               *(_QWORD *)(result + 64),
               a2,
               *(_QWORD *)(result + 40));
  }
  return result;
}


