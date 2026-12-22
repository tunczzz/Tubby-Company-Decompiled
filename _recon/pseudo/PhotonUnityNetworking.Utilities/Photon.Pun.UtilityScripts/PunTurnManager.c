// ===== Photon.Pun.UtilityScripts.PunTurnManager :: public int get_Turn()
// RVA 0x56BC8C4-0x56BC948
__int64 Photon_Pun_UtilityScripts_PunTurnManager__get_Turn()
{
  __int64 CurrentRoom; // x19

  if ( (unk_6E3FB59 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
    unk_6E3FB59 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
  if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
  return Photon_Pun_UtilityScripts_TurnExtensions__GetTurn(CurrentRoom);
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: private void set_Turn(int value)
// RVA 0x56BCA40-0x56BCAE0
__int64 __fastcall Photon_Pun_UtilityScripts_PunTurnManager__set_Turn(__int64 a1, unsigned int a2)
{
  int v4; // w8
  __int64 CurrentRoom; // x20

  if ( (unk_6E3FB5A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
    unk_6E3FB5A = 1;
  }
  v4 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  *(_BYTE *)(a1 + 72) = 0;
  if ( v4 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
  if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
  return Photon_Pun_UtilityScripts_TurnExtensions__SetTurn(CurrentRoom, a2, 1);
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: public float get_ElapsedTimeInTurn()
// RVA 0x56BCC58-0x56BCD00
float Photon_Pun_UtilityScripts_PunTurnManager__get_ElapsedTimeInTurn()
{
  int ServerTimestamp; // w19
  __int64 CurrentRoom; // x20

  if ( (unk_6E3FB5B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
    unk_6E3FB5B = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ServerTimestamp = Photon_Pun_PhotonNetwork__get_ServerTimestamp(0);
  CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
  if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
  return (float)(int)(ServerTimestamp - Photon_Pun_UtilityScripts_TurnExtensions__GetTurnStart(CurrentRoom)) / 1000.0;
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: public float get_RemainingSecondsInTurn()
// RVA 0x56BCDF8-0x56BCE24
void Photon_Pun_UtilityScripts_PunTurnManager__get_RemainingSecondsInTurn()
{
  Photon_Pun_UtilityScripts_PunTurnManager__get_ElapsedTimeInTurn();
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: public bool get_IsCompletedByAll()
// RVA 0x56BCE24-0x56BCEDC
__int64 __fastcall Photon_Pun_UtilityScripts_PunTurnManager__get_IsCompletedByAll(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  int v4; // w19
  __int64 CurrentRoom; // x0
  __int64 v6; // x0

  if ( (unk_6E3FB5C & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB5C = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
  if ( result != 0 )
  {
    if ( (int)Photon_Pun_UtilityScripts_PunTurnManager__get_Turn() < 1 )
    {
      return 0;
    }
    else
    {
      v3 = *(_QWORD *)(a1 + 64);
      if ( v3 == 0 )
        goto LABEL_14;
      v4 = *(_DWORD *)(v3 + 32);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
      if ( CurrentRoom != 0 )
      {
        return v4 == (unsigned int)Photon_Realtime_Room__get_PlayerCount(CurrentRoom);
      }
      else
      {
LABEL_14:
        v6 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Pun_UtilityScripts_PunTurnManager__get_IsFinishedByMe(v6);
      }
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: public bool get_IsFinishedByMe()
// RVA 0x56BCEDC-0x56BCF60
__int64 __fastcall Photon_Pun_UtilityScripts_PunTurnManager__get_IsFinishedByMe(__int64 a1)
{
  __int64 v2; // x19
  __int64 LocalPlayer; // x0
  __int64 v4; // x0

  if ( (unk_6E3FB5D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB5D = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer(0);
  if ( v2 != 0 )
    JUMPOUT(0x4DE7F9C);
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(LocalPlayer);
  return Photon_Pun_UtilityScripts_PunTurnManager__get_IsOver(v4);
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: public bool get_IsOver()
// RVA 0x56BCF60-0x56BCF94
bool __fastcall Photon_Pun_UtilityScripts_PunTurnManager__get_IsOver(__int64 a1)
{
  float v1; // s8
  float v2; // s0

  v1 = *(float *)(a1 + 48);
  v2 = v1 - Photon_Pun_UtilityScripts_PunTurnManager__get_ElapsedTimeInTurn();
  if ( v2 < 0.0 )
    v2 = 0.0;
  return v2 <= 0.0;
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: private void Start()
// RVA 0x56BCF94-0x56BCF98
void Photon_Pun_UtilityScripts_PunTurnManager__Start()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: private void Update()
// RVA 0x56BCF98-0x56BD09C
void __fastcall Photon_Pun_UtilityScripts_PunTurnManager__Update(__int64 a1)
{
  float v2; // s8
  float v3; // s0
  __int64 *v4; // x19
  __int64 Turn; // x0
  __int64 v6; // x8
  unsigned int v7; // w20
  __int64 v8; // x9
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E3FB5E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_TypeInfo);
    unk_6E3FB5E = 1;
  }
  if ( (int)Photon_Pun_UtilityScripts_PunTurnManager__get_Turn() >= 1 )
  {
    v2 = *(float *)(a1 + 48);
    v3 = v2 - Photon_Pun_UtilityScripts_PunTurnManager__get_ElapsedTimeInTurn();
    if ( v3 < 0.0 )
      v3 = 0.0;
    if ( v3 <= 0.0 && *(_BYTE *)(a1 + 72) == 0 )
    {
      v4 = *(__int64 **)(a1 + 56);
      *(_BYTE *)(a1 + 72) = 1;
      Turn = Photon_Pun_UtilityScripts_PunTurnManager__get_Turn();
      if ( v4 != nullptr )
      {
        v6 = *v4;
        v7 = Turn;
        v8 = *(unsigned __int16 *)(*v4 + 302);
        if ( *(_WORD *)(*v4 + 302) != 0 )
        {
          v9 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
          while ( *((_QWORD *)v9 - 1) != M_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_TypeInfo )
          {
            --v8;
            v9 += 4;
            if ( v8 == 0 )
              goto LABEL_14;
          }
          v10 = v6 + 16LL * (*v9 + 4) + 312;
        }
        else
        {
LABEL_14:
          v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v4,
                  M_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_TypeInfo,
                  4);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))v10)(v4, v7, *(_QWORD *)(v10 + 8));
      }
      else
      {
        v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Turn);
        Photon_Pun_UtilityScripts_PunTurnManager__BeginTurn(v11);
      }
    }
  }
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: public void BeginTurn()
// RVA 0x56BD09C-0x56BD0BC
__int64 __fastcall Photon_Pun_UtilityScripts_PunTurnManager__BeginTurn(__int64 a1)
{
  int Turn; // w8

  Turn = Photon_Pun_UtilityScripts_PunTurnManager__get_Turn();
  return Photon_Pun_UtilityScripts_PunTurnManager__set_Turn(a1, Turn + 1);
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: public void SendMove(object move, bool finished)
// RVA 0x56BD0BC-0x56BD35C
__int64 __fastcall Photon_Pun_UtilityScripts_PunTurnManager__SendMove(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x21
  __int64 v14; // x0
  unsigned int v15; // w22
  __int64 v16; // x23
  __int64 v17; // x0
  __int64 v18; // x24
  __int64 LocalPlayer; // x20
  unsigned int Turn; // w23
  __int64 v22; // x0
  __int64 v23; // x1

  if ( (unk_6E3FB5F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Can_t_SendMove__Turn_is_finished_by_this_player_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_turn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_move);
    unk_6E3FB5F = 1;
  }
  if ( (Photon_Pun_UtilityScripts_PunTurnManager__get_IsFinishedByMe(a1) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A6F24);
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  HIDWORD(a10) = Photon_Pun_UtilityScripts_PunTurnManager__get_Turn();
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v13 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v13,
      StringLiteral_turn,
      v14,
      M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v13,
      StringLiteral_move,
      a2,
      M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    v15 = (a3 & 1) != 0 ? 2 : 1;
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    Photon_Realtime_RaiseEventOptions___ctor(v16);
    if ( v16 != 0 )
    {
      *(_BYTE *)(v16 + 16) = 4;
      v17 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v17 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
      }
      v18 = **(_QWORD **)(v17 + 184);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
      Photon_Pun_PhotonNetwork__RaiseEvent(v15, v13, v16, v18, 0);
      if ( (a3 & 1) != 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer(0);
        Turn = Photon_Pun_UtilityScripts_PunTurnManager__get_Turn();
        if ( *(_DWORD *)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_UtilityScripts_TurnExtensions_TypeInfo);
        Photon_Pun_UtilityScripts_TurnExtensions__SetFinishedTurn(LocalPlayer, Turn);
      }
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v14 = Photon_Pun_PhotonNetwork__get_LocalPlayer(0);
      if ( v14 != 0 )
        return Photon_Pun_UtilityScripts_PunTurnManager__ProcessOnEvent(a1, v15, v13, *(unsigned int *)(v14 + 24));
    }
  }
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return Photon_Pun_UtilityScripts_TurnExtensions__SetFinishedTurn(v22, v23);
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: private void ProcessOnEvent(byte eventCode, object content, int senderId)
// RVA 0x56BD4AC-0x56BD88C
__int64 __fastcall Photon_Pun_UtilityScripts_PunTurnManager__ProcessOnEvent(
        __int64 result,
        char a2,
        __int64 a3,
        unsigned int a4)
{
  _QWORD *v7; // x19
  __int64 CurrentRoom; // x0
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v14; // x10
  __int64 Item; // x0
  unsigned int v16; // w21
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0
  __int64 *v23; // x22
  __int64 v24; // x8
  __int64 v25; // x20
  __int64 v26; // x19
  __int64 v27; // x9
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x10
  unsigned int v31; // w21
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x20
  __int64 v38; // x0
  __int64 *v39; // x22
  __int64 v40; // x8
  __int64 v41; // x23
  __int64 v42; // x9
  _DWORD *v43; // x10
  __int64 v44; // x0
  __int64 *v45; // x19
  unsigned int Turn; // w0
  __int64 v47; // x8
  unsigned int v48; // w20
  __int64 v49; // x9
  _DWORD *v50; // x10
  __int64 v51; // x0
  __int64 v52; // x0

  v7 = (_QWORD *)result;
  if ( (unk_6E3FB61 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_turn);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_move);
    unk_6E3FB61 = 1;
  }
  if ( a4 == -1 )
    return result;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
  if ( CurrentRoom == 0 )
    goto LABEL_47;
  v7[5] = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)CurrentRoom + 472LL))(
            CurrentRoom,
            a4,
            0,
            *(_QWORD *)(*(_QWORD *)CurrentRoom + 480LL));
  result = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v7 + 5);
  if ( a2 != 2 )
  {
    if ( a2 != 1 )
      return result;
    if ( a3 != 0 )
    {
      v14 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)a3 + 304LL) >= (unsigned int)v14
        && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 200LL) + 8 * v14 - 8) == M_ExitGames_Client_Photon_Hashtable_TypeInfo )
      {
        Item = ExitGames_Client_Photon_Hashtable__get_Item(a3, StringLiteral_turn, 0, v9, v10, v11, v12, v13);
        if ( Item != 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
          {
            v16 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
            v22 = ExitGames_Client_Photon_Hashtable__get_Item(a3, StringLiteral_move, 0, v17, v18, v19, v20, v21);
            v23 = (__int64 *)v7[7];
            if ( v23 != nullptr )
            {
              v24 = *v23;
              v25 = v22;
              v26 = v7[5];
              v27 = *(unsigned __int16 *)(*v23 + 302);
              if ( *(_WORD *)(*v23 + 302) != 0 )
              {
                v28 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
                while ( *((_QWORD *)v28 - 1) != M_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_TypeInfo )
                {
                  --v27;
                  v28 += 4;
                  if ( v27 == 0 )
                    goto LABEL_19;
                }
                v29 = v24 + 16LL * (*v28 + 2) + 312;
              }
              else
              {
LABEL_19:
                v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                        v23,
                        M_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_TypeInfo,
                        2);
              }
              return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, _QWORD))v29)(
                       v23,
                       v26,
                       v16,
                       v25,
                       *(_QWORD *)(v29 + 8));
            }
            goto LABEL_47;
          }
LABEL_48:
          v52 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(Item);
          return Photon_Pun_UtilityScripts_PunTurnManager__GetPlayerFinishedTurn(v52);
        }
      }
    }
LABEL_47:
    Item = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_48;
  }
  if ( a3 == 0 )
    goto LABEL_47;
  v30 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
  if ( *(unsigned __int8 *)(*(_QWORD *)a3 + 304LL) < (unsigned int)v30 )
    goto LABEL_47;
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 200LL) + 8 * v30 - 8) != M_ExitGames_Client_Photon_Hashtable_TypeInfo )
    goto LABEL_47;
  Item = ExitGames_Client_Photon_Hashtable__get_Item(a3, StringLiteral_turn, 0, v9, v10, v11, v12, v13);
  if ( Item == 0 )
    goto LABEL_47;
  if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
    goto LABEL_48;
  v31 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  v37 = ExitGames_Client_Photon_Hashtable__get_Item(a3, StringLiteral_move, 0, v32, v33, v34, v35, v36);
  if ( v31 == (unsigned int)Photon_Pun_UtilityScripts_PunTurnManager__get_Turn() )
  {
    v38 = v7[8];
    if ( v38 == 0 )
      goto LABEL_47;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
      v38,
      v7[5],
      M_Method_System_Collections_Generic_HashSet_Player__Add__);
    v39 = (__int64 *)v7[7];
    if ( v39 == nullptr )
      goto LABEL_47;
    v40 = *v39;
    v41 = v7[5];
    v42 = *(unsigned __int16 *)(*v39 + 302);
    if ( *(_WORD *)(*v39 + 302) != 0 )
    {
      v43 = (_DWORD *)(*(_QWORD *)(v40 + 176) + 8LL);
      while ( *((_QWORD *)v43 - 1) != M_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_TypeInfo )
      {
        --v42;
        v43 += 4;
        if ( v42 == 0 )
          goto LABEL_32;
      }
      v44 = v40 + 16LL * (*v43 + 3) + 312;
    }
    else
    {
LABEL_32:
      v44 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              v7[7],
              M_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_TypeInfo,
              3);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD, __int64, _QWORD))v44)(v39, v41, v31, v37, *(_QWORD *)(v44 + 8));
  }
  result = Photon_Pun_UtilityScripts_PunTurnManager__get_IsCompletedByAll((__int64)v7);
  if ( (result & 1) == 0 )
    return result;
  v45 = (__int64 *)v7[7];
  Turn = Photon_Pun_UtilityScripts_PunTurnManager__get_Turn();
  if ( v45 == nullptr )
    goto LABEL_47;
  v47 = *v45;
  v48 = Turn;
  v49 = *(unsigned __int16 *)(*v45 + 302);
  if ( *(_WORD *)(*v45 + 302) != 0 )
  {
    v50 = (_DWORD *)(*(_QWORD *)(v47 + 176) + 8LL);
    while ( *((_QWORD *)v50 - 1) != M_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_TypeInfo )
    {
      --v49;
      v50 += 4;
      if ( v49 == 0 )
        goto LABEL_43;
    }
    v51 = v47 + 16LL * (*v50 + 1) + 312;
  }
  else
  {
LABEL_43:
    v51 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v45,
            M_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_TypeInfo,
            1);
  }
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v51)(v45, v48, *(_QWORD *)(v51 + 8));
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: public bool GetPlayerFinishedTurn(Player player)
// RVA 0x56BD88C-0x56BD8F8
bool __fastcall Photon_Pun_UtilityScripts_PunTurnManager__GetPlayerFinishedTurn(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  _BOOL8 result; // x0

  if ( (unk_6E3FB60 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__Contains__);
    unk_6E3FB60 = 1;
  }
  result = false;
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 64);
    if ( v4 != 0
      && (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
            v4,
            a2,
            M_Method_System_Collections_Generic_HashSet_Player__Contains__)
        & 1) != 0 )
    {
      return true;
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: public void OnEvent(EventData photonEvent)
// RVA 0x56BD8F8-0x56BD954
__int64 __fastcall Photon_Pun_UtilityScripts_PunTurnManager__OnEvent(__int64 a1, __int64 a2)
{
  char v4; // w21
  __int64 CustomData; // x22
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  unsigned int Sender; // w3
  __int64 v14; // x0

  if ( a2 != 0 )
  {
    v4 = *(_BYTE *)(a2 + 16);
    CustomData = ExitGames_Client_Photon_EventData__get_CustomData(a2, 0);
    Sender = ExitGames_Client_Photon_EventData__get_Sender(a2, 0, v6, v7, v8, v9, v10, v11);
    return Photon_Pun_UtilityScripts_PunTurnManager__ProcessOnEvent(a1, v4, CustomData, Sender);
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_UtilityScripts_PunTurnManager__OnRoomPropertiesUpdate(v14);
  }
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: public override void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x56BD954-0x56BDA78
__int64 __fastcall Photon_Pun_UtilityScripts_PunTurnManager__OnRoomPropertiesUpdate(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 *v6; // x19
  unsigned int Turn; // w0
  __int64 v8; // x8
  unsigned int v9; // w20
  __int64 v10; // x9
  int *v11; // x10
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (unk_6E3FB62 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Turn);
    unk_6E3FB62 = 1;
  }
  if ( a2 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
               a2,
               StringLiteral_Turn,
               M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    if ( (result & 1) == 0 )
      return result;
    v5 = *(_QWORD *)(a1 + 64);
    *(_BYTE *)(a1 + 72) = 0;
    if ( v5 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object___Clear)(
        v5,
        M_Method_System_Collections_Generic_HashSet_Player__Clear__);
      v6 = *(__int64 **)(a1 + 56);
      Turn = Photon_Pun_UtilityScripts_PunTurnManager__get_Turn();
      if ( v6 != nullptr )
      {
        v8 = *v6;
        v9 = Turn;
        v10 = *(unsigned __int16 *)(*v6 + 302);
        if ( *(_WORD *)(*v6 + 302) != 0 )
        {
          v11 = (int *)(*(_QWORD *)(v8 + 176) + 8LL);
          while ( *((_QWORD *)v11 - 1) != M_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_TypeInfo )
          {
            --v10;
            v11 += 4;
            if ( v10 == 0 )
              goto LABEL_11;
          }
          v12 = v8 + 16LL * *v11 + 312;
        }
        else
        {
LABEL_11:
          v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v6,
                  M_Photon_Pun_UtilityScripts_IPunTurnManagerCallbacks_TypeInfo,
                  0);
        }
        return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v12)(v6, v9, *(_QWORD *)(v12 + 8));
      }
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_PunTurnManager___ctor(v13);
}


// ===== Photon.Pun.UtilityScripts.PunTurnManager :: public void .ctor()
// RVA 0x56BDA78-0x56BDB08
__int64 __fastcall Photon_Pun_UtilityScripts_PunTurnManager___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E3FB63 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Player__TypeInfo);
    unk_6E3FB63 = 1;
  }
  v2 = M_System_Collections_Generic_HashSet_Player__TypeInfo;
  *(_DWORD *)(a1 + 48) = 1101004800;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_HashSet_Player___ctor__);
  *(_QWORD *)(a1 + 64) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v3);
  return Photon_Pun_MonoBehaviourPunCallbacks___ctor(a1, 0);
}


