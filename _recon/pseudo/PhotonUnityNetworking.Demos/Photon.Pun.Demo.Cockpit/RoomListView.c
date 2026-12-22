// ===== Photon.Pun.Demo.Cockpit.RoomListView :: public void ResetList()
// RVA 0x5691844-0x5691A4C
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListView__ResetList(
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

  if ( (unk_6E3FA1A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomListCell__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomListCell___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__RoomListCell__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__RoomListCell__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__RoomListCell__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__RoomListCell__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__RoomListCell__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA1A = 1;
  }
  v19 = *(_QWORD *)(a1 + 96);
  v18 = (__int64 *)(a1 + 96);
  v17 = v19;
  a13 = 0;
  *((_BYTE *)v18 - 8) = 1;
  a11 = 0u;
  a12 = 0u;
  if ( v19 != 0 )
  {
    v14 = &M_System_Collections_Generic_Dictionary_string__RoomListCell__TypeInfo;
    v13 = &M_Method_System_Collections_Generic_Dictionary_string__RoomListCell___ctor__;
    v15 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_string__RoomListCell__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
      &a11,
      v17,
      M_Method_System_Collections_Generic_Dictionary_string__RoomListCell__GetEnumerator__);
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
                &a11,
                M_Method_System_Collections_Generic_Dictionary_Enumerator_string__RoomListCell__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
            &a11,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_string__RoomListCell__Dispose__);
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
  ((void (__fastcall *)(__int64 *))unk_2CF2830)(&a9);
  v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
  v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
  return Photon_Pun_Demo_Cockpit_PunCockpit__CreateRoom(v29);
}


// ===== Photon.Pun.Demo.Cockpit.RoomListView :: public void OnJoinedLobbyCallBack()
// RVA 0x5693500-0x5693540
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListView__OnJoinedLobbyCallBack(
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
  __int64 v11; // x0
  _QWORD *v13; // x0
  __int64 v14; // x1

  v11 = *(_QWORD *)(a1 + 64);
  *(_BYTE *)(a1 + 88) = 1;
  if ( v11 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 1512LL))(
             v11,
             **(_QWORD **)(unk_6E4F698 + 184LL),
             *(_QWORD *)(*(_QWORD *)v11 + 1520LL));
  *(&a9 - 2) = v9;
  v13 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_FriendListView__SetFriendDetails(v13, v14);
}


// ===== Photon.Pun.Demo.Cockpit.RoomListView :: public void OnRoomCellJoinButtonClick(string roomName)
// RVA 0x569B144-0x569B19C
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListView__OnRoomCellJoinButtonClick(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7

  if ( (unk_6E3FA16 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__Invoke__);
    unk_6E3FA16 = 1;
  }
  if ( *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x435FF74);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_RoomListCell__AddToList(v2, v3, v4, v5, v6, v7, v8, v9);
}


// ===== Photon.Pun.Demo.Cockpit.RoomListView :: public override void OnEnable()
// RVA 0x569B6D8-0x569B770
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListView__OnEnable(_QWORD *a1)
{
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v14; // x0

  Photon_Pun_MonoBehaviourPunCallbacks__OnEnable((__int64)a1, 0);
  Photon_Pun_Demo_Cockpit_RoomListView__ResetList((__int64)a1, v2, v3, v4, v5, v6, v7, v8);
  v9 = a1[6];
  if ( v9 != 0 )
  {
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v9, 0);
    if ( v10 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v10, 0, 0);
      v11 = a1[7];
      if ( v11 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 1512LL))(
          v11,
          **(_QWORD **)(unk_6E4F698 + 184LL),
          *(_QWORD *)(*(_QWORD *)v11 + 1520LL));
        v12 = a1[8];
        if ( v12 != 0 )
          return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 1512LL))(
                   v12,
                   **(_QWORD **)(unk_6E4F698 + 184LL),
                   *(_QWORD *)(*(_QWORD *)v12 + 1520LL));
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_RoomListView__OnRoomListUpdate(v14);
}


// ===== Photon.Pun.Demo.Cockpit.RoomListView :: public override void OnRoomListUpdate(List<RoomInfo> roomList)
// RVA 0x569B770-0x569BC84
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListView__OnRoomListUpdate(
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
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x21
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x22
  __int64 v27; // x23
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  __int64 v46; // x0
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  __int64 result; // x0
  __int64 v54; // x0
  __int64 v55; // x20
  int v56; // w1
  __int64 v57; // x20
  __int64 v58; // x0
  __int64 v59; // x0

  if ( (unk_6E3FA17 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomListCell__ContainsKey__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomListCell__Remove__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomListCell__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomListCell__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RoomInfo__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RoomInfo__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RoomInfo__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RoomInfo__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RoomInfo__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_RoomListCell___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Matching__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Updated);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_clearStatus);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_Room_found_in_lobby_);
    unk_6E3FA17 = 1;
  }
  v16 = *(_QWORD *)(a1 + 56);
  a13 = 0u;
  a14 = 0;
  if ( v16 != 0 )
  {
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 1512LL))(
            v16,
            StringLiteral_Updated,
            *(_QWORD *)(*(_QWORD *)v16 + 1520LL));
    if ( a2 != 0 )
    {
      if ( *(_DWORD *)(a2 + 24) == 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v16 = Photon_Pun_PhotonNetwork__get_InLobby();
        if ( (v16 & 1) == 0 )
        {
          v17 = *(_QWORD *)(a1 + 72);
          if ( v17 == 0 )
            goto LABEL_61;
          v18 = *(_QWORD *)(a1 + 80);
          if ( v18 == 0 )
            goto LABEL_61;
          v19 = *(_QWORD *)(a1 + 64);
          v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_5)(
                  StringLiteral_No_Room_found_in_lobby_,
                  *(_QWORD *)(v17 + 384),
                  StringLiteral__Matching__,
                  *(_QWORD *)(v18 + 384),
                  0);
          if ( v19 == 0 )
            goto LABEL_61;
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 1512LL))(
            v19,
            v16,
            *(_QWORD *)(*(_QWORD *)v19 + 1520LL));
        }
      }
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
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_RoomInfo__Dispose__);
          goto LABEL_42;
        }
        v20 = a14;
        if ( a14 == 0 )
          break;
        v21 = *(_QWORD *)(a1 + 96);
        if ( v21 == 0 )
          goto LABEL_44;
        if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___ContainsKey)() & 1) != 0 )
        {
          v22 = *(_QWORD *)(a1 + 96);
          if ( *(_BYTE *)(v20 + 16) != 0 )
          {
            if ( v22 == 0 )
              goto LABEL_47;
            v23 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
            if ( v23 == 0 )
              goto LABEL_45;
            Photon_Pun_Demo_Cockpit_RoomListCell__RemoveFromList();
            v24 = *(_QWORD *)(a1 + 96);
            if ( v24 == 0 )
              goto LABEL_46;
            ((void (*)(void))System_Collections_Generic_Dictionary_object__object___Remove)();
          }
          else
          {
            if ( v22 == 0 )
              goto LABEL_55;
            v46 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
            if ( v46 == 0 )
              goto LABEL_53;
            Photon_Pun_Demo_Cockpit_RoomListCell__RefreshInfo(v46, v20, v47, v48, v49, v50, v51, v52);
          }
        }
        else if ( *(_BYTE *)(v20 + 16) == 0 )
        {
          v25 = *(_QWORD *)(a1 + 96);
          v26 = *(_QWORD *)(v20 + 64);
          v27 = *(_QWORD *)(a1 + 48);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
                  v27,
                  M_Method_UnityEngine_Object_Instantiate_RoomListCell___);
          if ( v25 == 0 )
            goto LABEL_56;
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
            v25,
            v26,
            v28,
            M_Method_System_Collections_Generic_Dictionary_string__RoomListCell__set_Item__);
          v29 = *(_QWORD *)(a1 + 96);
          if ( v29 == 0 )
            goto LABEL_50;
          v30 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
          if ( v30 == 0 )
            goto LABEL_52;
          v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v30, 0);
          if ( v31 == 0 )
            goto LABEL_58;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v31, 1, 0);
          v32 = *(_QWORD *)(a1 + 96);
          if ( v32 == 0 )
            goto LABEL_59;
          v33 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
          if ( v33 == 0 )
            goto LABEL_49;
          v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v33, 0);
          v35 = *(_QWORD *)(a1 + 48);
          if ( v35 == 0 )
            goto LABEL_57;
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v35, 0);
          if ( v36 == 0 )
            goto LABEL_60;
          v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v36, 0);
          v38 = v37;
          if ( v34 == 0 )
            goto LABEL_54;
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v34, v37, 0, 0);
          v39 = *(_QWORD *)(a1 + 96);
          if ( v39 == 0 )
            goto LABEL_48;
          v40 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
          if ( v40 == 0 )
            goto LABEL_51;
          Photon_Pun_Demo_Cockpit_RoomListCell__AddToList(v40, v20, *(_BYTE *)(a1 + 88) == 0, v41, v42, v43, v44, v45);
        }
      }
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_44:
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_45:
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_46:
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_47:
      v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_48:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_49:
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_50:
      v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_51:
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_52:
      v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_53:
      v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_54:
      v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v37, v38);
LABEL_55:
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_56:
      v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_57:
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_58:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_59:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_60:
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
    }
  }
LABEL_61:
  v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  v55 = v54;
  if ( v56 == 1 )
  {
    v57 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v54);
    a10 = v57;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_RoomInfo__Dispose__);
    if ( v57 == 0 )
    {
LABEL_42:
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine)(
                 a1,
                 StringLiteral_clearStatus,
                 0);
      *(_BYTE *)(a1 + 88) = 0;
      return result;
    }
    v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v57);
  }
  ((void (__fastcall *)(__int64 *))unk_2CF2800)(&a10);
  v58 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v55);
  v59 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v58);
  return Photon_Pun_Demo_Cockpit_RoomListView__clearStatus(v59);
}


// ===== Photon.Pun.Demo.Cockpit.RoomListView :: private IEnumerator clearStatus()
// RVA 0x569BC84-0x569BCF0
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListView__clearStatus(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA18 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_RoomListView__clearStatus_d__12_TypeInfo);
    unk_6E3FA18 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_RoomListView__clearStatus_d__12_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== RoomListView.<clearStatus> :: public void .ctor(int <>1__state)
// RVA 0x569BCF0-0x569BD18
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListView__clearStatus_d__12___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.RoomListView :: public void GetRoomList()
// RVA 0x569BD18-0x569BEC0
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListView__GetRoomList(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 CustomRoomList; // x0
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x21
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x8
  __int64 v22; // x21
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x19
  __int64 v27; // x0

  if ( (unk_6E3FA19 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_TypedLobby_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_looking_for_Rooms_in_Lobby__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cockpit__GetCustomRoomList___matchmaking_against__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___SqlLobby_using_query____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Matching___);
    unk_6E3FA19 = 1;
  }
  CustomRoomList = Photon_Pun_Demo_Cockpit_RoomListView__ResetList((__int64)a1, a2, a3, a4, a5, a6, a7, a8);
  v10 = a1[9];
  if ( v10 != 0 )
  {
    v11 = *(_QWORD *)(v10 + 384);
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_TypedLobby_TypeInfo);
    CustomRoomList = Photon_Realtime_TypedLobby___ctor_0(v12, v11, 2);
    v13 = a1[9];
    if ( v13 != 0 )
    {
      v14 = a1[10];
      if ( v14 != 0 )
      {
        v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_5)(
                StringLiteral_Cockpit__GetCustomRoomList___matchmaking_against__,
                *(_QWORD *)(v13 + 384),
                StringLiteral___SqlLobby_using_query____,
                *(_QWORD *)(v14 + 384),
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        CustomRoomList = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v15, 0);
        v21 = a1[10];
        if ( v21 != 0 )
        {
          v22 = *(_QWORD *)(v21 + 384);
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          CustomRoomList = Photon_Pun_PhotonNetwork__GetCustomRoomList(v12, v22, 0, v16, v17, v18, v19, v20);
          v23 = a1[9];
          if ( v23 != 0 )
          {
            v24 = a1[10];
            if ( v24 != 0 )
            {
              v25 = a1[8];
              CustomRoomList = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_5)(
                                 StringLiteral_looking_for_Rooms_in_Lobby__,
                                 *(_QWORD *)(v23 + 384),
                                 StringLiteral___Matching___,
                                 *(_QWORD *)(v24 + 384),
                                 0);
              if ( v25 != 0 )
                return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 1512LL))(
                         v25,
                         CustomRoomList,
                         *(_QWORD *)(*(_QWORD *)v25 + 1520LL));
            }
          }
        }
      }
    }
  }
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(CustomRoomList);
  return Photon_Pun_Demo_Cockpit_RoomListView___ctor(v27);
}


// ===== Photon.Pun.Demo.Cockpit.RoomListView :: public void .ctor()
// RVA 0x569BEC0-0x569BF50
void __fastcall Photon_Pun_Demo_Cockpit_RoomListView___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E3FA1B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__RoomListCell___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__RoomListCell__TypeInfo);
    unk_6E3FA1B = 1;
  }
  v2 = M_System_Collections_Generic_Dictionary_string__RoomListCell__TypeInfo;
  *(_BYTE *)(a1 + 88) = 1;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v3,
    M_Method_System_Collections_Generic_Dictionary_string__RoomListCell___ctor__);
  *(_QWORD *)(a1 + 96) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v3);
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


// ===== RoomListView.OnJoinRoomEvent :: public void .ctor()
// RVA 0x569BF50-0x569BF98
void Photon_Pun_Demo_Cockpit_RoomListView_OnJoinRoomEvent___ctor()
{
  if ( (unk_6E3FA1C & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string___ctor__);
    unk_6E3FA1C = 1;
  }
  JUMPOUT(0x435FCF4);
}


// ===== RoomListView.<clearStatus> :: private void System.IDisposable.Dispose()
// RVA 0x569BF98-0x569BF9C
void Photon_Pun_Demo_Cockpit_RoomListView__clearStatus_d__12__System_IDisposable_Dispose()
{
  ;
}


// ===== RoomListView.<clearStatus> :: private bool MoveNext()
// RVA 0x569BF9C-0x569C070
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListView__clearStatus_d__12__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v7; // x0

  if ( (unk_6E3FA1D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E3FA1D = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v5, 0, 1.0);
    *(_QWORD *)(a1 + 24) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v5);
    *(_DWORD *)(a1 + 16) = 1;
    return v2 == 0;
  }
  if ( v2 != 1 )
    return v2 == 0;
  v3 = *(_QWORD *)(a1 + 32);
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
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_RoomListView__clearStatus_d__12__System_Collections_Generic_IEnumerator_System_Object__get_Current(v7);
}


// ===== RoomListView.<clearStatus> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x569C070-0x569C078
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListView__clearStatus_d__12__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== RoomListView.<clearStatus> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x569C078-0x569C0B0
__int64 Photon_Pun_Demo_Cockpit_RoomListView__clearStatus_d__12__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_RoomListView__clearStatus_d__12_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_RoomListView__clearStatus_d__12__System_Collections_IEnumerator_get_Current(v3);
}


// ===== RoomListView.<clearStatus> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x569C0B0-0x569C0B8
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListView__clearStatus_d__12__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


