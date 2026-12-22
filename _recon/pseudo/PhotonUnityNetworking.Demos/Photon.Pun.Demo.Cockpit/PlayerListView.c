// ===== Photon.Pun.Demo.Cockpit.PlayerListView :: public void ResetList()
// RVA 0x5692130-0x5692330
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__ResetList(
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

  if ( (unk_6E3F9F9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__PlayerListCell__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__PlayerListCell__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__PlayerListCell__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__PlayerListCell__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__PlayerListCell__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3F9F9 = 1;
  }
  v19 = *(_QWORD *)(a1 + 72);
  v18 = (__int64 *)(a1 + 72);
  v17 = v19;
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( v19 != 0 )
  {
    v14 = &M_System_Collections_Generic_Dictionary_int__PlayerListCell__TypeInfo;
    v13 = &M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell___ctor__;
    v15 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_int__PlayerListCell__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
      &a11,
      v17,
      M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__GetEnumerator__);
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
                &a11,
                M_Method_System_Collections_Generic_Dictionary_Enumerator_int__PlayerListCell__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
            &a11,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_int__PlayerListCell__Dispose__);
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
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
      a10,
      *v15);
    if ( v27 == 0 )
    {
LABEL_14:
      v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v14);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(v22, *v13);
      *v18 = v22;
      return ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v18, v22);
    }
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
  }
  ((void (__fastcall *)(__int64 *))unk_2CF27A0)(&a9);
  v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
  v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
  return Photon_Pun_Demo_Cockpit_PunCockpit__ReConnect(v29);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListView :: public void SelectPlayer(Player player)
// RVA 0x5698F98-0x5698FAC
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__SelectPlayer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int64 a15)
{
  __int64 v15; // x30
  _QWORD *v16; // x0
  __int64 v18; // x0

  v16 = *(_QWORD **)(a1 + 40);
  if ( v16 != nullptr )
    return Photon_Pun_Demo_Cockpit_PlayerDetailsController__SetPlayerTarget(
             v16,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15);
  *((_QWORD *)&a9 - 2) = v15;
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PlayerListCell__Add(v18);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListView :: private void Awake()
// RVA 0x5699408-0x5699434
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__Awake(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 48);
  if ( v1 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v1, 0) != 0 )
    JUMPOUT(0x62F1A18);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PlayerListView__OnEnable(v2);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListView :: public override void OnEnable()
// RVA 0x5699434-0x5699824
// local variable allocation has failed, the output may be wrong!
void __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__OnEnable(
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
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  _QWORD *v18; // x0
  __int64 v19; // x0
  unsigned int v20; // w21
  __int64 v21; // x20
  __int64 v22; // x22
  __int64 v23; // x23
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x19
  int v39; // w1
  __int64 v40; // x19
  __int64 v41; // x0
  __int64 v42; // x0

  if ( (unk_6E3F9F2 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Player__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Player__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_PlayerListCell___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9F2 = 1;
  }
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  Photon_Pun_MonoBehaviourPunCallbacks__OnEnable((__int64)a1, 0);
  v18 = (_QWORD *)a1[8];
  if ( v18 != nullptr )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*v18 + 1512LL))(
      v18,
      **(_QWORD **)(unk_6E4F698 + 184LL),
      *(_QWORD *)(*v18 + 1520LL));
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v19 == 0 )
      return;
    Photon_Pun_Demo_Cockpit_PlayerListView__RefreshCount(a1);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v18 != nullptr )
    {
      v18 = (_QWORD *)v18[14];
      if ( v18 != nullptr )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, _QWORD *, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
          &a10,
          v18,
          M_Method_System_Collections_Generic_Dictionary_int__Player__GetEnumerator__);
        a17 = a14;
        a15 = *(_OWORD *)&a10;
        a16 = *(_OWORD *)&a12;
        a10 = 0;
        a11 = &a15;
        while ( 1 )
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
                  &a15,
                  M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
              &a15,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__);
            return;
          }
          if ( a1[9] == 0 )
            break;
          v20 = a16;
          v21 = *((_QWORD *)&a16 + 1);
          if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_int__object___ContainsKey)() & 1) == 0 )
          {
            v22 = a1[9];
            v23 = a1[6];
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
                    v23,
                    M_Method_UnityEngine_Object_Instantiate_PlayerListCell___);
            if ( v22 == 0 )
              goto LABEL_36;
            ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
              v22,
              v20,
              v24,
              M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__set_Item__);
            v25 = a1[9];
            if ( v25 == 0 )
              goto LABEL_37;
            v26 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_int__object___get_Item)();
            if ( v26 == 0 )
              goto LABEL_33;
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v26, 0);
            v28 = a1[6];
            if ( v28 == 0 )
              goto LABEL_39;
            v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v28, 0);
            if ( v29 == 0 )
              goto LABEL_40;
            v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v29, 0);
            v31 = v30;
            if ( v27 == 0 )
              goto LABEL_38;
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v27, v30, 0, 0);
            v32 = a1[9];
            if ( v32 == 0 )
              goto LABEL_41;
            v33 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_int__object___get_Item)();
            if ( v33 == 0 )
              goto LABEL_35;
            v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v33, 0);
            if ( v34 == 0 )
              goto LABEL_42;
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v34, 1, 0);
            v35 = a1[9];
            if ( v35 == 0 )
              goto LABEL_32;
            v36 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_int__object___get_Item)();
            if ( v36 == 0 )
              goto LABEL_34;
            Photon_Pun_Demo_Cockpit_PlayerListCell__AddToList(v36, v21, 0);
          }
        }
        v35 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_32:
        v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_33:
        v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_34:
        v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
LABEL_35:
        v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_36:
        v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_37:
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_38:
        v28 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v30, v31);
LABEL_39:
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_40:
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_41:
        v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_42:
        v18 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
      }
    }
  }
  v37 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v18);
  v38 = v37;
  if ( v39 != 1 )
  {
LABEL_46:
    ((void (__fastcall *)(__int64 *))unk_296C2E4)(&a10);
    v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v38);
    v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
    Photon_Pun_Demo_Cockpit_PlayerListView__RefreshCount(v42);
    return;
  }
  v40 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v37);
  a10 = v40;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
    a11,
    M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__);
  if ( v40 != 0 )
  {
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v40);
    goto LABEL_46;
  }
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListView :: private void RefreshCount()
// RVA 0x5699824-0x56998FC
void __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__RefreshCount(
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
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3F9F7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_00);
    unk_6E3F9F7 = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v11 != 0 )
  {
    v12 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v13 != 0
      && (HIDWORD(a10) = Photon_Realtime_Room__get_PlayerCount(v13),
          v14 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__ToString_0)(
                  (char *)&a10 + 4,
                  StringLiteral_00,
                  0),
          v12 != 0) )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 1512LL))(
        v12,
        v14,
        *(_QWORD *)(*(_QWORD *)v12 + 1520LL));
    }
    else
    {
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Pun_Demo_Cockpit_PlayerListView__OnPlayerEnteredRoom(v15);
    }
  }
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListView :: public override void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x56998FC-0x5699B24
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__OnPlayerEnteredRoom(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  char v5; // w0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v15; // x0
  unsigned int v16; // w22
  __int64 v17; // x23
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (unk_6E3F9F3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_PlayerListCell___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UpdateUIPing);
    unk_6E3F9F3 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___ContainsKey)(
             v4,
             *(unsigned int *)(a2 + 24),
             M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__ContainsKey__);
      v6 = *(_QWORD *)(a1 + 72);
      if ( (v5 & 1) != 0 )
      {
        if ( v6 != 0 )
        {
          v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
                 *(_QWORD *)(a1 + 72),
                 *(unsigned int *)(a2 + 24),
                 M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__get_Item__);
          if ( v7 != 0 )
          {
            Photon_Pun_Demo_Cockpit_PlayerListCell__UpdateInfo(v7, v8, v9, v10, v11, v12, v13, v14);
            goto UnityEngine_MonoBehaviour$$StartCoroutine;
          }
        }
      }
      else
      {
        v15 = *(_QWORD *)(a1 + 48);
        if ( v15 != 0 )
        {
          v16 = *(_DWORD *)(a2 + 24);
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v15, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
                  v17,
                  M_Method_UnityEngine_Object_Instantiate_GameObject___);
          if ( v18 != 0 )
          {
            v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                    v18,
                    M_Method_UnityEngine_GameObject_GetComponent_PlayerListCell___);
            if ( v6 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
                v6,
                v16,
                v19,
                M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__set_Item__);
              v20 = *(_QWORD *)(a1 + 72);
              if ( v20 != 0 )
              {
                v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
                        v20,
                        *(unsigned int *)(a2 + 24),
                        M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__get_Item__);
                if ( v21 != 0 )
                {
                  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v21, 0);
                  if ( *(_QWORD *)(a1 + 48) != 0 )
                  {
                    v23 = v22;
                    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                            *(_QWORD *)(a1 + 48),
                            0);
                    if ( v24 != 0 )
                    {
                      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v24, 0);
                      if ( v23 != 0 )
                      {
                        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                          v23,
                          v25,
                          0,
                          0);
                        v26 = *(_QWORD *)(a1 + 72);
                        if ( v26 != 0 )
                        {
                          v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
                                  v26,
                                  *(unsigned int *)(a2 + 24),
                                  M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__get_Item__);
                          if ( v27 != 0 )
                          {
                            v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                    v27,
                                    0);
                            if ( v28 != 0 )
                            {
                              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(
                                v28,
                                1,
                                0);
                              v29 = *(_QWORD *)(a1 + 72);
                              if ( v29 != 0 )
                              {
                                v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
                                        v29,
                                        *(unsigned int *)(a2 + 24),
                                        M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__get_Item__);
                                if ( v30 != 0 )
                                {
                                  Photon_Pun_Demo_Cockpit_PlayerListCell__AddToList(v30, a2, 1);
UnityEngine_MonoBehaviour$$StartCoroutine:
                                  JUMPOUT(0x62F3900);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v31 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PlayerListView__OnMasterClientSwitched(v31);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListView :: public override void OnMasterClientSwitched(Player newMasterClient)
// RVA 0x5699B24-0x5699CC4
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__OnMasterClientSwitched(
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
  _QWORD *v14; // x20
  int v15; // w8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 result; // x0
  __int64 v26; // x0
  __int64 v27; // x19
  int v28; // w1
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0

  v14 = &M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( (unk_6E3F9F4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Player__get_Key__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9F4 = 1;
  }
  a13 = 0;
  v15 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  a11 = 0u;
  a12 = 0u;
  if ( v15 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v16 != 0 )
  {
    v16 = *(_QWORD *)(v16 + 112);
    if ( v16 != 0 )
    {
      v14 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__;
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
        &a11,
        v16,
        M_Method_System_Collections_Generic_Dictionary_int__Player__GetEnumerator__);
      a9 = 0;
      a10 = &a11;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
                &a11,
                M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
                   &a11,
                   M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__);
        if ( *(_QWORD *)(a1 + 72) == 0 )
          break;
        v17 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_int__object___get_Item)();
        if ( v17 == 0 )
          goto LABEL_15;
        Photon_Pun_Demo_Cockpit_PlayerListCell__UpdateInfo(v17, v18, v19, v20, v21, v22, v23, v24);
      }
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_15:
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    }
  }
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  v27 = v26;
  if ( v28 != 1 )
    goto LABEL_19;
  v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
  a9 = v29;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
             a10,
             *v14);
  if ( v29 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
LABEL_19:
    ((void (__fastcall *)(__int64 *))unk_296C2E4)(&a9);
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return Photon_Pun_Demo_Cockpit_PlayerListView__OnPlayerPropertiesUpdate(v31);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListView :: public override void OnPlayerPropertiesUpdate(Player target, Hashtable changedProps)
// RVA 0x5699CC4-0x5699DF0
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__OnPlayerPropertiesUpdate(__int64 a1, unsigned int *a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0

  if ( (unk_6E3F9F5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UpdateUIPing);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayerListView__missing_Player_Ui_Cell_for_);
    unk_6E3F9F5 = 1;
  }
  if ( a2 != nullptr )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( v4 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___ContainsKey)(
              v4,
              a2[6],
              M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__ContainsKey__)
          & 1) == 0 )
      {
        v14 = StringLiteral_PlayerListView__missing_Player_Ui_Cell_for_;
        v15 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD))(*(_QWORD *)a2 + 360LL))(
                a2,
                *(_QWORD *)(*(_QWORD *)a2 + 368LL));
        v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v14, v15, 0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Debug__LogWarning_0)(v16, a1, 0);
UnityEngine_MonoBehaviour$$StartCoroutine:
        JUMPOUT(0x62F3900);
      }
      v5 = *(_QWORD *)(a1 + 72);
      if ( v5 != 0 )
      {
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
               v5,
               a2[6],
               M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__get_Item__);
        if ( v6 != 0 )
        {
          Photon_Pun_Demo_Cockpit_PlayerListCell__UpdateInfo(v6, v7, v8, v9, v10, v11, v12, v13);
          goto UnityEngine_MonoBehaviour$$StartCoroutine;
        }
      }
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PlayerListView__OnPlayerLeftRoom(v17);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListView :: public override void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x5699DF0-0x5699F24
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__OnPlayerLeftRoom(__int64 a1, __int64 a2)
{
  __int64 PlayerListOthers; // x0
  char v5; // w8
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v14; // x0

  if ( (unk_6E3F9F6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Contains_Player___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UpdateUIPing);
    unk_6E3F9F6 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  PlayerListOthers = Photon_Pun_PhotonNetwork__get_PlayerListOthers();
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Contains_object_)(
         PlayerListOthers,
         a2,
         M_Method_System_Linq_Enumerable_Contains_Player___);
  v6 = *(_QWORD *)(a1 + 72);
  if ( (v5 & 1) != 0 )
  {
    if ( a2 != 0 && v6 != 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
             v6,
             *(unsigned int *)(a2 + 24),
             M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__get_Item__);
      if ( v6 != 0 )
      {
        Photon_Pun_Demo_Cockpit_PlayerListCell__UpdateInfo(v6, v7, v8, v9, v10, v11, v12, v13);
        goto UnityEngine_MonoBehaviour$$StartCoroutine;
      }
    }
  }
  else if ( a2 != 0 && v6 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
           v6,
           *(unsigned int *)(a2 + 24),
           M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__get_Item__);
    if ( v6 != 0 )
    {
      Photon_Pun_Demo_Cockpit_PlayerListCell__RemoveFromList();
      v6 = *(_QWORD *)(a1 + 72);
      if ( v6 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Remove)(
          v6,
          *(unsigned int *)(a2 + 24),
          M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell__Remove__);
UnityEngine_MonoBehaviour$$StartCoroutine:
        JUMPOUT(0x62F3900);
      }
    }
  }
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  return Photon_Pun_Demo_Cockpit_PlayerListView__UpdateUIPing(v14);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListView :: private IEnumerator UpdateUIPing()
// RVA 0x5699F24-0x5699F90
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__UpdateUIPing(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F9F8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PlayerListView__UpdateUIPing_d__13_TypeInfo);
    unk_6E3F9F8 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_PlayerListView__UpdateUIPing_d__13_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== PlayerListView.<UpdateUIPing> :: public void .ctor(int <>1__state)
// RVA 0x5699F90-0x5699FB8
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__UpdateUIPing_d__13___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListView :: public void .ctor()
// RVA 0x5699FB8-0x569A040
void __fastcall Photon_Pun_Demo_Cockpit_PlayerListView___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F9FA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__PlayerListCell__TypeInfo);
    unk_6E3F9FA = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__PlayerListCell__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_int__PlayerListCell___ctor__);
  *(_QWORD *)(a1 + 72) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v2);
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


// ===== PlayerListView.<UpdateUIPing> :: private void System.IDisposable.Dispose()
// RVA 0x569A040-0x569A044
void Photon_Pun_Demo_Cockpit_PlayerListView__UpdateUIPing_d__13__System_IDisposable_Dispose()
{
  ;
}


// ===== PlayerListView.<UpdateUIPing> :: private bool MoveNext()
// RVA 0x569A044-0x569A14C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__UpdateUIPing_d__13__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x19
  __int64 v9; // x0

  if ( (unk_6E3F9FB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Updated);
    unk_6E3F9FB = 1;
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
      v4 = *(_QWORD *)(v3 + 64);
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
      v5 = *(_QWORD *)(v3 + 64);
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
  return Photon_Pun_Demo_Cockpit_PlayerListView__UpdateUIPing_d__13__System_Collections_Generic_IEnumerator_System_Object__get_Current(v9);
}


// ===== PlayerListView.<UpdateUIPing> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x569A14C-0x569A154
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__UpdateUIPing_d__13__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PlayerListView.<UpdateUIPing> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x569A154-0x569A18C
__int64 Photon_Pun_Demo_Cockpit_PlayerListView__UpdateUIPing_d__13__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_PlayerListView__UpdateUIPing_d__13_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_PlayerListView__UpdateUIPing_d__13__System_Collections_IEnumerator_get_Current(v3);
}


// ===== PlayerListView.<UpdateUIPing> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x569A18C-0x569A194
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListView__UpdateUIPing_d__13__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


