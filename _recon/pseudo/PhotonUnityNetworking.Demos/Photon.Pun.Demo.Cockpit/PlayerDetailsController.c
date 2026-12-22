// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: public void SetPlayerTarget(Player player)
// RVA 0x5693F3C-0x5694314
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__SetPlayerTarget(
        _QWORD *a1,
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
  _QWORD *v15; // x23
  __int64 AllPlayerBuiltIntProperties; // x0
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  char v31; // w0
  __int64 Current; // x0
  __int64 v33; // x1
  __int64 v34; // x22
  __int64 v35; // x0
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x2
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 v52; // x0
  __int64 v53; // x2
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7
  __int64 v59; // x8
  __int64 v60; // x2
  __int64 v61; // x3
  __int64 v62; // x4
  __int64 v63; // x5
  __int64 v64; // x6
  __int64 v65; // x7
  char v66; // w0
  __int64 v67; // x0
  __int64 v68; // x1
  __int64 v69; // x21
  __int64 v70; // x0
  __int64 v71; // x20
  __int64 v72; // x0
  __int64 v74; // x0
  int v75; // w1
  __int64 v76; // x20
  __int64 v77; // x19
  __int64 v78; // x0
  __int64 v79; // x0

  if ( (unk_6E3F9D4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___33);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_score);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_00);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player_Number);
    unk_6E3F9D4 = 1;
  }
  a1[17] = a2;
  a15 = 0;
  HIDWORD(a12) = 0;
  a13 = 0u;
  a14 = 0u;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 17, a2);
  AllPlayerBuiltIntProperties = a1[5];
  if ( AllPlayerBuiltIntProperties != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(
      AllPlayerBuiltIntProperties,
      1,
      0);
    AllPlayerBuiltIntProperties = a1[15];
    if ( AllPlayerBuiltIntProperties != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
        AllPlayerBuiltIntProperties,
        0,
        0);
      Photon_Pun_Demo_Cockpit_PlayerDetailsController__ResetList(a1);
      AllPlayerBuiltIntProperties = Photon_Pun_Demo_Cockpit_PlayerDetailsController__GetAllPlayerBuiltIntProperties(a1);
      if ( AllPlayerBuiltIntProperties != 0 )
      {
        v15 = &M_Photon_Pun_PhotonNetwork_TypeInfo;
        ExitGames_Client_Photon_Hashtable__GetEnumerator(AllPlayerBuiltIntProperties, 0, v19, v20, v21, v22, v23, v24);
        a15 = a11;
        a13 = a9;
        a14 = a10;
        *(_QWORD *)&a9 = 0;
        *((_QWORD *)&a9 + 1) = &a13;
        while ( 1 )
        {
          ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext();
          if ( (v31 & 1) == 0 )
            break;
          Current = ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current(
                      (__int64)&a13,
                      0,
                      v25,
                      v26,
                      v27,
                      v28,
                      v29,
                      v30);
          v34 = v33;
          v35 = Photon_Pun_Demo_Cockpit_PlayerDetailsController__ParseKey(Current, Current);
          if ( v34 == 0 )
          {
            v70 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
            goto LABEL_29;
          }
          v36 = v35;
          v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 360LL))(
                  v34,
                  *(_QWORD *)(*(_QWORD *)v34 + 368LL));
          Photon_Pun_Demo_Cockpit_PlayerDetailsController__AddProperty(a1, v36, v37, a1[8]);
        }
        ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose();
        HIDWORD(a12) = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(
                         a2,
                         0,
                         v38,
                         v39,
                         v40,
                         v41,
                         v42,
                         v43);
        v44 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__ToString_0)(
                (char *)&a12 + 4,
                StringLiteral_00,
                0);
        v45 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral___33, v44, 0);
        Photon_Pun_Demo_Cockpit_PlayerDetailsController__AddProperty(a1, StringLiteral_Player_Number, v45, a1[9]);
        HIDWORD(a12) = Photon_Pun_UtilityScripts_ScoreExtensions__GetScore(a2, 0, v46, v47, v48, v49, v50, v51);
        v52 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
        AllPlayerBuiltIntProperties = Photon_Pun_Demo_Cockpit_PlayerDetailsController__AddProperty(
                                        a1,
                                        StringLiteral_score,
                                        v52,
                                        a1[10]);
        v59 = a1[17];
        if ( v59 == 0 )
          goto LABEL_30;
        AllPlayerBuiltIntProperties = *(_QWORD *)(v59 + 56);
        if ( AllPlayerBuiltIntProperties == 0 )
          goto LABEL_30;
        ExitGames_Client_Photon_Hashtable__GetEnumerator(AllPlayerBuiltIntProperties, 0, v53, v54, v55, v56, v57, v58);
        a15 = a11;
        a13 = a9;
        a14 = a10;
        *(_QWORD *)&a9 = 0;
        *((_QWORD *)&a9 + 1) = &a13;
        while ( 1 )
        {
          ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext();
          if ( (v66 & 1) == 0 )
          {
            ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose();
            goto LABEL_17;
          }
          v67 = ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current(
                  (__int64)&a13,
                  0,
                  v60,
                  v61,
                  v62,
                  v63,
                  v64,
                  v65);
          v69 = v68;
          v70 = Photon_Pun_Demo_Cockpit_PlayerDetailsController__ParseKey(v67, v67);
          if ( v69 == 0 )
            break;
          v71 = v70;
          v72 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v69 + 360LL))(
                  v69,
                  *(_QWORD *)(*(_QWORD *)v69 + 368LL));
          Photon_Pun_Demo_Cockpit_PlayerDetailsController__AddProperty(a1, v71, v72, a1[13]);
        }
LABEL_29:
        AllPlayerBuiltIntProperties = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v70);
      }
    }
  }
LABEL_30:
  while ( 1 )
  {
    v74 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(AllPlayerBuiltIntProperties);
    if ( v75 != 1 )
      break;
    v76 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v74);
    *(_QWORD *)&a9 = v76;
    ((void (*)(void))__cxa_end_catch)();
    ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose();
    if ( v76 != 0 )
    {
      v74 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v76);
      break;
    }
LABEL_17:
    a1 = (_QWORD *)a1[14];
    if ( *(_DWORD *)(*v15 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( AllPlayerBuiltIntProperties != 0 )
    {
      if ( (int)Photon_Realtime_Room__get_PlayerCount(AllPlayerBuiltIntProperties) >= 2 )
      {
        if ( *(_DWORD *)(*v15 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        AllPlayerBuiltIntProperties = Photon_Pun_PhotonNetwork__get_LocalPlayer();
        if ( AllPlayerBuiltIntProperties != 0 )
        {
          AllPlayerBuiltIntProperties = Photon_Realtime_Player__get_IsMasterClient(AllPlayerBuiltIntProperties);
          goto LABEL_26;
        }
      }
      else
      {
        AllPlayerBuiltIntProperties = 0;
LABEL_26:
        if ( a1 != nullptr )
          return ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_GameObject__SetActive)(
                   a1,
                   AllPlayerBuiltIntProperties & 1,
                   0);
      }
    }
  }
  v77 = v74;
  ((void (__fastcall *)(__int128 *))unk_2CF1EB8)(&a9);
  v78 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v77);
  v79 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v78);
  return Photon_Pun_Demo_Cockpit_PunCockpit__OnJoinRoomFailed(v79);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: private void Awake()
// RVA 0x569708C-0x56970B8
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__Awake(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 48);
  if ( v1 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v1, 0) != 0 )
    JUMPOUT(0x62F1A18);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PlayerDetailsController__OnEnable(v2);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: public override void OnEnable()
// RVA 0x56970B8-0x5697180
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  _QWORD *v4; // x20
  __int64 v6; // x0

  if ( (unk_6E3F9D2 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_PlayerDetailsController_OnPlayerNumberingChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_TypeInfo);
    unk_6E3F9D2 = 1;
  }
  Photon_Pun_MonoBehaviourPunCallbacks__OnEnable(a1, 0);
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 != 0
    && ((*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 1512LL))(
          v2,
          **(_QWORD **)(unk_6E4F698 + 184LL),
          *(_QWORD *)(*(_QWORD *)v2 + 1520LL)),
        (v3 = *(_QWORD *)(a1 + 120)) != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
    v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_TypeInfo);
    Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged___ctor(
      v4,
      a1,
      M_Method_Photon_Pun_Demo_Cockpit_PlayerDetailsController_OnPlayerNumberingChanged__);
    return Photon_Pun_UtilityScripts_PlayerNumbering__add_OnPlayerNumberingChanged((__int64)v4);
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PlayerDetailsController__OnDisable(v6);
  }
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: public override void OnDisable()
// RVA 0x5697180-0x569720C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__OnDisable(__int64 a1)
{
  _QWORD *v2; // x20

  if ( (unk_6E3F9D3 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_PlayerDetailsController_OnPlayerNumberingChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_TypeInfo);
    unk_6E3F9D3 = 1;
  }
  Photon_Pun_MonoBehaviourPunCallbacks__OnDisable(a1, 0);
  v2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_TypeInfo);
  Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged___ctor(
    v2,
    a1,
    M_Method_Photon_Pun_Demo_Cockpit_PlayerDetailsController_OnPlayerNumberingChanged__);
  return Photon_Pun_UtilityScripts_PlayerNumbering__remove_OnPlayerNumberingChanged((__int64)v2);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: public void ResetList()
// RVA 0x569720C-0x569740C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__ResetList(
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

  if ( (unk_6E3F9DC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__PropertyCell__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__PropertyCell___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__PropertyCell__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__PropertyCell__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__PropertyCell__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__PropertyCell__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__PropertyCell__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3F9DC = 1;
  }
  v19 = *(_QWORD *)(a1 + 128);
  v18 = (__int64 *)(a1 + 128);
  v17 = v19;
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( v19 != 0 )
  {
    v14 = &M_System_Collections_Generic_Dictionary_string__PropertyCell__TypeInfo;
    v13 = &M_Method_System_Collections_Generic_Dictionary_string__PropertyCell___ctor__;
    v15 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_string__PropertyCell__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
      &a11,
      v17,
      M_Method_System_Collections_Generic_Dictionary_string__PropertyCell__GetEnumerator__);
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
                &a11,
                M_Method_System_Collections_Generic_Dictionary_Enumerator_string__PropertyCell__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
            &a11,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_string__PropertyCell__Dispose__);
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
  ((void (__fastcall *)(__int64 *))unk_2CF2710)(&a9);
  v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
  v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
  return Photon_Pun_Demo_Cockpit_PlayerDetailsController__GetAllPlayerBuiltIntProperties(v29);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: private Hashtable GetAllPlayerBuiltIntProperties()
// RVA 0x569740C-0x5697660
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__GetAllPlayerBuiltIntProperties(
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
        __int64 a12)
{
  __int64 v13; // x19
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 v24; // x20
  __int64 v26; // x0
  __int64 v27; // x1

  if ( (unk_6E3F9DD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IsLocal);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_NickName);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IsMasterClient);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ID);
    unk_6E3F9DD = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  v20 = *(_QWORD *)(a1 + 136);
  if ( v20 != 0 )
  {
    HIDWORD(a12) = *(_DWORD *)(v20 + 24);
    v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
    if ( v13 == 0 )
      goto LABEL_16;
    ExitGames_Client_Photon_Hashtable__set_Item();
    if ( *(_QWORD *)(a1 + 136) == 0 )
      goto LABEL_16;
    v21 = ExitGames_Client_Photon_Hashtable__set_Item_0(v13, 0xFDu);
    if ( *(_QWORD *)(a1 + 136) == 0 )
      goto LABEL_16;
    ExitGames_Client_Photon_Hashtable__set_Item();
    v22 = *(_QWORD *)(a1 + 136);
    if ( v22 == 0 )
      goto LABEL_16;
    LOBYTE(a12) = *(_BYTE *)(v22 + 28);
    ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a12);
    ExitGames_Client_Photon_Hashtable__set_Item();
    v23 = *(_QWORD *)(a1 + 136);
    if ( v23 == 0
      || (BYTE4(a10) = *(_BYTE *)(v23 + 48),
          ((void (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4),
          ExitGames_Client_Photon_Hashtable__set_Item_0(v13, 0xFEu),
          (v21 = *(_QWORD *)(a1 + 136)) == 0) )
    {
LABEL_16:
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
      return Photon_Pun_Demo_Cockpit_PlayerDetailsController__ParseKey(v26, v27);
    }
    LOBYTE(a10) = Photon_Realtime_Player__get_IsMasterClient(v21);
    ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
    ExitGames_Client_Photon_Hashtable__set_Item();
  }
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v24 = Photon_Realtime_Extensions__ToStringFull(v13, 0, v14, v15, v16, v17, v18, v19);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v24, 0);
  return v13;
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: private string ParseKey(object key)
// RVA 0x5697660-0x5697794
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__ParseKey(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x22
  __int64 v5; // x0
  int v6; // w8
  void *v7; // x8
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3

  if ( (unk_6E3F9D6 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_UserId);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PlayerName);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Inactive);
    unk_6E3F9D6 = 1;
  }
  if ( a2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a2, 0);
    v4 = unk_6E4F620;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v4 + 32, 0);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v3, v5, 0) & 1) == 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(
               a2,
               *(_QWORD *)(*(_QWORD *)a2 + 368LL));
    if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) == *(_QWORD *)(unk_6E4F620 + 64LL) )
    {
      v6 = *(unsigned __int8 *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a2);
      switch ( v6 )
      {
        case 253:
          v7 = &StringLiteral_UserId;
          return *(_QWORD *)v7;
        case 254:
          v7 = &StringLiteral_Inactive;
          return *(_QWORD *)v7;
        case 255:
          v7 = &StringLiteral_PlayerName;
          return *(_QWORD *)v7;
        default:
          break;
      }
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(
               a2,
               *(_QWORD *)(*(_QWORD *)a2 + 368LL));
    }
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a2);
  return Photon_Pun_Demo_Cockpit_PlayerDetailsController__AddProperty(v9, v10, v11, v12);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: private void AddProperty(string property, string value, Transform parent)
// RVA 0x5697794-0x56978AC
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__AddProperty(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // x23
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3

  if ( (unk_6E3F9D5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__PropertyCell__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_PropertyCell___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3F9D5 = 1;
  }
  v8 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
         v8,
         M_Method_UnityEngine_Object_Instantiate_PropertyCell___);
  v10 = *(_QWORD *)(a1 + 128);
  if ( v10 != 0
    && (v11 = v9,
        v9 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
               v10,
               a2,
               v9,
               M_Method_System_Collections_Generic_Dictionary_string__PropertyCell__Add__),
        v11 != 0)
    && (v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v11, 0)) != 0
    && (((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v9, a4, 0, 0),
        (v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v11, 0)) != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v9, 1, 0);
    v12 = v11;
    v13 = a2;
    v14 = a3;
    v15 = 0;
  }
  else
  {
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
  }
  return Photon_Pun_Demo_Cockpit_PropertyCell__AddToList(v12, v13, v14, v15);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: public void KickOutPlayer()
// RVA 0x56979A0-0x56979FC
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__KickOutPlayer(__int64 a1)
{
  __int64 v2; // x19

  if ( (unk_6E3F9D7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9D7 = 1;
  }
  v2 = *(_QWORD *)(a1 + 136);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__CloseConnection(v2);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: public void SetAsMaster()
// RVA 0x56979FC-0x5697A58
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__SetAsMaster(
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
  __int64 v11; // x19

  if ( (unk_6E3F9D8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F9D8 = 1;
  }
  v11 = *(_QWORD *)(a1 + 136);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__SetMasterClient(v11, 0, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: public override void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x5697A58-0x5697AAC
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__OnPlayerLeftRoom(__int64 a1)
{
  __int64 v2; // x0

  if ( *(_QWORD *)(a1 + 120) != 0 )
  {
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
    if ( *(_QWORD *)(a1 + 40) != 0 )
      JUMPOUT(0x62F1A18);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PlayerDetailsController__OnMasterClientSwitched(v2);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: public override void OnMasterClientSwitched(Player newMasterClient)
// RVA 0x5697AAC-0x5697AD4
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__OnMasterClientSwitched(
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
  __int64 v10; // x0

  if ( *(_QWORD *)(a1 + 112) != 0 )
    JUMPOUT(0x62F1A18);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PlayerDetailsController__OnPlayerPropertiesUpdate(v10);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: public override void OnPlayerPropertiesUpdate(Player target, Hashtable changedProps)
// RVA 0x5697AD4-0x5697D08
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__OnPlayerPropertiesUpdate(
        __int64 *a1,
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
  __int64 v20; // x8
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  char v27; // w0
  __int64 Current; // x0
  __int64 v29; // x1
  __int64 v30; // x20
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x21
  __int64 v36; // x0
  __int64 v37; // x1
  __int64 v38; // x0
  __int64 v40; // x0
  int v41; // w1
  __int64 v42; // x20
  __int64 v43; // x19
  __int64 v44; // x0
  __int64 v45; // x0

  if ( (unk_6E3F9D9 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__PropertyCell__ContainsKey__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__PropertyCell__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UpdateUIPing);
    unk_6E3F9D9 = 1;
  }
  v20 = a1[17];
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  if ( v20 != 0 && a2 != 0 )
  {
    if ( *(_DWORD *)(v20 + 24) != *(_DWORD *)(a2 + 24) )
      return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine)(
               a1,
               StringLiteral_UpdateUIPing,
               0);
    if ( a3 != 0 )
    {
      ExitGames_Client_Photon_Hashtable__GetEnumerator(a3, 0, a3, a4, a5, a6, a7, a8);
      a15 = *(_OWORD *)&a10;
      a16 = *(_OWORD *)&a12;
      a17 = a14;
      a10 = 0;
      a11 = &a15;
      while ( 1 )
      {
        ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext();
        if ( (v27 & 1) == 0 )
        {
          ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose();
          return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine)(
                   a1,
                   StringLiteral_UpdateUIPing,
                   0);
        }
        Current = ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current(
                    (__int64)&a15,
                    0,
                    v21,
                    v22,
                    v23,
                    v24,
                    v25,
                    v26);
        v30 = v29;
        v31 = Photon_Pun_Demo_Cockpit_PlayerDetailsController__ParseKey(Current, Current);
        if ( a1[16] == 0 )
          break;
        v32 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___ContainsKey)();
        if ( (v32 & 1) != 0 )
        {
          v33 = a1[16];
          if ( v33 == 0 )
            goto LABEL_21;
          v34 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
          if ( v30 == 0 )
            goto LABEL_22;
          v35 = v34;
          v36 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 360LL))(
                  v30,
                  *(_QWORD *)(*(_QWORD *)v30 + 368LL));
          v37 = v36;
          if ( v35 == 0 )
            goto LABEL_20;
          Photon_Pun_Demo_Cockpit_PropertyCell__UpdateInfo(v35);
        }
        else
        {
          if ( v30 == 0 )
            goto LABEL_23;
          v38 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 360LL))(
                  v30,
                  *(_QWORD *)(*(_QWORD *)v30 + 368LL));
          Photon_Pun_Demo_Cockpit_PlayerDetailsController__AddProperty((__int64)a1, v31, v38, a1[13]);
        }
      }
      v36 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
      v33 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v36, v37);
LABEL_21:
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_22:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_23:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v32);
    }
  }
  v40 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v41 == 1 )
  {
    v42 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v40);
    a10 = v42;
    ((void (*)(void))__cxa_end_catch)();
    ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose();
    if ( v42 != 0 )
    {
      v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v42);
      goto LABEL_27;
    }
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine)(
             a1,
             StringLiteral_UpdateUIPing,
             0);
  }
LABEL_27:
  v43 = v40;
  ((void (__fastcall *)(__int64 *))unk_2CF1EB8)(&a10);
  v44 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v43);
  v45 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v44);
  return Photon_Pun_Demo_Cockpit_PropertyCell__UpdateInfo(v45);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: private void OnPlayerNumberingChanged()
// RVA 0x5697DFC-0x5697EF0
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__OnPlayerNumberingChanged(
        __int64 result,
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
  __int64 v10; // x19
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x19
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0
  __int64 v23; // x0

  v10 = result;
  if ( (unk_6E3F9DA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__PropertyCell__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___33);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_00);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player_Number);
    unk_6E3F9DA = 1;
  }
  v11 = *(_QWORD *)(v10 + 136);
  HIDWORD(a10) = 0;
  if ( v11 != 0 )
  {
    v12 = *(_QWORD *)(v10 + 128);
    if ( v12 != 0
      && (v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                  v12,
                  StringLiteral_Player_Number,
                  M_Method_System_Collections_Generic_Dictionary_string__PropertyCell__get_Item__),
          v14 = *(_QWORD *)(v10 + 136),
          v15 = v13,
          HIDWORD(a10) = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(
                           v14,
                           0,
                           v16,
                           v17,
                           v18,
                           v19,
                           v20,
                           v21),
          v22 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__ToString_0)(
                  (char *)&a10 + 4,
                  StringLiteral_00,
                  0),
          ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral___33, v22, 0),
          v15 != 0) )
    {
      return Photon_Pun_Demo_Cockpit_PropertyCell__UpdateInfo(v15);
    }
    else
    {
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_Cockpit_PlayerDetailsController__UpdateUIPing(v23);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: private IEnumerator UpdateUIPing()
// RVA 0x5697EF0-0x5697F5C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__UpdateUIPing(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F9DB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PlayerDetailsController__UpdateUIPing_d__25_TypeInfo);
    unk_6E3F9DB = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_PlayerDetailsController__UpdateUIPing_d__25_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== PlayerDetailsController.<UpdateUIPing> :: public void .ctor(int <>1__state)
// RVA 0x5697F5C-0x5697F84
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__UpdateUIPing_d__25___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PlayerDetailsController :: public void .ctor()
// RVA 0x5697F84-0x569800C
void __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F9DE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__PropertyCell___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__PropertyCell__TypeInfo);
    unk_6E3F9DE = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__PropertyCell__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_string__PropertyCell___ctor__);
  *(_QWORD *)(a1 + 128) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v2);
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


// ===== PlayerDetailsController.<UpdateUIPing> :: private void System.IDisposable.Dispose()
// RVA 0x569800C-0x5698010
void Photon_Pun_Demo_Cockpit_PlayerDetailsController__UpdateUIPing_d__25__System_IDisposable_Dispose()
{
  ;
}


// ===== PlayerDetailsController.<UpdateUIPing> :: private bool MoveNext()
// RVA 0x5698010-0x5698118
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__UpdateUIPing_d__25__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x19
  __int64 v9; // x0

  if ( (unk_6E3F9DF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Updated);
    unk_6E3F9DF = 1;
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
  return Photon_Pun_Demo_Cockpit_PlayerDetailsController__UpdateUIPing_d__25__System_Collections_Generic_IEnumerator_System_Object__get_Current(v9);
}


// ===== PlayerDetailsController.<UpdateUIPing> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x5698118-0x5698120
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__UpdateUIPing_d__25__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PlayerDetailsController.<UpdateUIPing> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x5698120-0x5698158
__int64 Photon_Pun_Demo_Cockpit_PlayerDetailsController__UpdateUIPing_d__25__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_PlayerDetailsController__UpdateUIPing_d__25_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_PlayerDetailsController__UpdateUIPing_d__25__System_Collections_IEnumerator_get_Current(v3);
}


// ===== PlayerDetailsController.<UpdateUIPing> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x5698158-0x5698160
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerDetailsController__UpdateUIPing_d__25__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


