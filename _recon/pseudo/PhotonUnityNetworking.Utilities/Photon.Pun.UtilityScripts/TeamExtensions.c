// ===== Photon.Pun.UtilityScripts.TeamExtensions :: public static PunTeams.Team GetTeam(Player player)
// RVA 0x56B92E8-0x56B93AC
__int64 __fastcall Photon_Pun_UtilityScripts_TeamExtensions__GetTeam(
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
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (unk_6E3FB30 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PunTeams_Team_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_team);
    unk_6E3FB30 = 1;
  }
  a10 = 0;
  if ( a1 == 0 )
    goto LABEL_10;
  v11 = *(_QWORD *)(a1 + 56);
  if ( v11 == 0 )
    goto LABEL_10;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v11,
          StringLiteral_team,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
      & 1) == 0 )
    return 0;
  v12 = a10;
  if ( a10 != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a10 + 64LL) == *(_QWORD *)(M_Photon_Pun_UtilityScripts_PunTeams_Team_TypeInfo + 64LL) )
      return *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
  }
  else
  {
LABEL_10:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v12);
  return Photon_Pun_UtilityScripts_PunTeams___ctor(v14);
}


// ===== Photon.Pun.UtilityScripts.TeamExtensions :: public static void SetTeam(Player player, PunTeams.Team team)
// RVA 0x56B93B4-0x56B959C
__int64 __fastcall Photon_Pun_UtilityScripts_TeamExtensions__SetTeam(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 result; // x0
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7

  if ( (unk_6E3FB31 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_JoinTeam_was_called_in_state__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Not_IsConnectedAndReady_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_team);
    unk_6E3FB31 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady(0) & 1) != 0 )
  {
    result = Photon_Pun_UtilityScripts_TeamExtensions__GetTeam(a1, v16, v17, v18, v19, v20, v21, v22);
    if ( (unsigned __int8)result != a2 )
    {
      v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
      ExitGames_Client_Photon_Hashtable___ctor();
      LOBYTE(a10) = a2;
      v25 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
      if ( v24 != 0
        && (v25 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
                    v24,
                    StringLiteral_team,
                    v25,
                    M_Method_System_Collections_Generic_Dictionary_object__object__Add__),
            a1 != 0) )
      {
        return Photon_Realtime_Player__SetCustomProperties(a1, v24, 0, 0);
      }
      else
      {
        v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
        return Photon_Pun_UtilityScripts_SmoothSyncMovement__Awake(
                 v28,
                 v29,
                 v30,
                 v31,
                 v32,
                 v33,
                 v34,
                 v35,
                 a9,
                 a10,
                 (__int64 *)a11,
                 a12,
                 a13,
                 a14);
      }
    }
  }
  else
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LODWORD(a12) = Photon_Pun_PhotonNetwork__get_NetworkClientState(0);
    a10 = M_Photon_Realtime_ClientState_TypeInfo;
    a11 = -1;
    v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    v27 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_JoinTeam_was_called_in_state__,
            v26,
            StringLiteral___Not_IsConnectedAndReady_,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v27, 0);
  }
  return result;
}


