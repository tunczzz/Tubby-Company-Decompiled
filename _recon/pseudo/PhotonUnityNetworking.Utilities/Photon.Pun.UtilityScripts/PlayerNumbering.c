// ===== Photon.Pun.UtilityScripts.PlayerNumbering :: public static void add_OnPlayerNumberingChanged(PlayerNumbering.PlayerNumberingChanged value)
// RVA 0x56B76A4-0x56B7760
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering__add_OnPlayerNumberingChanged(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (unk_6E3FB22 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo);
    unk_6E3FB22 = 1;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL) + 16LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL) + 16LL,
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return Photon_Pun_UtilityScripts_PlayerNumbering__remove_OnPlayerNumberingChanged(v6);
}


// ===== Photon.Pun.UtilityScripts.PlayerNumbering :: public static void remove_OnPlayerNumberingChanged(PlayerNumbering.PlayerNumberingChanged value)
// RVA 0x56B7760-0x56B781C
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering__remove_OnPlayerNumberingChanged(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (unk_6E3FB23 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo);
    unk_6E3FB23 = 1;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL) + 16LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL) + 16LL,
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return Photon_Pun_UtilityScripts_PlayerNumbering__Awake(v6);
}


// ===== Photon.Pun.UtilityScripts.PlayerNumbering :: public void Awake()
// RVA 0x56B781C-0x56B79B0
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x19

  if ( (unk_6E3FB24 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo);
    unk_6E3FB24 = 1;
  }
  v2 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    goto LABEL_17;
  v3 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v3, a1, 0) & 1) == 0 )
    goto LABEL_17;
  v4 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL);
  if ( v4 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
      goto LABEL_17;
    v6 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL);
    if ( v6 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v6, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DestroyImmediate_0)(v7, 0);
LABEL_17:
      **(_QWORD **)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL) = a1;
      v8 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
             *(_QWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL),
             a1);
      if ( *(_BYTE *)(a1 + 40) != 0 )
      {
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v9, 0);
      }
      return Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData(v8);
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData(v8);
}


// ===== Photon.Pun.UtilityScripts.PlayerNumbering :: public void RefreshData()
// RVA 0x56B79B0-0x56B810C
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData(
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
  __int64 result; // x0
  __int64 LocalPlayer; // x0
  __int64 CurrentRoom; // x0
  __int64 v13; // x19
  __int64 v14; // x8
  __int64 *v15; // x9
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x19
  __int64 PlayerList; // x20
  __int64 v25; // x8
  __int64 *v26; // x9
  __int64 v27; // x21
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x0
  int v31; // w8
  __int64 v32; // x21
  __int64 v33; // x23
  __int64 v34; // x28
  __int64 v35; // x20
  __int64 v36; // x22
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x21
  unsigned int i; // w21
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x19
  __int64 *v45; // x9
  __int64 v46; // x20
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x8
  __int64 v53; // x0

  if ( (unk_6E3FB27 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_OrderBy_Player__int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_Player___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Player__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_UtilityScripts_PlayerNumbering___c__RefreshData_b__14_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_UtilityScripts_PlayerNumbering___c__RefreshData_b__14_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_UtilityScripts_PlayerNumbering___c__RefreshData_b__14_2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__pNr_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonNetwork_CurrentRoom_PlayerCount___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_all_players__);
    unk_6E3FB27 = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
  if ( result != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer(0);
    if ( (Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(LocalPlayer) & 0x80000000) == 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
      if ( CurrentRoom != 0 )
      {
        CurrentRoom = *(_QWORD *)(CurrentRoom + 112);
        if ( CurrentRoom != 0 )
        {
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
                  CurrentRoom,
                  M_Method_System_Collections_Generic_Dictionary_int__Player__get_Values__);
          v14 = M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo + 228LL) == 0 )
          {
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo);
            v14 = M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo;
          }
          v15 = *(__int64 **)(v14 + 184);
          v16 = v15[1];
          if ( v16 == 0 )
          {
            if ( *(_DWORD *)(v14 + 228) == 0 )
            {
              ((void (__fastcall *)(__int64))unk_2D83AB4)(v14);
              v15 = *(__int64 **)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo + 184LL);
            }
            v17 = *v15;
            v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Player__int__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__int____ctor)(
              v16,
              v17,
              M_Method_Photon_Pun_UtilityScripts_PlayerNumbering___c__RefreshData_b__14_0__,
              0);
            v18 = *(_QWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo + 184LL);
            *(_QWORD *)(v18 + 8) = v16;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 8, v16);
          }
          v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__OrderBy_object__int_)(
                  v13,
                  v16,
                  M_Method_System_Linq_Enumerable_OrderBy_Player__int___);
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_object_)(
                  v19,
                  M_Method_System_Linq_Enumerable_ToArray_Player___);
          v21 = *(_QWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL);
          *(_QWORD *)(v21 + 8) = v20;
          result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 8, v20);
          v22 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL) + 16LL);
          if ( v22 != 0 )
            return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v22 + 24))(*(_QWORD *)(v22 + 64), *(_QWORD *)(v22 + 40));
          return result;
        }
      }
      goto LABEL_73;
    }
    v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_int__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_int____ctor)(
      v23,
      M_Method_System_Collections_Generic_HashSet_int___ctor__);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    PlayerList = Photon_Pun_PhotonNetwork__get_PlayerList(0);
    v25 = M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo);
      v25 = M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo;
    }
    v26 = *(__int64 **)(v25 + 184);
    v27 = v26[2];
    if ( v27 == 0 )
    {
      if ( *(_DWORD *)(v25 + 228) == 0 )
      {
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v25);
        v26 = *(__int64 **)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo + 184LL);
      }
      v28 = *v26;
      v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Player__int__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__int____ctor)(
        v27,
        v28,
        M_Method_Photon_Pun_UtilityScripts_PlayerNumbering___c__RefreshData_b__14_1__,
        0);
      v29 = *(_QWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo + 184LL);
      *(_QWORD *)(v29 + 16) = v27;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 16, v27);
    }
    v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__OrderBy_object__int_)(
            PlayerList,
            v27,
            M_Method_System_Linq_Enumerable_OrderBy_Player__int___);
    CurrentRoom = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_object_)(
                    v30,
                    M_Method_System_Linq_Enumerable_ToArray_Player___);
    if ( CurrentRoom == 0 )
      goto LABEL_73;
    v31 = *(_DWORD *)(CurrentRoom + 24);
    v32 = CurrentRoom;
    if ( v31 >= 1 )
    {
      v33 = StringLiteral_all_players__;
      v34 = 0;
      while ( 1 )
      {
        if ( (unsigned int)v34 >= v31 )
          goto LABEL_72;
        v35 = *(_QWORD *)(v32 + 32 + 8 * v34);
        CurrentRoom = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
        if ( CurrentRoom == 0 )
          goto LABEL_73;
        v36 = CurrentRoom;
        if ( *(_DWORD *)(CurrentRoom + 24) == 0 )
          goto LABEL_72;
        *(_QWORD *)(CurrentRoom + 32) = v33;
        CurrentRoom = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(CurrentRoom + 32, v33);
        if ( v35 == 0 )
          goto LABEL_73;
        HIDWORD(a10) = *(_DWORD *)(v35 + 24);
        v37 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        if ( (*(_DWORD *)(v36 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_72;
        *(_QWORD *)(v36 + 40) = v37;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 40, v37);
        if ( *(_DWORD *)(v36 + 24) <= 2u
          || (*(_QWORD *)(v36 + 48) = StringLiteral__pNr_,
              ((void (__fastcall *)(__int64))unk_2D838E4)(v36 + 48),
              HIDWORD(a10) = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(v35),
              v38 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0),
              (*(_DWORD *)(v36 + 24) & 0xFFFFFFFC) == 0)
          || (*(_QWORD *)(v36 + 56) = v38,
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 56, v38),
              *(_DWORD *)(v36 + 24) <= 4u) )
        {
LABEL_72:
          CurrentRoom = ((__int64 (*)(void))unk_2D83BE8)();
          goto LABEL_73;
        }
        *(_QWORD *)(v36 + 64) = StringLiteral____54;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v36 + 64);
        v33 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v36, 0);
        CurrentRoom = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(v35);
        if ( *(_BYTE *)(v35 + 28) != 0 )
          break;
        if ( (CurrentRoom & 0x80000000) != 0 )
          goto LABEL_59;
        if ( v23 == 0 )
          goto LABEL_73;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Add)(
          v23,
          (unsigned int)CurrentRoom,
          M_Method_System_Collections_Generic_HashSet_int__Add__);
        v31 = *(_DWORD *)(v32 + 24);
        if ( (int)++v34 >= v31 )
          goto LABEL_59;
      }
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
      if ( CurrentRoom != 0 )
      {
        HIDWORD(a10) = Photon_Realtime_Room__get_PlayerCount(CurrentRoom);
        v39 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        v40 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                StringLiteral_PhotonNetwork_CurrentRoom_PlayerCount___,
                v39,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v40, 0);
        for ( i = 0; ; ++i )
        {
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
          if ( CurrentRoom == 0 )
            break;
          CurrentRoom = Photon_Realtime_Room__get_PlayerCount(CurrentRoom);
          if ( (int)i >= (int)CurrentRoom )
            goto LABEL_59;
          if ( v23 == 0 )
            break;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Contains)(
                  v23,
                  i,
                  M_Method_System_Collections_Generic_HashSet_int__Contains__)
              & 1) == 0 )
          {
            Photon_Pun_UtilityScripts_PlayerNumberingExtensions__SetPlayerNumber(v35, i);
            goto LABEL_59;
          }
        }
      }
      goto LABEL_73;
    }
LABEL_59:
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
    if ( CurrentRoom == 0 || (CurrentRoom = *(_QWORD *)(CurrentRoom + 112)) == 0 )
    {
LABEL_73:
      v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(CurrentRoom);
      return Photon_Pun_UtilityScripts_PlayerNumbering__OnJoinedRoom(v53);
    }
    v42 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
            CurrentRoom,
            M_Method_System_Collections_Generic_Dictionary_int__Player__get_Values__);
    v43 = M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo;
    v44 = v42;
    if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo);
      v43 = M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo;
    }
    v45 = *(__int64 **)(v43 + 184);
    v46 = v45[3];
    if ( v46 == 0 )
    {
      if ( *(_DWORD *)(v43 + 228) == 0 )
      {
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v43);
        v45 = *(__int64 **)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo + 184LL);
      }
      v47 = *v45;
      v46 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Player__int__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__int____ctor)(
        v46,
        v47,
        M_Method_Photon_Pun_UtilityScripts_PlayerNumbering___c__RefreshData_b__14_2__,
        0);
      v48 = *(_QWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo + 184LL);
      *(_QWORD *)(v48 + 24) = v46;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 24, v46);
    }
    v49 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__OrderBy_object__int_)(
            v44,
            v46,
            M_Method_System_Linq_Enumerable_OrderBy_Player__int___);
    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_object_)(
            v49,
            M_Method_System_Linq_Enumerable_ToArray_Player___);
    v51 = *(_QWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL);
    *(_QWORD *)(v51 + 8) = v50;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 8, v50);
    v52 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PlayerNumbering_TypeInfo + 184LL) + 16LL);
    if ( v52 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v52 + 24))(*(_QWORD *)(v52 + 64), *(_QWORD *)(v52 + 40));
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.PlayerNumbering :: public override void OnJoinedRoom()
// RVA 0x56B810C-0x56B8110
// attributes: thunk
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering__OnJoinedRoom(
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
  return Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== Photon.Pun.UtilityScripts.PlayerNumbering :: public override void OnLeftRoom()
// RVA 0x56B8110-0x56B81A4
__int64 Photon_Pun_UtilityScripts_PlayerNumbering__OnLeftRoom()
{
  __int64 LocalPlayer; // x0
  __int64 v1; // x0

  if ( (unk_6E3FB25 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_pNr);
    unk_6E3FB25 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer(0);
  if ( LocalPlayer != 0 && *(_QWORD *)(LocalPlayer + 56) != 0 )
    JUMPOUT(0x48AA778);
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_PlayerNumbering__OnPlayerEnteredRoom(v1);
}


// ===== Photon.Pun.UtilityScripts.PlayerNumbering :: public override void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x56B81A4-0x56B81A8
// attributes: thunk
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering__OnPlayerEnteredRoom(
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
  return Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== Photon.Pun.UtilityScripts.PlayerNumbering :: public override void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x56B81A8-0x56B81AC
// attributes: thunk
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering__OnPlayerLeftRoom(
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
  return Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== Photon.Pun.UtilityScripts.PlayerNumbering :: public override void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
// RVA 0x56B81AC-0x56B8224
void __fastcall Photon_Pun_UtilityScripts_PlayerNumbering__OnPlayerPropertiesUpdate(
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
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7

  if ( (unk_6E3FB26 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pNr);
    unk_6E3FB26 = 1;
  }
  if ( a3 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
            a3,
            StringLiteral_pNr,
            M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    if ( (v11 & 1) != 0 )
      Photon_Pun_UtilityScripts_PlayerNumbering__RefreshData(v11, v12, v13, v14, v15, v16, v17, v18, a9, a10);
  }
}


// ===== Photon.Pun.UtilityScripts.PlayerNumbering :: public void .ctor()
// RVA 0x56B8698-0x56B86A0
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering___ctor(__int64 a1)
{
  return Photon_Pun_MonoBehaviourPunCallbacks___ctor(a1, 0);
}


// ===== PlayerNumbering.PlayerNumberingChanged :: public void .ctor(object object, IntPtr method)
// RVA 0x56B86A0-0x56B873C
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 0 )
    {
      a1[3] = &unk_2CF2D08;
LABEL_6:
      a1[7] = &unk_2CF2CC8;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged__Invoke(v11);
}


// ===== PlayerNumbering.PlayerNumberingChanged :: public virtual void Invoke()
// RVA 0x56B873C-0x56B8750
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged__Invoke(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 40));
}


// ===== PlayerNumbering.PlayerNumberingChanged :: public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object)
// RVA 0x56B8750-0x56B876C
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged__BeginInvoke(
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
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a2, a3);
}


// ===== PlayerNumbering.PlayerNumberingChanged :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x56B876C-0x56B8778
void Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


// ===== PlayerNumbering.<> :: private static void .cctor()
// RVA 0x56B8778-0x56B87E0
void Photon_Pun_UtilityScripts_PlayerNumbering___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3FB28 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo);
    unk_6E3FB28 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Pun_UtilityScripts_PlayerNumbering___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== PlayerNumbering.<> :: public void .ctor()
// RVA 0x56B87E0-0x56B87E8
void Photon_Pun_UtilityScripts_PlayerNumbering___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== PlayerNumbering.<> :: internal int <RefreshData>b__14_0(Player p)
// RVA 0x56B87E8-0x56B87F0
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering___c___RefreshData_b__14_0(__int64 a1, __int64 a2)
{
  return Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(a2);
}


// ===== PlayerNumbering.<> :: internal int <RefreshData>b__14_1(Player p)
// RVA 0x56B87F0-0x56B8804
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering___c___RefreshData_b__14_1(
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

  if ( a2 != 0 )
    return *(unsigned int *)(a2 + 24);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_PlayerNumbering___c___RefreshData_b__14_2(v11);
}


// ===== PlayerNumbering.<> :: internal int <RefreshData>b__14_2(Player p)
// RVA 0x56B8804-0x56B880C
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumbering___c___RefreshData_b__14_2(__int64 a1, __int64 a2)
{
  return Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(a2);
}


