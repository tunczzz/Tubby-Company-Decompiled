// ===== Photon.Realtime.RoomInfo :: protected internal void .ctor(string roomName, Hashtable roomProperties)
// RVA 0x566A110-0x566A1C0
void __fastcall Photon_Realtime_RoomInfo___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x22

  if ( (unk_6E3F805 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F805 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  *(_QWORD *)(a1 + 24) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v6);
  *(_WORD *)(a1 + 56) = 257;
  *(_BYTE *)(a1 + 58) = 1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 376LL))(a1, a3, *(_QWORD *)(*(_QWORD *)a1 + 384LL));
  *(_QWORD *)(a1 + 64) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.RoomInfo :: protected internal virtual void InternalCacheProperties(Hashtable propertiesToCache)
// RVA 0x566A264-0x566A754
__int64 __fastcall Photon_Realtime_RoomInfo__InternalCacheProperties(__int64 result, __int64 a2)
{
  __int64 v2; // x22
  _QWORD *v3; // x23
  __int64 v4; // x21
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  __int64 Item_0; // x0
  int v14; // w8
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 v52; // x0
  __int64 v53; // x1
  __int64 v54; // x0
  __int64 v55; // x3
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x1
  __int64 v64; // x3
  __int64 v65; // x4
  __int64 v66; // x5
  __int64 v67; // x6
  __int64 v68; // x7
  __int64 v69; // x3
  __int64 v70; // x4
  __int64 v71; // x5
  __int64 v72; // x6
  __int64 v73; // x7
  __int64 v74; // x21
  __int64 v75; // x2
  __int64 v76; // x3
  __int64 v77; // x4
  __int64 v78; // x5
  __int64 v79; // x6
  __int64 v80; // x7
  __int64 v81; // x0
  __int64 v82; // x1
  __int64 v83; // x2
  __int64 v84; // x3

  v4 = 115601408;
  v6 = result;
  if ( (unk_6E3F809 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E3F809 = 1;
  }
  if ( a2 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
               a2,
               M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    if ( (_DWORD)result != 0 )
    {
      v7 = *(_QWORD *)(v6 + 24);
      if ( v7 == 0 )
        goto LABEL_59;
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 312LL))(
                 v7,
                 a2,
                 *(_QWORD *)(*(_QWORD *)v7 + 320LL));
      if ( (result & 1) != 0 )
        return result;
      if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xFBu) & 1) != 0 )
      {
        Item_0 = ExitGames_Client_Photon_Hashtable__get_Item_0(a2, 251, 0, v8, v9, v10, v11, v12);
        if ( Item_0 == 0 )
          goto LABEL_59;
        if ( *(_QWORD *)(*(_QWORD *)Item_0 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
          goto LABEL_60;
        result = ((__int64 (*)(void))unk_2D83AC0)();
        v14 = *(unsigned __int8 *)result;
        *(_BYTE *)(v6 + 16) = v14;
        if ( v14 != 0 )
          return result;
      }
      if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xF3u) & 1) != 0 )
      {
        v20 = a2;
        v21 = 243;
      }
      else
      {
        if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xFFu) & 1) == 0 )
        {
LABEL_19:
          if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xFDu) & 1) != 0 )
          {
            Item_0 = ExitGames_Client_Photon_Hashtable__get_Item_0(a2, 253, 0, v22, v23, v24, v25, v26);
            if ( Item_0 == 0 )
              goto LABEL_59;
            if ( *(_QWORD *)(*(_QWORD *)Item_0 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
              goto LABEL_60;
            *(_BYTE *)(v6 + 56) = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
          }
          if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xFEu) & 1) != 0 )
          {
            Item_0 = ExitGames_Client_Photon_Hashtable__get_Item_0(a2, 254, 0, v27, v28, v29, v30, v31);
            if ( Item_0 == 0 )
              goto LABEL_59;
            if ( *(_QWORD *)(*(_QWORD *)Item_0 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
              goto LABEL_60;
            *(_BYTE *)(v6 + 57) = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
          }
          if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xFCu) & 1) != 0 )
          {
            v4 = ExitGames_Client_Photon_Hashtable__get_Item_0(a2, 252, 0, v32, v33, v34, v35, v36);
            if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Convert_TypeInfo);
            *(_DWORD *)(v6 + 88) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToInt32)(v4, 0);
          }
          if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xF9u) & 1) != 0 )
          {
            Item_0 = ExitGames_Client_Photon_Hashtable__get_Item_0(a2, 249, 0, v37, v38, v39, v40, v41);
            if ( Item_0 == 0 )
              goto LABEL_59;
            if ( *(_QWORD *)(*(_QWORD *)Item_0 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
              goto LABEL_60;
            *(_BYTE *)(v6 + 58) = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
          }
          if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xF8u) & 1) != 0 )
          {
            Item_0 = ExitGames_Client_Photon_Hashtable__get_Item_0(a2, 248, 0, v42, v43, v44, v45, v46);
            if ( Item_0 == 0 )
              goto LABEL_59;
            if ( *(_QWORD *)(*(_QWORD *)Item_0 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
              goto LABEL_60;
            *(_DWORD *)(v6 + 72) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
          }
          if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xFAu) & 1) != 0 )
          {
            v4 = ExitGames_Client_Photon_Hashtable__get_Item_0(a2, 250, 0, v47, v48, v49, v50, v51);
            v3 = &M_string___TypeInfo;
            v52 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_string___TypeInfo);
            v53 = M_string___TypeInfo;
            *(_QWORD *)(v6 + 80) = v52;
            v2 = v6 + 80;
            v54 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v4, v53);
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 80, v54);
          }
          if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xF7u) & 1) != 0 )
          {
            v60 = ExitGames_Client_Photon_Hashtable__get_Item_0(a2, 247, 0, v55, v56, v57, v58, v59);
            if ( v60 != 0 )
            {
              v4 = v60;
              v3 = &M_string___TypeInfo;
              v2 = M_string___TypeInfo;
              v61 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v60, M_string___TypeInfo);
              if ( v61 == 0 )
              {
LABEL_61:
                ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v4, v2);
                goto LABEL_62;
              }
              v3 = (_QWORD *)M_string___TypeInfo;
              *(_QWORD *)(v6 + 48) = v61;
              v2 = v6 + 48;
              v62 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D83AB8)(v4, v3);
              if ( v62 == 0 )
              {
LABEL_62:
                v81 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D83F60)(v4, v3);
                return Photon_Realtime_Room__SetCustomProperties(v81, v82, v83, v84);
              }
              v63 = v62;
            }
            else
            {
              v63 = 0;
              *(_QWORD *)(v6 + 48) = 0;
              v2 = v6 + 48;
            }
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2, v63);
          }
          if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xF5u) & 1) == 0 )
          {
LABEL_52:
            if ( (ExitGames_Client_Photon_Hashtable__ContainsKey(a2, 0xF6u) & 1) == 0 )
            {
LABEL_56:
              v74 = *(_QWORD *)(v6 + 24);
              if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              Photon_Realtime_Extensions__MergeStringKeys(v74, a2, 0, v69, v70, v71, v72, v73);
              return Photon_Realtime_Extensions__StripKeysWithNullValues_0(
                       *(_QWORD *)(v6 + 24),
                       0,
                       v75,
                       v76,
                       v77,
                       v78,
                       v79,
                       v80);
            }
            Item_0 = ExitGames_Client_Photon_Hashtable__get_Item_0(a2, 246, 0, v69, v70, v71, v72, v73);
            if ( Item_0 != 0 )
            {
              if ( *(_QWORD *)(*(_QWORD *)Item_0 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
              {
                *(_DWORD *)(v6 + 40) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
                goto LABEL_56;
              }
              goto LABEL_60;
            }
            goto LABEL_59;
          }
          Item_0 = ExitGames_Client_Photon_Hashtable__get_Item_0(a2, 245, 0, v64, v65, v66, v67, v68);
          if ( Item_0 != 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)Item_0 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
            {
              *(_DWORD *)(v6 + 36) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
              goto LABEL_52;
            }
LABEL_60:
            ((void (__fastcall *)(__int64))unk_2D83F60)(Item_0);
            goto LABEL_61;
          }
LABEL_59:
          Item_0 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_60;
        }
        v20 = a2;
        v21 = 255;
      }
      v4 = ExitGames_Client_Photon_Hashtable__get_Item_0(v20, v21, 0, v15, v16, v17, v18, v19);
      if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Convert_TypeInfo);
      *(_DWORD *)(v6 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToInt32)(v4, 0);
      goto LABEL_19;
    }
  }
  return result;
}


// ===== Photon.Realtime.RoomInfo :: public Hashtable get_CustomProperties()
// RVA 0x566B380-0x566B388
__int64 __fastcall Photon_Realtime_RoomInfo__get_CustomProperties(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Photon.Realtime.RoomInfo :: public string get_Name()
// RVA 0x566B388-0x566B390
__int64 __fastcall Photon_Realtime_RoomInfo__get_Name(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== Photon.Realtime.RoomInfo :: public int get_PlayerCount()
// RVA 0x566B390-0x566B398
__int64 __fastcall Photon_Realtime_RoomInfo__get_PlayerCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 88);
}


// ===== Photon.Realtime.RoomInfo :: private void set_PlayerCount(int value)
// RVA 0x566B398-0x566B3A0
__int64 __fastcall Photon_Realtime_RoomInfo__set_PlayerCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 88) = a2;
  return result;
}


// ===== Photon.Realtime.RoomInfo :: public int get_MaxPlayers()
// RVA 0x566B3A0-0x566B3A8
__int64 __fastcall Photon_Realtime_RoomInfo__get_MaxPlayers(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== Photon.Realtime.RoomInfo :: public bool get_IsOpen()
// RVA 0x566B3A8-0x566B3B0
__int64 __fastcall Photon_Realtime_RoomInfo__get_IsOpen(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 56);
}


// ===== Photon.Realtime.RoomInfo :: public bool get_IsVisible()
// RVA 0x566B3B0-0x566B3B8
__int64 __fastcall Photon_Realtime_RoomInfo__get_IsVisible(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 57);
}


// ===== Photon.Realtime.RoomInfo :: public override bool Equals(object other)
// RVA 0x566B3B8-0x566B450
__int64 __fastcall Photon_Realtime_RoomInfo__Equals(__int64 a1, __int64 a2)
{
  __int64 v4; // x10
  __int64 v6; // x0

  if ( (unk_6E3F806 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomInfo_TypeInfo);
    unk_6E3F806 = 1;
  }
  if ( a2 == 0 )
    return 0;
  v4 = *(unsigned __int8 *)(M_Photon_Realtime_RoomInfo_TypeInfo + 304LL);
  if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) < (unsigned int)v4
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v4 - 8) != M_Photon_Realtime_RoomInfo_TypeInfo )
  {
    return 0;
  }
  if ( *(_QWORD *)(a1 + 64) != 0 )
    JUMPOUT(0x5065B50);
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_RoomInfo__GetHashCode(v6);
}


// ===== Photon.Realtime.RoomInfo :: public override int GetHashCode()
// RVA 0x566B450-0x566B46C
__int64 __fastcall Photon_Realtime_RoomInfo__GetHashCode(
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
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 64);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 344LL))(
             v10,
             *(_QWORD *)(*(_QWORD *)v10 + 352LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_RoomInfo__ToString(v12);
}


// ===== Photon.Realtime.RoomInfo :: public override string ToString()
// RVA 0x566B46C-0x566B6B8
__int64 __fastcall Photon_Realtime_RoomInfo__ToString(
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
  __int64 v12; // x21
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 *v16; // x8
  __int64 v17; // x22
  __int64 *v18; // x8
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E3F807 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_hidden);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_open);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_closed);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_visible);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Room____0____1___2___4___3__players_);
    unk_6E3F807 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
  if ( v11 == 0 )
    goto LABEL_28;
  v12 = *(_QWORD *)(a1 + 64);
  v13 = v11;
  if ( v12 == 0
    || (v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 64),
                *(_QWORD *)(*(_QWORD *)v11 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v13 + 24) != 0 )
    {
      *(_QWORD *)(v13 + 32) = v12;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v12);
      v15 = StringLiteral_Room____0____1___2___4___3__players_;
      if ( *(_BYTE *)(a1 + 57) != 0 )
        v16 = (__int64 *)&StringLiteral_visible;
      else
        v16 = (__int64 *)&StringLiteral_hidden;
      v17 = *v16;
      if ( *v16 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
        if ( v14 == 0 )
          goto LABEL_27;
      }
      if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v13 + 40) = v17;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v17);
        if ( *(_BYTE *)(a1 + 56) != 0 )
          v18 = (__int64 *)&StringLiteral_open;
        else
          v18 = (__int64 *)&StringLiteral_closed;
        v19 = *v18;
        if ( *v18 != 0 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
          if ( v14 == 0 )
            goto LABEL_27;
        }
        if ( *(_DWORD *)(v13 + 24) > 2u )
        {
          *(_QWORD *)(v13 + 48) = v19;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v19);
          HIDWORD(a10) = *(_DWORD *)(a1 + 32);
          v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          v21 = v20;
          if ( v20 != 0 )
          {
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
            if ( v14 == 0 )
              goto LABEL_27;
          }
          if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v13 + 56) = v21;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, v21);
            LODWORD(a10) = *(_DWORD *)(a1 + 88);
            v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
            v23 = v22;
            if ( v22 != 0 )
            {
              v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
              if ( v14 == 0 )
                goto LABEL_27;
            }
            if ( *(_DWORD *)(v13 + 24) > 4u )
            {
              *(_QWORD *)(v13 + 64) = v23;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 64, v23);
              return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(v15, v13, 0);
            }
          }
        }
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_27:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v25, 0);
LABEL_28:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  return Photon_Realtime_RoomInfo__ToStringFull(v26);
}


// ===== Photon.Realtime.RoomInfo :: public string ToStringFull()
// RVA 0x566B6B8-0x566B970
__int64 __fastcall Photon_Realtime_RoomInfo__ToStringFull(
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
  __int64 v12; // x21
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 *v16; // x8
  __int64 v17; // x22
  __int64 *v18; // x8
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E3F808 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_hidden);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Room____0____1___2___4___3__players__customProps___5_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_open);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_closed);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_visible);
    unk_6E3F808 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
  if ( v11 == 0 )
    goto LABEL_33;
  v12 = *(_QWORD *)(a1 + 64);
  v13 = v11;
  if ( v12 == 0
    || (v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 64),
                *(_QWORD *)(*(_QWORD *)v11 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v13 + 24) != 0 )
    {
      *(_QWORD *)(v13 + 32) = v12;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v12);
      v15 = StringLiteral_Room____0____1___2___4___3__players__customProps___5_;
      if ( *(_BYTE *)(a1 + 57) != 0 )
        v16 = (__int64 *)&StringLiteral_visible;
      else
        v16 = (__int64 *)&StringLiteral_hidden;
      v17 = *v16;
      if ( *v16 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
        if ( v14 == 0 )
          goto LABEL_32;
      }
      if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v13 + 40) = v17;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v17);
        if ( *(_BYTE *)(a1 + 56) != 0 )
          v18 = (__int64 *)&StringLiteral_open;
        else
          v18 = (__int64 *)&StringLiteral_closed;
        v19 = *v18;
        if ( *v18 != 0 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
          if ( v14 == 0 )
            goto LABEL_32;
        }
        if ( *(_DWORD *)(v13 + 24) > 2u )
        {
          *(_QWORD *)(v13 + 48) = v19;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v19);
          HIDWORD(a10) = *(_DWORD *)(a1 + 32);
          v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          v21 = v20;
          if ( v20 != 0 )
          {
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
            if ( v14 == 0 )
              goto LABEL_32;
          }
          if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v13 + 56) = v21;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, v21);
            LODWORD(a10) = *(_DWORD *)(a1 + 88);
            v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
            v23 = v22;
            if ( v22 != 0 )
            {
              v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
              if ( v14 == 0 )
                goto LABEL_32;
            }
            if ( *(_DWORD *)(v13 + 24) > 4u )
            {
              *(_QWORD *)(v13 + 64) = v23;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 64, v23);
              v30 = *(_QWORD *)(a1 + 24);
              if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v31 = Photon_Realtime_Extensions__ToStringFull(v30, 0, v24, v25, v26, v27, v28, v29);
              v32 = v31;
              if ( v31 != 0 )
              {
                v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v31, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
                if ( v14 == 0 )
                  goto LABEL_32;
              }
              if ( *(_DWORD *)(v13 + 24) > 5u )
              {
                *(_QWORD *)(v13 + 72) = v32;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 72, v32);
                return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(v15, v13, 0);
              }
            }
          }
        }
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_32:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v34, 0);
LABEL_33:
  v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  return Photon_Realtime_SupportLogger__get_Client(v35);
}


