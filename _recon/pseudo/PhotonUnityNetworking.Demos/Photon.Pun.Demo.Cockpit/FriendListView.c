// ===== Photon.Pun.Demo.Cockpit.FriendListView :: public void SetFriendDetails(FriendListView.FriendDetail[] friendList)
// RVA 0x5693540-0x569383C
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListView__SetFriendDetails(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 LocalPlayer; // x0
  __int64 v6; // x1
  int v7; // w8
  unsigned int v8; // w29
  __int64 v9; // x22
  __int64 v10; // x23
  __int64 v11; // x23
  __int64 v12; // x24
  __int64 v13; // x25
  __int64 v14; // x23
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x10
  __int64 v18; // x0
  __int64 v20; // x0

  if ( (unk_6E3F9E1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendListCell__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendListCell__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_FriendListCell___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9E1 = 1;
  }
  Photon_Pun_Demo_Cockpit_FriendListView__ResetList(a1);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
                  v4,
                  M_Method_System_Collections_Generic_List_string___ctor__);
  if ( a2 != 0 )
  {
    v7 = *(_DWORD *)(a2 + 24);
    if ( v7 < 1 )
    {
LABEL_31:
      a1[10] = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_object_)(
                 v4,
                 M_Method_System_Linq_Enumerable_ToArray_string___);
      ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 10);
      return Photon_Pun_Demo_Cockpit_FriendListView__FindFriends(a1);
    }
    v8 = 0;
    while ( v8 < v7 )
    {
      v9 = *(_QWORD *)(a2 + 8LL * (int)v8 + 32);
      if ( v9 == 0 )
        goto LABEL_32;
      v10 = *(_QWORD *)(v9 + 24);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
      if ( LocalPlayer == 0 )
        goto LABEL_32;
      LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(
                      v10,
                      *(_QWORD *)(LocalPlayer + 40),
                      0);
      if ( (LocalPlayer & 1) != 0 )
      {
        v11 = a1[9];
        v12 = *(_QWORD *)(v9 + 24);
        v13 = a1[5];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
                        v13,
                        M_Method_UnityEngine_Object_Instantiate_FriendListCell___);
        if ( v11 == 0 )
          goto LABEL_32;
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
          v11,
          v12,
          LocalPlayer,
          M_Method_System_Collections_Generic_Dictionary_string__FriendListCell__set_Item__);
        LocalPlayer = a1[9];
        if ( LocalPlayer == 0 )
          goto LABEL_32;
        LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                        LocalPlayer,
                        *(_QWORD *)(v9 + 24),
                        M_Method_System_Collections_Generic_Dictionary_string__FriendListCell__get_Item__);
        if ( LocalPlayer == 0 )
          goto LABEL_32;
        LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(LocalPlayer, 0);
        if ( a1[5] == 0 )
          goto LABEL_32;
        v14 = LocalPlayer;
        LocalPlayer = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(a1[5], 0);
        if ( LocalPlayer == 0 )
          goto LABEL_32;
        LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(LocalPlayer, 0);
        if ( v14 == 0 )
          goto LABEL_32;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
          v14,
          LocalPlayer,
          0,
          0);
        LocalPlayer = a1[9];
        if ( LocalPlayer == 0 )
          goto LABEL_32;
        LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                        LocalPlayer,
                        *(_QWORD *)(v9 + 24),
                        M_Method_System_Collections_Generic_Dictionary_string__FriendListCell__get_Item__);
        if ( LocalPlayer == 0 )
          goto LABEL_32;
        LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(LocalPlayer, 0);
        if ( LocalPlayer == 0 )
          goto LABEL_32;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(LocalPlayer, 1, 0);
        LocalPlayer = a1[9];
        if ( LocalPlayer == 0 )
          goto LABEL_32;
        LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                        LocalPlayer,
                        *(_QWORD *)(v9 + 24),
                        M_Method_System_Collections_Generic_Dictionary_string__FriendListCell__get_Item__);
        if ( LocalPlayer == 0 )
          goto LABEL_32;
        LocalPlayer = Photon_Pun_Demo_Cockpit_FriendListCell__RefreshInfo((_QWORD *)LocalPlayer, v9);
        if ( v4 == 0 )
          goto LABEL_32;
        v15 = *(_QWORD *)(v4 + 16);
        v6 = *(_QWORD *)(v9 + 24);
        v16 = M_Method_System_Collections_Generic_List_string__Add__;
        ++*(_DWORD *)(v4 + 28);
        if ( v15 == 0 )
          goto LABEL_32;
        v17 = *(int *)(v4 + 24);
        if ( (unsigned int)v17 >= *(_DWORD *)(v15 + 24) )
        {
          LocalPlayer = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                          v4,
                          v6,
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 32) + 192LL) + 112LL));
        }
        else
        {
          v18 = v15 + 8 * v17;
          *(_DWORD *)(v4 + 24) = v17 + 1;
          *(_QWORD *)(v18 + 32) = v6;
          LocalPlayer = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v18 + 32);
        }
      }
      v7 = *(_DWORD *)(a2 + 24);
      if ( (int)++v8 >= v7 )
        goto LABEL_31;
    }
  }
  else
  {
LABEL_32:
    LocalPlayer = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(LocalPlayer, v6);
  }
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(LocalPlayer);
  return Photon_Pun_Demo_Cockpit_PunCockpit__OnRoomPropertiesUpdate(v20);
}


// ===== FriendListView.FriendDetail :: public void .ctor(string NickName, string UserId)
// RVA 0x5694710-0x5694754
void __fastcall Photon_Pun_Demo_Cockpit_FriendListView_FriendDetail___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.Demo.Cockpit.FriendListView :: public void JoinFriendRoom(string RoomName)
// RVA 0x56982B4-0x569830C
void __fastcall Photon_Pun_Demo_Cockpit_FriendListView__JoinFriendRoom(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F9E5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__Invoke__);
    unk_6E3F9E5 = 1;
  }
  if ( *(_QWORD *)(a1 + 64) != 0 )
    JUMPOUT(0x435FF74);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  Photon_Pun_Demo_Cockpit_FriendListCell__RemoveFromList(v2);
}


// ===== Photon.Pun.Demo.Cockpit.FriendListView :: private void Awake()
// RVA 0x5698380-0x56983AC
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListView__Awake(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v1, 0) != 0 )
    JUMPOUT(0x62F1A18);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_FriendListView__OnEnable(v2);
}


// ===== Photon.Pun.Demo.Cockpit.FriendListView :: public override void OnEnable()
// RVA 0x56983AC-0x569841C
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListView__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  Photon_Pun_MonoBehaviourPunCallbacks__OnEnable(a1, 0);
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 1512LL))(
      v2,
      **(_QWORD **)(unk_6E4F698 + 184LL),
      *(_QWORD *)(*(_QWORD *)v2 + 1520LL));
    v3 = *(_QWORD *)(a1 + 48);
    if ( v3 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 1512LL))(
               v3,
               **(_QWORD **)(unk_6E4F698 + 184LL),
               *(_QWORD *)(*(_QWORD *)v3 + 1520LL));
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_FriendListView__ResetList(v5);
}


// ===== Photon.Pun.Demo.Cockpit.FriendListView :: public void ResetList()
// RVA 0x569841C-0x569861C
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListView__ResetList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  _QWORD *v13; // x21
  _QWORD *v14; // x22
  _QWORD *v15; // x23
  __int64 v17; // x0
  __int64 *v18; // x19
  __int64 v19; // t1
  __int64 v20; // x20
  __int64 v21; // x20
  __int64 v22; // x20
  __int64 v24; // x0
  __int64 v25; // x20
  int v26; // w1
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3F9E7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendListCell__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendListCell___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__FriendListCell__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__FriendListCell__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__FriendListCell__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__FriendListCell__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__FriendListCell__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3F9E7 = 1;
  }
  v19 = *(_QWORD *)(a1 + 72);
  v18 = (__int64 *)(a1 + 72);
  v17 = v19;
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( v19 != 0 )
  {
    v14 = &M_System_Collections_Generic_Dictionary_string__FriendListCell__TypeInfo;
    v13 = &M_Method_System_Collections_Generic_Dictionary_string__FriendListCell___ctor__;
    v15 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_string__FriendListCell__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
      &a11,
      v17,
      M_Method_System_Collections_Generic_Dictionary_string__FriendListCell__GetEnumerator__);
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
                &a11,
                M_Method_System_Collections_Generic_Dictionary_Enumerator_string__FriendListCell__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
            &a11,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_string__FriendListCell__Dispose__);
          goto LABEL_14;
        }
        v20 = *((_QWORD *)&a12 + 1);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) == 0 );
      if ( v20 == 0 )
        break;
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v20, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v21, 0);
    }
    ((void (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (*)(void))unk_2D83BE0)();
  v25 = v24;
  if ( v26 == 1 )
  {
    v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a9 = v27;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
      a10,
      *v15);
    if ( v27 == 0 )
    {
LABEL_14:
      v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v14);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(v22, *v13);
      *v18 = v22;
      return ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v18, v22);
    }
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
  }
  ((void (__fastcall *)(__int64 *))unk_2CF2770)(&a9);
  v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
  v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
  return Photon_Pun_Demo_Cockpit_FriendListView__FindFriends(v29);
}


// ===== Photon.Pun.Demo.Cockpit.FriendListView :: public void FindFriends()
// RVA 0x569861C-0x56986AC
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListView__FindFriends(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v12; // x0

  if ( (unk_6E3F9E2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Finding_Friends___);
    unk_6E3F9E2 = 1;
  }
  v9 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__FindFriends(v9, 0, a3, a4, a5, a6, a7, a8);
  v10 = *(_QWORD *)(a1 + 48);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 1512LL))(
             v10,
             StringLiteral_Finding_Friends___,
             *(_QWORD *)(*(_QWORD *)v10 + 1520LL));
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_FriendListView__OnFriendListUpdate(v12);
}


// ===== Photon.Pun.Demo.Cockpit.FriendListView :: public override void OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x56986AC-0x56988F8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListView__OnFriendListUpdate(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  _QWORD *v15; // x21
  __int64 v17; // x0
  _QWORD *v18; // x8
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  _QWORD *v22; // x0
  __int64 result; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  v15 = &StringLiteral_UpdateUIPing;
  if ( (unk_6E3F9E3 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendListCell__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendListCell__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_FriendInfo__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_FriendInfo__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_FriendInfo__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_FriendInfo__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_FriendInfo__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_Friends_Found);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UpdateUIPing);
    unk_6E3F9E3 = 1;
  }
  a13 = 0u;
  a14 = 0;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine)(
          a1,
          StringLiteral_UpdateUIPing,
          0);
  if ( a2 != 0 )
  {
    v17 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(a2 + 24) != 0 )
    {
      if ( v17 == 0 )
        goto LABEL_23;
      v18 = *(_QWORD **)(unk_6E4F698 + 184LL);
    }
    else
    {
      if ( v17 == 0 )
        goto LABEL_23;
      v18 = &StringLiteral_No_Friends_Found;
    }
    v15 = &M_Method_System_Collections_Generic_List_Enumerator_FriendInfo__Dispose__;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 1512LL))(
      v17,
      *v18,
      *(_QWORD *)(*(_QWORD *)v17 + 1520LL));
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      a2,
      M_Method_System_Collections_Generic_List_FriendInfo__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_FriendInfo__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_FriendInfo__Dispose__);
      v19 = a14;
      if ( a14 == 0 )
        break;
      v20 = *(_QWORD *)(a1 + 72);
      if ( v20 == 0 )
        goto LABEL_20;
      if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___ContainsKey)() & 1) != 0 )
      {
        v21 = *(_QWORD *)(a1 + 72);
        if ( v21 == 0 )
          goto LABEL_21;
        v22 = (_QWORD *)((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
        if ( v22 == nullptr )
          goto LABEL_22;
        Photon_Pun_Demo_Cockpit_FriendListCell__RefreshInfo_0(v22, v19);
      }
    }
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_21:
    v22 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_22:
    v17 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v22);
  }
LABEL_23:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v25 = v24;
  if ( v26 != 1 )
  {
LABEL_26:
    ((void (__fastcall *)(__int64 *))unk_2CF2740)(&a10);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Photon_Pun_Demo_Cockpit_FriendListView__OnRoomListUpdateCallBack(v29);
  }
  v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
  a10 = v27;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v15);
  if ( v27 != 0 )
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
    goto LABEL_26;
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.FriendListView :: public void OnRoomListUpdateCallBack(List<RoomInfo> roomList)
// RVA 0x56988F8-0x5698954
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListView__OnRoomListUpdateCallBack(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x19

  if ( (unk_6E3F9E4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9E4 = 1;
  }
  v9 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__FindFriends(v9, 0, a3, a4, a5, a6, a7, a8);
}


// ===== Photon.Pun.Demo.Cockpit.FriendListView :: private IEnumerator UpdateUIPing()
// RVA 0x5698954-0x56989C0
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListView__UpdateUIPing(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F9E6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_FriendListView__UpdateUIPing_d__15_TypeInfo);
    unk_6E3F9E6 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_FriendListView__UpdateUIPing_d__15_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== FriendListView.<UpdateUIPing> :: public void .ctor(int <>1__state)
// RVA 0x56989C0-0x56989E8
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListView__UpdateUIPing_d__15___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.FriendListView :: public void .ctor()
// RVA 0x56989E8-0x5698AA0
void __fastcall Photon_Pun_Demo_Cockpit_FriendListView___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F9E8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FriendListCell___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__FriendListCell__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E3F9E8 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__FriendListCell__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_string__FriendListCell___ctor__);
  *(_QWORD *)(a1 + 72) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v2);
  *(_QWORD *)(a1 + 80) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


// ===== FriendListView.OnJoinRoomEvent :: public void .ctor()
// RVA 0x5698AA0-0x5698AE8
void Photon_Pun_Demo_Cockpit_FriendListView_OnJoinRoomEvent___ctor()
{
  if ( (unk_6E3F9E9 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string___ctor__);
    unk_6E3F9E9 = 1;
  }
  JUMPOUT(0x435FCF4);
}


// ===== FriendListView.<UpdateUIPing> :: private void System.IDisposable.Dispose()
// RVA 0x5698AE8-0x5698AEC
void Photon_Pun_Demo_Cockpit_FriendListView__UpdateUIPing_d__15__System_IDisposable_Dispose()
{
  ;
}


// ===== FriendListView.<UpdateUIPing> :: private bool MoveNext()
// RVA 0x5698AEC-0x5698BF4
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListView__UpdateUIPing_d__15__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x19
  __int64 v9; // x0

  if ( (unk_6E3F9EA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Updated);
    unk_6E3F9EA = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    if ( v2 != 1 )
      return v2 == 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(v3 + 56);
      if ( v4 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 1512LL))(
          v4,
          **(_QWORD **)(unk_6E4F698 + 184LL),
          *(_QWORD *)(*(_QWORD *)v4 + 1520LL));
        return v2 == 0;
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 != 0 )
    {
      v5 = *(_QWORD *)(v3 + 56);
      if ( v5 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 1512LL))(
          v5,
          StringLiteral_Updated,
          *(_QWORD *)(*(_QWORD *)v5 + 1520LL));
        v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v6, 0, 1.0);
        *(_QWORD *)(a1 + 24) = v6;
        v7 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7, v6);
        *(_DWORD *)(v7 - 8) = 1;
        return v2 == 0;
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_FriendListView__UpdateUIPing_d__15__System_Collections_Generic_IEnumerator_System_Object__get_Current(v9);
}


// ===== FriendListView.<UpdateUIPing> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x5698BF4-0x5698BFC
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListView__UpdateUIPing_d__15__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== FriendListView.<UpdateUIPing> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x5698BFC-0x5698C34
__int64 Photon_Pun_Demo_Cockpit_FriendListView__UpdateUIPing_d__15__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_FriendListView__UpdateUIPing_d__15_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_FriendListView__UpdateUIPing_d__15__System_Collections_IEnumerator_get_Current(v3);
}


// ===== FriendListView.<UpdateUIPing> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x5698C34-0x5698C3C
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListView__UpdateUIPing_d__15__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


