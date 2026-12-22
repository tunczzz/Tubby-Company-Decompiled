// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public void Awake()
// RVA 0x56ACAD0-0x56ACC44
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__Awake(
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
  int v11; // w8
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 v14; // x19
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E3FACD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__RoomInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player_);
    unk_6E3FACD = 1;
  }
  v11 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  HIDWORD(a10) = 0;
  if ( v11 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__set_AutomaticallySyncScene(1);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__RoomInfo__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v12,
    M_Method_System_Collections_Generic_Dictionary_string__RoomInfo___ctor__);
  *(_QWORD *)(a1 + 144) = v12;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v12);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v13,
    M_Method_System_Collections_Generic_Dictionary_string__GameObject___ctor__);
  *(_QWORD *)(a1 + 152) = v13;
  v14 = a1 + 152;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14, v13);
  v15 = *(_QWORD *)(v14 - 104);
  HIDWORD(a10) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(1000, 10000, 0);
  v16 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v17 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Player_, v16, 0);
  if ( v15 != 0 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_InputField__set_text)(v15, v17, 0);
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnConnectedToMaster(v19);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public override void OnConnectedToMaster()
// RVA 0x56ACC44-0x56ACC70
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnConnectedToMaster(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x0

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v2, 0);
    v4 = a1;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Photon_Pun_Demo_Asteroids_LobbyMainPanel__SetActivePanel(v4, v3);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: private void SetActivePanel(string activePanel)
// RVA 0x56ACC70-0x56ACDCC
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__SetActivePanel(_QWORD *a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x0
  char v6; // w0
  __int64 v7; // x21
  __int64 v8; // x0
  char v9; // w0
  __int64 v10; // x21
  __int64 v11; // x0
  char v12; // w0
  __int64 v13; // x21
  __int64 v14; // x0
  char v15; // w0
  __int64 v16; // x21
  __int64 v17; // x0
  char v18; // w0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0

  v2 = a1[5];
  if ( v2 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(a1[5], 0);
    if ( a2 != 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(a2, v5, 0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v2, v6 & 1, 0);
      v7 = a1[7];
      if ( v7 != 0 )
      {
        v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(a1[7], 0);
        v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(a2, v8, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v7, v9 & 1, 0);
        v10 = a1[8];
        if ( v10 != 0 )
        {
          v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(a1[8], 0);
          v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(a2, v11, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v10, v12 & 1, 0);
          v13 = a1[11];
          if ( v13 != 0 )
          {
            v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(a1[11], 0);
            v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(a2, v14, 0);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v13, v15 & 1, 0);
            v16 = a1[12];
            if ( v16 != 0 )
            {
              v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(a1[12], 0);
              v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(a2, v17, 0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v16, v18 & 1, 0);
              v19 = a1[15];
              if ( v19 != 0 )
              {
                v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v19, 0);
                ((void (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(a2, v20, 0);
                JUMPOUT(0x62F1A18);
              }
            }
          }
        }
      }
    }
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnRoomListUpdate(v21);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public override void OnRoomListUpdate(List<RoomInfo> roomList)
// RVA 0x56ACDCC-0x56ACDFC
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnRoomListUpdate(__int64 a1, __int64 a2)
{
  Photon_Pun_Demo_Asteroids_LobbyMainPanel__ClearRoomListView();
  Photon_Pun_Demo_Asteroids_LobbyMainPanel__UpdateCachedRoomList(a1, a2);
  return Photon_Pun_Demo_Asteroids_LobbyMainPanel__UpdateRoomListView(a1);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: private void ClearRoomListView()
// RVA 0x56ACDFC-0x56ACFAC
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__ClearRoomListView(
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
        __int64 a14)
{
  _QWORD *v14; // x21
  _QWORD *v15; // x22
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v20; // x0
  int v21; // w1
  __int64 v22; // x20
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x1

  if ( (unk_6E3FADF & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GameObject__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GameObject__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_string__GameObject__GetEnumerator__);
    unk_6E3FADF = 1;
  }
  v17 = *(_QWORD *)(a1 + 152);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v17 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Values)(
            v17,
            M_Method_System_Collections_Generic_Dictionary_string__GameObject__get_Values__);
    if ( v17 != 0 )
    {
      v14 = &M_Method_System_Collections_Generic_Dictionary_string__GameObject__Clear__;
      v15 = &M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__GameObject__Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator)(
        &a12,
        v17,
        M_Method_System_Collections_Generic_Dictionary_ValueCollection_string__GameObject__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__GameObject__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
            &a12,
            M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__GameObject__Dispose__);
          goto LABEL_12;
        }
        if ( a14 == 0 )
          break;
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(a14, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v18, 0);
      }
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  while ( 1 )
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    if ( v21 != 1 )
      break;
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
    a10 = v22;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
      a11,
      *v15);
    if ( v22 != 0 )
    {
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
      break;
    }
LABEL_12:
    v17 = *(_QWORD *)(a1 + 152);
    if ( v17 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
               v17,
               *v14);
  }
  v23 = v20;
  ((void (__fastcall *)(__int64 *))unk_2CF2A40)(&a10);
  v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
  v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
  return Photon_Pun_Demo_Asteroids_LobbyMainPanel__UpdateCachedRoomList(v25, v26);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: private void UpdateCachedRoomList(List<RoomInfo> roomList)
// RVA 0x56ACFAC-0x56AD21C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__UpdateCachedRoomList(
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
        _BYTE *a12,
        __int128 a13,
        _BYTE *a14)
{
  _QWORD *v14; // x21
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  char v20; // w8
  __int64 v21; // x0
  __int64 result; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3FAE0 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomInfo__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomInfo__ContainsKey__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomInfo__Remove__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomInfo__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RoomInfo__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RoomInfo__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RoomInfo__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RoomInfo__GetEnumerator__);
    unk_6E3FAE0 = 1;
  }
  a13 = 0u;
  a14 = nullptr;
  if ( a2 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_RoomInfo__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      a2,
      M_Method_System_Collections_Generic_List_RoomInfo__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_RoomInfo__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_RoomInfo__Dispose__);
      if ( a14 == nullptr )
        break;
      if ( a14[56] != 0 && a14[57] != 0 && a14[16] == 0 )
      {
        v19 = *(_QWORD *)(a1 + 144);
        if ( v19 == 0 )
          goto LABEL_25;
        v20 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___ContainsKey)();
        v21 = *(_QWORD *)(a1 + 144);
        if ( (v20 & 1) != 0 )
        {
          if ( v21 == 0 )
            goto LABEL_26;
          ((void (*)(void))System_Collections_Generic_Dictionary_object__object___set_Item)();
        }
        else
        {
          if ( v21 == 0 )
            goto LABEL_27;
          ((void (*)(void))System_Collections_Generic_Dictionary_object__object___Add)();
        }
      }
      else
      {
        v17 = *(_QWORD *)(a1 + 144);
        if ( v17 == 0 )
          goto LABEL_23;
        if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___ContainsKey)() & 1) != 0 )
        {
          v18 = *(_QWORD *)(a1 + 144);
          if ( v18 == 0 )
            goto LABEL_24;
          ((void (*)(void))System_Collections_Generic_Dictionary_object__object___Remove)();
        }
      }
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_24:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_25:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_26:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_27:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v21);
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  v24 = v23;
  if ( v25 != 1 )
    goto LABEL_31;
  v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
  a10 = v26;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v26 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
LABEL_31:
    ((void (__fastcall *)(__int64 *))unk_2CF2800)(&a10);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__UpdateRoomListView(v28);
  }
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: private void UpdateRoomListView()
// RVA 0x56AD21C-0x56AD528
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__UpdateRoomListView(
        _QWORD *a1,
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
  __int64 v15; // x0
  __int64 v16; // x23
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x22
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 result; // x0
  __int64 v28; // x0
  __int64 v29; // x19
  int v30; // w1
  __int64 v31; // x19
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E3FAE1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomInfo__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__RoomInfo__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__RoomInfo__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__RoomInfo__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_RoomListEntry___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_string__RoomInfo__GetEnumerator__);
    unk_6E3FAE1 = 1;
  }
  v15 = a1[18];
  a13 = 0u;
  a14 = 0;
  if ( v15 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Values)(
            v15,
            M_Method_System_Collections_Generic_Dictionary_string__RoomInfo__get_Values__);
    if ( v15 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator)(
        &a10,
        v15,
        M_Method_System_Collections_Generic_Dictionary_ValueCollection_string__RoomInfo__GetEnumerator__);
      a13 = *(_OWORD *)&a10;
      a14 = a12;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__RoomInfo__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
                   &a13,
                   M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__RoomInfo__Dispose__);
        v16 = a14;
        v17 = a1[14];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
                v17,
                M_Method_UnityEngine_Object_Instantiate_GameObject___);
        v19 = v18;
        if ( v18 == 0 )
          break;
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v18, 0);
        v21 = a1[13];
        if ( v21 == 0 )
          goto LABEL_25;
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v21, 0);
        v23 = v22;
        if ( v20 == 0 )
          goto LABEL_22;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__SetParent)(v20, v22, 0);
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v19, 0);
        if ( unk_6E34639 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E34639 = 1;
        }
        if ( v24 == 0 )
          goto LABEL_23;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
          v24,
          0,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                v19,
                M_Method_UnityEngine_GameObject_GetComponent_RoomListEntry___);
        if ( v16 == 0 )
        {
          v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_22:
          ((void (__fastcall *)(__int64, __int64))unk_2D83BE0)(v22, v23);
LABEL_23:
          v18 = ((__int64 (*)(void))unk_2D83BE0)();
          break;
        }
        if ( v25 == 0 )
          goto LABEL_26;
        Photon_Pun_Demo_Asteroids_RoomListEntry__Initialize();
        v26 = a1[19];
        if ( v26 == 0 )
          goto LABEL_27;
        ((void (*)(void))System_Collections_Generic_Dictionary_object__object___Add)();
      }
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_25:
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_26:
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_27:
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
    }
  }
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  v29 = v28;
  if ( v30 != 1 )
    goto LABEL_31;
  v31 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
  a10 = v31;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
             a11,
             M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__RoomInfo__Dispose__);
  if ( v31 != 0 )
  {
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v31);
LABEL_31:
    ((void (__fastcall *)(__int64 *))unk_2CF2A70)(&a10);
    v32 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
    v33 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v32);
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnJoinedLobby(v33);
  }
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public override void OnJoinedLobby()
// RVA 0x56AD528-0x56AD580
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnJoinedLobby(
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
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v24; // x0

  if ( (unk_6E3FACE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomInfo__Clear__);
    unk_6E3FACE = 1;
  }
  v15 = *(_QWORD *)(a1 + 144);
  if ( v15 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
      v15,
      M_Method_System_Collections_Generic_Dictionary_string__RoomInfo__Clear__);
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__ClearRoomListView(
             a1,
             v16,
             v17,
             v18,
             v19,
             v20,
             v21,
             v22,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14);
  }
  else
  {
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnLeftLobby(v24);
  }
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public override void OnLeftLobby()
// RVA 0x56AD580-0x56AD5D8
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnLeftLobby(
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
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v24; // x0

  if ( (unk_6E3FACF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomInfo__Clear__);
    unk_6E3FACF = 1;
  }
  v15 = *(_QWORD *)(a1 + 144);
  if ( v15 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
      v15,
      M_Method_System_Collections_Generic_Dictionary_string__RoomInfo__Clear__);
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__ClearRoomListView(
             a1,
             v16,
             v17,
             v18,
             v19,
             v20,
             v21,
             v22,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14);
  }
  else
  {
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnCreateRoomFailed(v24);
  }
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public override void OnCreateRoomFailed(short returnCode, string message)
// RVA 0x56AD5D8-0x56AD604
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnCreateRoomFailed(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v5; // x0

  v2 = a1[7];
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v2, 0);
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__SetActivePanel(a1, v3);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnJoinRoomFailed(v5);
  }
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public override void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x56AD604-0x56AD630
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnJoinRoomFailed(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v5; // x0

  v2 = a1[7];
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v2, 0);
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__SetActivePanel(a1, v3);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnJoinRandomFailed(v5);
  }
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public override void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x56AD630-0x56AD728
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnJoinRandomFailed(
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
  __int64 v10; // x0
  __int64 v11; // x19
  __int64 v12; // x20
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v17; // x0

  if ( (unk_6E3FAD0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Room_);
    unk_6E3FAD0 = 1;
  }
  HIDWORD(a10) = 0;
  HIDWORD(a10) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(1000, 10000, 0);
  v10 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Room_, v10, 0);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomOptions_TypeInfo);
  Photon_Realtime_RoomOptions___ctor(v12);
  if ( v12 != 0 )
  {
    *(_DWORD *)(v12 + 20) = 8;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__CreateRoom(v11, v12, 0, 0, 0, v13, v14, v15);
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnJoinedRoom(v17);
  }
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public override void OnJoinedRoom()
// RVA 0x56AD728-0x56ADB50
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnJoinedRoom(
        _QWORD *a1,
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
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 *v14; // x20
  __int64 v15; // x21
  __int64 PlayerList; // x0
  int v17; // w8
  __int64 v18; // x21
  unsigned int v19; // w27
  __int64 v20; // x23
  __int64 v21; // x28
  __int64 v22; // x0
  __int64 v23; // x23
  __int64 v24; // x0
  __int64 v25; // x24
  __int64 v26; // x0
  __int64 v27; // x24
  __int64 v28; // x0
  _QWORD *v29; // x8
  __int64 v30; // x1
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x24
  __int64 v34; // x0
  unsigned __int8 *v35; // x0
  __int64 v36; // x0
  __int64 v37; // x19
  char v38; // w0
  __int64 v39; // x19
  __int64 v40; // x0
  __int64 LocalPlayer; // x0
  __int64 v43; // x0

  if ( (unk_6E3FAD1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomInfo__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_PlayerListEntry___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IsPlayerReady);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayerLoadedLevel);
    unk_6E3FAD1 = 1;
  }
  v11 = a1[18];
  a10 = 0;
  if ( v11 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
      v11,
      M_Method_System_Collections_Generic_Dictionary_string__RoomInfo__Clear__);
    v12 = a1[15];
    if ( v12 != 0 )
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v12, 0);
      Photon_Pun_Demo_Asteroids_LobbyMainPanel__SetActivePanel(a1, v13);
      v14 = a1 + 20;
      if ( a1[20] == 0 )
      {
        v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__GameObject__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
          v15,
          M_Method_System_Collections_Generic_Dictionary_int__GameObject___ctor__);
        *v14 = v15;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 20, v15);
      }
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      PlayerList = Photon_Pun_PhotonNetwork__get_PlayerList();
      if ( PlayerList != 0 )
      {
        v17 = *(_DWORD *)(PlayerList + 24);
        v18 = PlayerList;
        if ( v17 >= 1 )
        {
          v19 = 0;
          while ( v19 < v17 )
          {
            v20 = a1[17];
            v21 = *(_QWORD *)(v18 + 8LL * (int)v19 + 32);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
                    v20,
                    M_Method_UnityEngine_Object_Instantiate_GameObject___);
            if ( v22 == 0 )
              goto LABEL_39;
            v23 = v22;
            v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v22, 0);
            if ( a1[15] == 0 )
              goto LABEL_39;
            v25 = v24;
            v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(a1[15], 0);
            if ( v25 == 0 )
              goto LABEL_39;
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__SetParent)(v25, v26, 0);
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v23, 0);
            if ( unk_6E34639 == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              unk_6E34639 = 1;
            }
            if ( v27 == 0 )
              goto LABEL_39;
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
              v27,
              0,
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
            v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                    v23,
                    M_Method_UnityEngine_GameObject_GetComponent_PlayerListEntry___);
            if ( v21 == 0 )
              goto LABEL_39;
            if ( v28 == 0 )
              goto LABEL_39;
            v29 = *(_QWORD **)(v28 + 32);
            v30 = *(_QWORD *)(v21 + 32);
            *(_DWORD *)(v28 + 64) = *(_DWORD *)(v21 + 24);
            if ( v29 == nullptr )
              goto LABEL_39;
            (*(void (__fastcall **)(_QWORD *__return_ptr, _QWORD *, __int64, _QWORD))(*v29 + 1512LL))(
              v29,
              v29,
              v30,
              *(_QWORD *)(*v29 + 1520LL));
            v31 = *(_QWORD *)(v21 + 56);
            if ( v31 == 0 )
              goto LABEL_39;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                    v31,
                    StringLiteral_IsPlayerReady,
                    &a10,
                    M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
                & 1) != 0 )
            {
              v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                      v23,
                      M_Method_UnityEngine_GameObject_GetComponent_PlayerListEntry___);
              if ( v32 == 0 )
                goto LABEL_39;
              v33 = v32;
              v34 = a10;
              if ( a10 == 0 )
                goto LABEL_39;
              if ( *(_QWORD *)(*(_QWORD *)a10 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
                goto LABEL_41;
              v35 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
              Photon_Pun_Demo_Asteroids_PlayerListEntry__SetPlayerReady(v33, *v35);
            }
            if ( *v14 == 0 )
              goto LABEL_39;
            PlayerList = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
                           *v14,
                           *(unsigned int *)(v21 + 24),
                           v23,
                           M_Method_System_Collections_Generic_Dictionary_int__GameObject__Add__);
            v17 = *(_DWORD *)(v18 + 24);
            if ( (int)++v19 >= v17 )
              goto LABEL_32;
          }
          goto LABEL_40;
        }
LABEL_32:
        v36 = a1[16];
        if ( v36 != 0 )
        {
          v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v36, 0);
          v38 = Photon_Pun_Demo_Asteroids_LobbyMainPanel__CheckPlayersReady();
          if ( v37 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v37, v38 & 1, 0);
            v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
            ExitGames_Client_Photon_Hashtable___ctor();
            BYTE4(a9) = 0;
            v40 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a9 + 4);
            if ( v39 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
                v39,
                StringLiteral_PlayerLoadedLevel,
                v40,
                M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
              if ( LocalPlayer != 0 )
                return Photon_Realtime_Player__SetCustomProperties(LocalPlayer, v39, 0, 0);
            }
          }
        }
      }
    }
  }
LABEL_39:
  PlayerList = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_40:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(PlayerList);
LABEL_41:
  v43 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v34);
  return Photon_Pun_Demo_Asteroids_PlayerListEntry__Initialize(v43);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: private bool CheckPlayersReady()
// RVA 0x56ADC30-0x56ADD80
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__CheckPlayersReady(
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
  __int64 PlayerList; // x0
  int v11; // w8
  __int64 v12; // x19
  __int64 v13; // x20
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v18; // x0

  if ( (unk_6E3FADE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IsPlayerReady);
    unk_6E3FADE = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsMasterClient() & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  PlayerList = Photon_Pun_PhotonNetwork__get_PlayerList();
  if ( PlayerList != 0 )
  {
    v11 = *(_DWORD *)(PlayerList + 24);
    v12 = PlayerList;
    if ( v11 < 1 )
      return 1;
    v13 = 0;
    while ( (unsigned int)v13 < v11 )
    {
      v14 = *(_QWORD *)(v12 + 32 + 8 * v13);
      if ( v14 == 0 )
        goto LABEL_21;
      v15 = *(_QWORD *)(v14 + 56);
      if ( v15 == 0 )
        goto LABEL_21;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v15,
              StringLiteral_IsPlayerReady,
              &a10,
              M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
          & 1) == 0 )
        return 0;
      v16 = a10;
      if ( a10 == 0 )
        goto LABEL_21;
      if ( *(_QWORD *)(*(_QWORD *)a10 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
        goto LABEL_23;
      PlayerList = ((__int64 (*)(void))unk_2D83AC0)();
      if ( *(_BYTE *)PlayerList == 0 )
        return 0;
      v11 = *(_DWORD *)(v12 + 24);
      if ( (int)++v13 >= v11 )
        return 1;
    }
  }
  else
  {
LABEL_21:
    PlayerList = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(PlayerList);
LABEL_23:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v16);
  return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnLeftRoom(v18);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public override void OnLeftRoom()
// RVA 0x56ADD80-0x56ADF5C
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnLeftRoom(
        _QWORD *a1,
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
        __int64 a14)
{
  _QWORD *v14; // x21
  _QWORD *v15; // x22
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // t1
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v24; // x0
  int v25; // w1
  __int64 v26; // x20
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3FAD2 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GameObject__GetEnumerator__);
    unk_6E3FAD2 = 1;
  }
  v17 = a1[7];
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v17 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v17, 0);
    Photon_Pun_Demo_Asteroids_LobbyMainPanel__SetActivePanel(a1, v18);
    v20 = a1[20];
    a1 += 20;
    v19 = v20;
    if ( v20 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
              v19,
              M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Values__);
      if ( v21 != 0 )
      {
        v14 = &M_Method_System_Collections_Generic_Dictionary_int__GameObject__Clear__;
        v15 = &M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__Dispose__;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_int__object___GetEnumerator)(
          &a12,
          v21,
          M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GameObject__GetEnumerator__);
        a10 = 0;
        a11 = &a12;
        while ( 1 )
        {
          if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___MoveNext)(
                  &a12,
                  M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
              &a12,
              M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__Dispose__);
            goto LABEL_13;
          }
          if ( a14 == 0 )
            break;
          v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(a14, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v22, 0);
        }
        ((void (*)(void))unk_2D83BE0)();
      }
    }
  }
  while ( 1 )
  {
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    if ( v25 != 1 )
      break;
    v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a10 = v26;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
      a11,
      *v15);
    if ( v26 != 0 )
    {
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
      break;
    }
LABEL_13:
    if ( *a1 != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Clear)(*a1, *v14);
      *a1 = 0;
      return ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1, 0);
    }
  }
  v27 = v24;
  ((void (__fastcall *)(__int64 *))unk_2CF2860)(&a10);
  v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
  v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
  return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnPlayerEnteredRoom(v29);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public override void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x56ADF5C-0x56AE118
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnPlayerEnteredRoom(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x22
  __int64 v11; // x0
  _QWORD *v12; // x8
  __int64 v13; // x1
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0

  if ( (unk_6E3FAD3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_PlayerListEntry___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FAD3 = 1;
  }
  v4 = a1[17];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
         v4,
         M_Method_UnityEngine_Object_Instantiate_GameObject___);
  if ( v5 != 0 )
  {
    v6 = v5;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v5, 0);
    if ( a1[15] != 0 )
    {
      v8 = v7;
      v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(a1[15], 0);
      if ( v8 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__SetParent)(v8, v9, 0);
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v6, 0);
        if ( unk_6E34639 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E34639 = 1;
        }
        if ( v10 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
            v10,
            0,
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                  v6,
                  M_Method_UnityEngine_GameObject_GetComponent_PlayerListEntry___);
          if ( a2 != 0 && v11 != 0 )
          {
            v12 = *(_QWORD **)(v11 + 32);
            v13 = *(_QWORD *)(a2 + 32);
            *(_DWORD *)(v11 + 64) = *(_DWORD *)(a2 + 24);
            if ( v12 != nullptr )
            {
              (*(void (__fastcall **)(_QWORD *__return_ptr, _QWORD *, __int64, _QWORD))(*v12 + 1512LL))(
                v12,
                v12,
                v13,
                *(_QWORD *)(*v12 + 1520LL));
              v14 = a1[20];
              if ( v14 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
                  v14,
                  *(unsigned int *)(a2 + 24),
                  v6,
                  M_Method_System_Collections_Generic_Dictionary_int__GameObject__Add__);
                v15 = a1[16];
                if ( v15 != 0 )
                {
                  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v15, 0);
                  Photon_Pun_Demo_Asteroids_LobbyMainPanel__CheckPlayersReady(v16, v17, v18, v19, v20, v21, v22, v23);
                  if ( v16 != 0 )
                    JUMPOUT(0x62F1A18);
                }
              }
            }
          }
        }
      }
    }
  }
  v24 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnPlayerLeftRoom(v24);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public override void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x56AE118-0x56AE20C
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnPlayerLeftRoom(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x19
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v17; // x0

  if ( (unk_6E3FAD4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FAD4 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 160);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
             v4,
             *(unsigned int *)(a2 + 24),
             M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__);
      if ( v5 != 0 )
      {
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v5, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v6, 0);
        v7 = *(_QWORD *)(a1 + 160);
        if ( v7 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Remove)(
            v7,
            *(unsigned int *)(a2 + 24),
            M_Method_System_Collections_Generic_Dictionary_int__GameObject__Remove__);
          v8 = *(_QWORD *)(a1 + 128);
          if ( v8 != 0 )
          {
            v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v8, 0);
            Photon_Pun_Demo_Asteroids_LobbyMainPanel__CheckPlayersReady(v9, v10, v11, v12, v13, v14, v15, v16);
            if ( v9 != 0 )
              JUMPOUT(0x62F1A18);
          }
        }
      }
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnMasterClientSwitched(v17);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public override void OnMasterClientSwitched(Player newMasterClient)
// RVA 0x56AE20C-0x56AE2C4
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnMasterClientSwitched(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v14; // x0

  if ( (unk_6E3FAD5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FAD5 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( result == 0 || a2 == 0 )
    goto LABEL_12;
  if ( *(_DWORD *)(result + 24) == *(_DWORD *)(a2 + 24) )
  {
    v5 = *(_QWORD *)(a1 + 128);
    if ( v5 != 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v5, 0);
      Photon_Pun_Demo_Asteroids_LobbyMainPanel__CheckPlayersReady(v6, v7, v8, v9, v10, v11, v12, v13);
      if ( v6 != 0 )
        JUMPOUT(0x62F1A18);
    }
LABEL_12:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnPlayerPropertiesUpdate(v14);
  }
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public override void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
// RVA 0x56AE2C4-0x56AE474
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnPlayerPropertiesUpdate(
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
  __int64 v13; // x0
  __int64 *v14; // x22
  __int64 v15; // x23
  __int64 v16; // x20
  unsigned __int8 *v17; // x0
  __int64 v18; // x19
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v27; // x0

  if ( (unk_6E3FAD6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_PlayerListEntry___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IsPlayerReady);
    unk_6E3FAD6 = 1;
  }
  a9 = 0;
  a10 = 0;
  v14 = (__int64 *)(a1 + 160);
  v13 = *(_QWORD *)(a1 + 160);
  if ( v13 == 0 )
  {
    v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__GameObject__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
      v15,
      M_Method_System_Collections_Generic_Dictionary_int__GameObject___ctor__);
    *v14 = v15;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, v15);
    v13 = *v14;
  }
  if ( a2 == 0 || v13 == 0 )
    goto LABEL_18;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
          v13,
          *(unsigned int *)(a2 + 24),
          &a10,
          M_Method_System_Collections_Generic_Dictionary_int__GameObject__TryGetValue__);
  if ( (v13 & 1) == 0 )
    goto LABEL_15;
  if ( a3 == 0 )
  {
LABEL_18:
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
    goto LABEL_19;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a3,
          StringLiteral_IsPlayerReady,
          &a9,
          M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
      & 1) == 0 )
  {
LABEL_15:
    v13 = *(_QWORD *)(a1 + 128);
    if ( v13 != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v13, 0);
      v13 = Photon_Pun_Demo_Asteroids_LobbyMainPanel__CheckPlayersReady(v18, v19, v20, v21, v22, v23, v24, v25);
      if ( v18 != 0 )
        return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v18, v13 & 1, 0);
    }
    goto LABEL_18;
  }
  v13 = a10;
  if ( a10 == 0 )
    goto LABEL_18;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
          a10,
          M_Method_UnityEngine_GameObject_GetComponent_PlayerListEntry___);
  if ( v13 == 0 )
    goto LABEL_18;
  v16 = v13;
  v13 = a9;
  if ( a9 == 0 )
    goto LABEL_18;
  if ( *(_QWORD *)(*(_QWORD *)a9 + 64LL) == *(_QWORD *)(unk_6E4F630 + 64LL) )
  {
    v17 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
    Photon_Pun_Demo_Asteroids_PlayerListEntry__SetPlayerReady(v16, *v17);
    goto LABEL_15;
  }
LABEL_19:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v13);
  return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnBackButtonClicked(v27);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public void OnBackButtonClicked()
// RVA 0x56AE474-0x56AE504
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnBackButtonClicked(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v5; // x0

  if ( (unk_6E3FAD7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FAD7 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_InLobby() & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__LeaveLobby();
  }
  v2 = a1[7];
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v2, 0);
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__SetActivePanel(a1, v3);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnCreateRoomButtonClicked(v5);
  }
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public void OnCreateRoomButtonClicked()
// RVA 0x56AE504-0x56AE668
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnCreateRoomButtonClicked(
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
  __int64 v11; // x8
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x8
  char v15; // w9
  char v16; // w8
  __int64 v17; // x20
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  int v21; // w9
  __int64 v23; // x0

  if ( (unk_6E3FAD8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Room_);
    unk_6E3FAD8 = 1;
  }
  v11 = *(_QWORD *)(a1 + 72);
  BYTE4(a10) = 0;
  LODWORD(a10) = 0;
  if ( v11 == 0 )
    goto LABEL_18;
  v12 = *(_QWORD *)(v11 + 384);
  if ( v12 == 0 )
    goto LABEL_18;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Equals_0)(
          *(_QWORD *)(v11 + 384),
          **(_QWORD **)(unk_6E4F698 + 184LL),
          0)
      & 1) != 0 )
  {
    LODWORD(a10) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(1000, 10000, 0);
    v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
    v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Room_, v13, 0);
  }
  v14 = *(_QWORD *)(a1 + 80);
  if ( v14 != 0
    && ((((void (__fastcall *)(_QWORD, char *, _QWORD))System_Byte__TryParse)(
           *(_QWORD *)(v14 + 384),
           (char *)&a10 + 4,
           0),
         BYTE4(a10) >= 8u)
      ? (v15 = 8)
      : (v15 = BYTE4(a10)),
        BYTE4(a10) >= 2u ? (v16 = v15) : (v16 = 2),
        BYTE4(a10) = v16,
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomOptions_TypeInfo),
        Photon_Realtime_RoomOptions___ctor(v17),
        v17 != 0) )
  {
    v21 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
    *(_DWORD *)(v17 + 20) = BYTE4(a10);
    *(_DWORD *)(v17 + 24) = 10000;
    if ( v21 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__CreateRoom(v12, v17, 0, 0, 0, v18, v19, v20);
  }
  else
  {
LABEL_18:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnJoinRandomRoomButtonClicked(v23);
  }
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public void OnJoinRandomRoomButtonClicked()
// RVA 0x56AE668-0x56AE6DC
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnJoinRandomRoomButtonClicked(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E3FAD9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FAD9 = 1;
  }
  v2 = a1[11];
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v2, 0);
    Photon_Pun_Demo_Asteroids_LobbyMainPanel__SetActivePanel(a1, v3);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__JoinRandomRoom();
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnLeaveGameButtonClicked(v5);
  }
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public void OnLeaveGameButtonClicked()
// RVA 0x56AE6DC-0x56AE730
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnLeaveGameButtonClicked(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (unk_6E3FADA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FADA = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__LeaveRoom(1, 0, a3, a4, a5, a6, a7, a8);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public void OnLoginButtonClicked()
// RVA 0x56AE730-0x56AE824
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnLoginButtonClicked(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 LocalPlayer; // x0
  __int64 v6; // x0

  if ( (unk_6E3FADB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Player_Name_is_invalid_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FADB = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 == 0 )
    goto LABEL_13;
  v3 = *(_QWORD *)(v2 + 384);
  if ( v3 == 0 )
    goto LABEL_13;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Equals_0)(
          *(_QWORD *)(v2 + 384),
          StringLiteral_,
          0)
      & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( LocalPlayer != 0 )
  {
    Photon_Realtime_Player__set_NickName(LocalPlayer, v3);
    return Photon_Pun_PhotonNetwork__ConnectUsingSettings();
  }
  else
  {
LABEL_13:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnRoomListButtonClicked(v6);
  }
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public void OnRoomListButtonClicked()
// RVA 0x56AE824-0x56AE8B4
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnRoomListButtonClicked(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v5; // x0

  if ( (unk_6E3FADC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FADC = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_InLobby() & 1) == 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__JoinLobby();
  }
  v2 = a1[12];
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v2, 0);
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__SetActivePanel(a1, v3);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnStartGameButtonClicked(v5);
  }
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public void OnStartGameButtonClicked()
// RVA 0x56AE8B4-0x56AE950
__int64 Photon_Pun_Demo_Asteroids_LobbyMainPanel__OnStartGameButtonClicked()
{
  __int64 v0; // x0
  __int64 v1; // x3
  __int64 v2; // x4
  __int64 v3; // x5
  __int64 v4; // x6
  __int64 v5; // x7
  __int64 v6; // x0
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v19; // x0

  if ( (unk_6E3FADD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_DemoAsteroids_GameScene);
    unk_6E3FADD = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v0 != 0
    && (Photon_Realtime_Room__set_IsOpen(v0, 0, 0, v1, v2, v3, v4, v5),
        Photon_Pun_PhotonNetwork__get_CurrentRoom(),
        v6 != 0) )
  {
    Photon_Realtime_Room__set_IsVisible(v6, 0, 0, v7, v8, v9, v10, v11);
    return Photon_Pun_PhotonNetwork__LoadLevel_0(StringLiteral_DemoAsteroids_GameScene, 0, v12, v13, v14, v15, v16, v17);
  }
  else
  {
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_LobbyMainPanel__LocalPlayerPropertiesUpdated(v19);
  }
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public void LocalPlayerPropertiesUpdated()
// RVA 0x56AE950-0x56AE988
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyMainPanel__LocalPlayerPropertiesUpdated(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x19
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x0

  v1 = *(_QWORD *)(a1 + 128);
  if ( v1 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v1, 0);
    Photon_Pun_Demo_Asteroids_LobbyMainPanel__CheckPlayersReady(v2, v3, v4, v5, v6, v7, v8, v9);
    if ( v2 != 0 )
      JUMPOUT(0x62F1A18);
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_RoomListEntry__Initialize(v10);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyMainPanel :: public void .ctor()
// RVA 0x56AEA60-0x56AEA68
void Photon_Pun_Demo_Asteroids_LobbyMainPanel___ctor()
{
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


