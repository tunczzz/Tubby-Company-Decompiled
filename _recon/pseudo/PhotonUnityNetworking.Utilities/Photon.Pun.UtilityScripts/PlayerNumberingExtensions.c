// ===== Photon.Pun.UtilityScripts.PlayerNumberingExtensions :: public static int GetPlayerNumber(Player player)
// RVA 0x56B8224-0x56B8368
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(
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
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x1

  if ( (unk_6E3FB29 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pNr);
    unk_6E3FB29 = 1;
  }
  a10 = 0;
  if ( a1 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3F949 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
      unk_6E3F949 = 1;
    }
    v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_BYTE *)(*(_QWORD *)(v11 + 184) + 56LL) != 0 )
      return 0;
    if ( *(_DWORD *)(v11 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady(0) & 1) != 0 )
    {
      v13 = *(_QWORD *)(a1 + 56);
      if ( v13 == 0 )
        goto LABEL_22;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v13,
              StringLiteral_pNr,
              &a10,
              M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
          & 1) != 0 )
      {
        v14 = a10;
        if ( a10 != 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)a10 + 64LL) == *(_QWORD *)(unk_6E4F620 + 64LL) )
            return *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
          goto LABEL_23;
        }
LABEL_22:
        v14 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
        v15 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v14);
        return Photon_Pun_UtilityScripts_PlayerNumberingExtensions__SetPlayerNumber(v15, v16);
      }
    }
  }
  return 0xFFFFFFFFLL;
}


// ===== Photon.Pun.UtilityScripts.PlayerNumberingExtensions :: public static void SetPlayerNumber(Player player, int playerNumber)
// RVA 0x56B8368-0x56B8698
__int64 __fastcall Photon_Pun_UtilityScripts_PlayerNumberingExtensions__SetPlayerNumber(
        __int64 result,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int NetworkClientState,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x19
  __int64 v16; // x20
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x20
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x19
  __int64 v38; // x0

  v15 = result;
  HIDWORD(a14) = a2;
  if ( (unk_6E3FB2A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayerNumbering__Set_number_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__for__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SetPlayerNumber_was_called_in_state__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Setting_invalid_playerNumber__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Not_IsConnectedAndReady_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pNr);
    unk_6E3FB2A = 1;
  }
  if ( v15 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3F949 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
      unk_6E3F949 = 1;
    }
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_BYTE *)(*(_QWORD *)(result + 184) + 56LL) == 0 )
    {
      if ( a2 < 0 )
      {
        v16 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
        v23 = Photon_Realtime_Player__ToStringFull(v15, 0, v17, v18, v19, v20, v21, v22);
        v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                StringLiteral_Setting_invalid_playerNumber__,
                v16,
                StringLiteral__for__,
                v23,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v24, 0);
        result = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      if ( *(_DWORD *)(result + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady(0) & 1) != 0 )
      {
        result = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(
                   v15,
                   v25,
                   v26,
                   v27,
                   v28,
                   v29,
                   v30,
                   v31);
        if ( (_DWORD)result != HIDWORD(a14) )
        {
          v32 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
          v33 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral_PlayerNumbering__Set_number_,
                  v32,
                  0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v33, 0);
          v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
          ExitGames_Client_Photon_Hashtable___ctor();
          LOBYTE(a10) = BYTE4(a14);
          v35 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
          if ( v34 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
              v34,
              StringLiteral_pNr,
              v35,
              M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
            return Photon_Realtime_Player__SetCustomProperties(v15, v34, 0, 0);
          }
          else
          {
            v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
            return Photon_Pun_UtilityScripts_PlayerNumbering___ctor(v38);
          }
        }
      }
      else
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        NetworkClientState = Photon_Pun_PhotonNetwork__get_NetworkClientState(0);
        a10 = M_Photon_Realtime_ClientState_TypeInfo;
        a11 = -1;
        v36 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
        v37 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral_SetPlayerNumber_was_called_in_state__,
                v36,
                StringLiteral___Not_IsConnectedAndReady_,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v37, 0);
      }
    }
  }
  return result;
}


