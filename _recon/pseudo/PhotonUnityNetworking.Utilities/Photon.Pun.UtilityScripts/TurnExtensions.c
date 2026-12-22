// ===== Photon.Pun.UtilityScripts.TurnExtensions :: public static int GetTurn(RoomInfo room)
// RVA 0x56BC948-0x56BCA40
__int64 __fastcall Photon_Pun_UtilityScripts_TurnExtensions__GetTurn(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x19
  __int64 Item; // x0
  __int64 v12; // x0
  unsigned int v13; // w1

  if ( (unk_6E3FB65 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
    unk_6E3FB65 = 1;
  }
  if ( a1 == 0 )
    return 0;
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
    return 0;
  v3 = M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          v2,
          **(_QWORD **)(v3 + 184),
          M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
      & 1) == 0 )
    return 0;
  v9 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v9 != 0
    && (Item = ExitGames_Client_Photon_Hashtable__get_Item(
                 v9,
                 **(_QWORD **)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 184LL),
                 0,
                 v4,
                 v5,
                 v6,
                 v7,
                 v8)) != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
      return *(unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
  }
  else
  {
    Item = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(Item);
  return Photon_Pun_UtilityScripts_PunTurnManager__set_Turn(v12, v13);
}


// ===== Photon.Pun.UtilityScripts.TurnExtensions :: public static void SetTurn(Room room, int turn, bool setStartTime = False)
// RVA 0x56BCAE0-0x56BCC58
float __fastcall Photon_Pun_UtilityScripts_TurnExtensions__SetTurn(
        _QWORD *a1,
        int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  float result; // s0
  __int64 v14; // x20
  __int64 v15; // x0

  if ( (unk_6E3FB64 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
    unk_6E3FB64 = 1;
  }
  if ( a1 != nullptr && a1[3] != 0 )
  {
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ExitGames_Client_Photon_Hashtable___ctor();
    if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    HIDWORD(a10) = a2;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    if ( v14 != 0 )
    {
      ExitGames_Client_Photon_Hashtable__set_Item();
      if ( (a3 & 1) != 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
        LODWORD(a10) = Photon_Pun_PhotonNetwork__get_ServerTimestamp(0);
        ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        ExitGames_Client_Photon_Hashtable__set_Item();
      }
      (*(void (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD, _QWORD))(*a1 + 392LL))(
        a1,
        v14,
        0,
        0,
        *(_QWORD *)(*a1 + 400LL));
    }
    else
    {
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v15);
      return Photon_Pun_UtilityScripts_PunTurnManager__get_ElapsedTimeInTurn();
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.TurnExtensions :: public static int GetTurnStart(RoomInfo room)
// RVA 0x56BCD00-0x56BCDF8
void __fastcall Photon_Pun_UtilityScripts_TurnExtensions__GetTurnStart(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x19
  __int64 Item; // x0

  if ( (unk_6E3FB66 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
    unk_6E3FB66 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( v2 != 0 )
    {
      v3 = M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v3 = M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo;
      }
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
              v2,
              *(_QWORD *)(*(_QWORD *)(v3 + 184) + 8LL),
              M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
          & 1) != 0 )
      {
        v9 = *(_QWORD *)(a1 + 24);
        if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( v9 != 0
          && (Item = ExitGames_Client_Photon_Hashtable__get_Item(
                       v9,
                       *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 184LL) + 8LL),
                       0,
                       v4,
                       v5,
                       v6,
                       v7,
                       v8)) != 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
          {
            ((void (*)(void))unk_2D83AC0)();
            return;
          }
        }
        else
        {
          Item = ((__int64 (*)(void))unk_2D83BE0)();
        }
        ((void (__fastcall *)(__int64))unk_2D83F60)(Item);
        Photon_Pun_UtilityScripts_PunTurnManager__get_RemainingSecondsInTurn();
      }
    }
  }
}


// ===== Photon.Pun.UtilityScripts.TurnExtensions :: public static void SetFinishedTurn(Player player, int turn)
// RVA 0x56BD35C-0x56BD4AC
__int64 __fastcall Photon_Pun_UtilityScripts_TurnExtensions__SetFinishedTurn(
        __int64 a1,
        int a2,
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
  __int64 v13; // x20
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  char v19; // w1
  __int64 v20; // x2
  unsigned int v21; // w3

  if ( (unk_6E3FB68 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
    unk_6E3FB68 = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
  if ( result != 0 )
  {
    v13 = result;
    if ( *(_QWORD *)(result + 24) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( a1 == 0 )
        goto LABEL_13;
      v14 = *(_QWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 184LL);
      HIDWORD(a10) = *(_DWORD *)(a1 + 24);
      v15 = *(_QWORD *)(v14 + 16);
      v16 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v15, v16, 0);
      v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
      ExitGames_Client_Photon_Hashtable___ctor();
      LODWORD(a10) = a2;
      ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
      if ( v17 != 0 )
      {
        ExitGames_Client_Photon_Hashtable__set_Item();
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 392LL))(
                 v13,
                 v17,
                 0,
                 0,
                 *(_QWORD *)(*(_QWORD *)v13 + 400LL));
      }
      else
      {
LABEL_13:
        v18 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Pun_UtilityScripts_PunTurnManager__ProcessOnEvent(v18, v19, v20, v21);
      }
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.TurnExtensions :: public static int GetFinishedTurn(Player player)
// RVA 0x56BDB08-0x56BDC68
__int64 __fastcall Photon_Pun_UtilityScripts_TurnExtensions__GetFinishedTurn(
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
  __int64 v12; // x21
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 Item; // x0
  __int64 v25; // x0

  if ( (unk_6E3FB67 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
    unk_6E3FB67 = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
  if ( result != 0 )
  {
    v12 = *(_QWORD *)(result + 24);
    v13 = result;
    if ( v12 == 0 )
      return 0;
    v14 = M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo;
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
            v12,
            **(_QWORD **)(v14 + 184),
            M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
        & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( a1 != 0
        && (v15 = *(_QWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 184LL),
            HIDWORD(a10) = *(_DWORD *)(a1 + 24),
            v16 = *(_QWORD *)(v15 + 16),
            v17 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0),
            v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v16, v17, 0),
            *(_QWORD *)(v13 + 24) != 0)
        && (Item = ExitGames_Client_Photon_Hashtable__get_Item(*(_QWORD *)(v13 + 24), v18, 0, v19, v20, v21, v22, v23)) != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
          return *(unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
      }
      else
      {
        Item = ((__int64 (*)(void))unk_2D83BE0)();
      }
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(Item);
      return Photon_Pun_UtilityScripts_TurnExtensions___cctor(v25);
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.TurnExtensions :: private static void .cctor()
// RVA 0x56BDC68-0x56BDD28
void Photon_Pun_UtilityScripts_TurnExtensions___cctor()
{
  __int64 v0; // x0

  if ( (unk_6E3FB69 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TStart);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Turn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_FToA);
    unk_6E3FB69 = 1;
  }
  **(_QWORD **)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 184LL) = StringLiteral_Turn;
  ((void (__fastcall *)(_QWORD))unk_2D838E4)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 184LL));
  v0 = *(_QWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 184LL);
  *(_QWORD *)(v0 + 8) = StringLiteral_TStart;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 8);
  *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 184LL) + 16LL) = StringLiteral_FToA;
  JUMPOUT(0x2D838E4);
}


