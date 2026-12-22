// ===== Photon.Pun.UtilityScripts.PhotonTeamExtensions :: public static PhotonTeam GetPhotonTeam(Player player)
// RVA 0x56B5F54-0x56B603C
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(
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
  __int64 v13; // x0
  __int64 Instance; // x0
  __int64 v15; // x19
  __int64 v16; // x0
  unsigned __int8 *v17; // x0
  __int64 v19; // x0

  if ( (unk_6E3FB1E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__pt);
    unk_6E3FB1E = 1;
  }
  a12 = 0;
  a10 = 0;
  if ( a1 != 0 )
  {
    v13 = *(_QWORD *)(a1 + 56);
    if ( v13 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v13,
              StringLiteral__pt,
              &a12,
              M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
          & 1) == 0 )
        return 0;
      Instance = Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance();
      if ( Instance != 0 )
      {
        v15 = Instance;
        v16 = a12;
        if ( a12 != 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)a12 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
          {
LABEL_15:
            v19 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v16);
            return Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnPlayerEnteredRoom(v19);
          }
          v17 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
          if ( (Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByCode(v15, *v17, &a10) & 1) != 0 )
            return a10;
          else
            return 0;
        }
      }
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_15;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamExtensions :: public static bool JoinTeam(Player player, PhotonTeam team)
// RVA 0x56B6E40-0x56B7054
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam(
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
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x0
  char v15; // w0
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (unk_6E3FB1F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_JoinTeam_failed__PhotonTeam_provided_is_null);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__pt);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_JoinTeam_failed__player___0___is_already_joined_to_a_team___);
    unk_6E3FB1F = 1;
  }
  if ( a2 == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
      StringLiteral_JoinTeam_failed__PhotonTeam_provided_is_null,
      0);
    goto LABEL_17;
  }
  if ( Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(a1, a2, a3, a4, a5, a6, a7, a8) == 0 )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ExitGames_Client_Photon_Hashtable___ctor();
    BYTE4(a10) = *(_BYTE *)(a2 + 24);
    v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
    if ( v16 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v16,
        StringLiteral__pt,
        v17,
        M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
      if ( a1 != 0 )
      {
        v15 = Photon_Realtime_Player__SetCustomProperties(a1, v16, 0, 0);
        return v15 & 1;
      }
    }
    goto LABEL_22;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  if ( v12 == 0 )
  {
LABEL_22:
    ((void (*)(void))unk_2D83BE0)();
LABEL_23:
    v14 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_24;
  }
  v13 = v12;
  if ( a1 != 0 )
  {
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
    if ( v14 == 0 )
      goto LABEL_24;
  }
  if ( *(_DWORD *)(v13 + 24) == 0 )
    goto LABEL_23;
  *(_QWORD *)(v13 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, a1);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
  if ( v14 != 0 )
  {
    if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v13 + 40) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, a2);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogWarningFormat)(
        StringLiteral_JoinTeam_failed__player___0___is_already_joined_to_a_team___,
        v13,
        0);
LABEL_17:
      v15 = 0;
      return v15 & 1;
    }
    goto LABEL_23;
  }
LABEL_24:
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v19, 0);
  return Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam_0(v20);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamExtensions :: public static bool JoinTeam(Player player, byte teamCode)
// RVA 0x56B7054-0x56B70A8
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam_0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 Instance; // x0
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  char v19; // w0
  __int64 v21; // x0

  a10 = 0;
  Instance = Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance();
  if ( Instance != 0 )
  {
    if ( (Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByCode(Instance, a2, &a10) & 1) != 0 )
      v19 = Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam(a1, a10, v13, v14, v15, v16, v17, v18);
    else
      v19 = 0;
    return v19 & 1;
  }
  else
  {
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam_1(v21);
  }
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamExtensions :: public static bool JoinTeam(Player player, string teamName)
// RVA 0x56B70A8-0x56B70FC
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam_1(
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
  __int64 Instance; // x0
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  char v19; // w0
  __int64 v21; // x0

  a10 = 0;
  Instance = Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance();
  if ( Instance != 0 )
  {
    if ( (Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByName(Instance, a2, &a10) & 1) != 0 )
      v19 = Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam(a1, a10, v13, v14, v15, v16, v17, v18);
    else
      v19 = 0;
    return v19 & 1;
  }
  else
  {
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam(v21);
  }
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamExtensions :: public static bool SwitchTeam(Player player, PhotonTeam team)
// RVA 0x56B70FC-0x56B73F4
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam(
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
  __int64 PhotonTeam; // x0
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x1
  _QWORD *v18; // x8
  __int64 v19; // x0
  __int64 v20; // x20
  char v21; // w0
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E3FB20 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_SwitchTeam_failed__player___0___was_not_joined_to_any_team__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_SwitchTeam_failed__player___0___is_already_joined_to_the_sam);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__pt);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SwitchTeam_failed__PhotonTeam_provided_is_null);
    unk_6E3FB20 = 1;
  }
  if ( a2 == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
      StringLiteral_SwitchTeam_failed__PhotonTeam_provided_is_null,
      0);
    goto LABEL_26;
  }
  PhotonTeam = Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( PhotonTeam == 0 )
  {
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    if ( v19 != 0 )
    {
      v20 = v19;
      if ( a1 != 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
        if ( v16 == 0 )
          goto LABEL_34;
      }
      if ( *(_DWORD *)(v20 + 24) != 0 )
      {
        *(_QWORD *)(v20 + 32) = a1;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 32, a1);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v17 = v20;
        v18 = &StringLiteral_SwitchTeam_failed__player___0___was_not_joined_to_any_team__;
        goto LABEL_25;
      }
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  v13 = PhotonTeam;
  if ( *(unsigned __int8 *)(PhotonTeam + 24) != *(unsigned __int8 *)(a2 + 24) )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ExitGames_Client_Photon_Hashtable___ctor();
    BYTE4(a10) = *(_BYTE *)(a2 + 24);
    v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
    if ( v23 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v23,
        StringLiteral__pt,
        v24,
        M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
      v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
      ExitGames_Client_Photon_Hashtable___ctor();
      LOBYTE(a10) = *(_BYTE *)(v13 + 24);
      v26 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
      if ( v25 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
          v25,
          StringLiteral__pt,
          v26,
          M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
        if ( a1 != 0 )
        {
          v21 = Photon_Realtime_Player__SetCustomProperties(a1, v23, v25, 0);
          return v21 & 1;
        }
      }
    }
    goto LABEL_32;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  if ( v14 == 0 )
  {
LABEL_32:
    ((void (*)(void))unk_2D83BE0)();
LABEL_33:
    v16 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_34;
  }
  v15 = v14;
  if ( a1 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
    if ( v16 == 0 )
      goto LABEL_34;
  }
  if ( *(_DWORD *)(v15 + 24) == 0 )
    goto LABEL_33;
  *(_QWORD *)(v15 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, a1);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
  if ( v16 != 0 )
  {
    if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v15 + 40) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, a2);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v17 = v15;
      v18 = &StringLiteral_SwitchTeam_failed__player___0___is_already_joined_to_the_sam;
LABEL_25:
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogWarningFormat)(*v18, v17, 0);
LABEL_26:
      v21 = 0;
      return v21 & 1;
    }
    goto LABEL_33;
  }
LABEL_34:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v27, 0);
  return Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam_0(v28);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamExtensions :: public static bool SwitchTeam(Player player, byte teamCode)
// RVA 0x56B73F4-0x56B7448
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam_0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 Instance; // x0
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  char v19; // w0
  __int64 v21; // x0

  a10 = 0;
  Instance = Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance();
  if ( Instance != 0 )
  {
    if ( (Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByCode(Instance, a2, &a10) & 1) != 0 )
      v19 = Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam(a1, a10, v13, v14, v15, v16, v17, v18);
    else
      v19 = 0;
    return v19 & 1;
  }
  else
  {
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam_1(v21);
  }
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamExtensions :: public static bool SwitchTeam(Player player, string teamName)
// RVA 0x56B7448-0x56B749C
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam_1(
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
  __int64 Instance; // x0
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  char v19; // w0
  __int64 v21; // x0

  a10 = 0;
  Instance = Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance();
  if ( Instance != 0 )
  {
    if ( (Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByName(Instance, a2, &a10) & 1) != 0 )
      v19 = Photon_Pun_UtilityScripts_PhotonTeamExtensions__SwitchTeam(a1, a10, v13, v14, v15, v16, v17, v18);
    else
      v19 = 0;
    return v19 & 1;
  }
  else
  {
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_UtilityScripts_PhotonTeamExtensions__LeaveCurrentTeam(v21);
  }
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamExtensions :: public static bool LeaveCurrentTeam(Player player)
// RVA 0x56B749C-0x56B7674
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamExtensions__LeaveCurrentTeam(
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
  __int64 PhotonTeam; // x0
  __int64 v12; // x21
  __int64 v13; // x20
  __int64 v14; // x22
  __int64 v15; // x0
  char v16; // w0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E3FB21 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__pt);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LeaveCurrentTeam_failed__player___0___was_not_joined_to_any_);
    unk_6E3FB21 = 1;
  }
  PhotonTeam = Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( PhotonTeam != 0 )
  {
    v12 = PhotonTeam;
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ExitGames_Client_Photon_Hashtable___ctor();
    if ( v13 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v13,
        StringLiteral__pt,
        0,
        M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
      ExitGames_Client_Photon_Hashtable___ctor();
      BYTE4(a10) = *(_BYTE *)(v12 + 24);
      v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
      if ( v14 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
          v14,
          StringLiteral__pt,
          v15,
          M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
        if ( a1 != 0 )
        {
          v16 = Photon_Realtime_Player__SetCustomProperties(a1, v13, v14, 0);
          return v16 & 1;
        }
      }
    }
    goto LABEL_16;
  }
  v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( v17 == 0 )
  {
LABEL_16:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_17;
  }
  v18 = v17;
  if ( a1 != 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
    if ( v19 == 0 )
      goto LABEL_18;
  }
  if ( *(_DWORD *)(v18 + 24) != 0 )
  {
    *(_QWORD *)(v18 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, a1);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogWarningFormat)(
      StringLiteral_LeaveCurrentTeam_failed__player___0___was_not_joined_to_any_,
      v18,
      0);
    v16 = 0;
    return v16 & 1;
  }
LABEL_17:
  v19 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_18:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v19);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v21, 0);
  return Photon_Pun_UtilityScripts_PhotonTeamExtensions__TryGetTeamMates(v22);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamExtensions :: public static bool TryGetTeamMates(Player player, out Player[] teamMates)
// RVA 0x56B7674-0x56B76A4
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamExtensions__TryGetTeamMates(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v6; // x0

  Instance = Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance();
  if ( Instance != 0 )
    return Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMatesOfPlayer(Instance, a1, a2);
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_PlayerNumbering__add_OnPlayerNumberingChanged(v6);
}


