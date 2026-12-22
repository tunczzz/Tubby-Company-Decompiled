// ===== Photon.Pun.UtilityScripts.ScoreExtensions :: public static void SetScore(Player player, int newScore)
// RVA 0x56B8814-0x56B88D8
__int64 __fastcall Photon_Pun_UtilityScripts_ScoreExtensions__SetScore(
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
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E3FB2B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_score);
    unk_6E3FB2B = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  HIDWORD(a10) = a2;
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v12 != 0 )
  {
    ExitGames_Client_Photon_Hashtable__set_Item();
    if ( a1 != 0 )
      return Photon_Realtime_Player__SetCustomProperties(a1, v12, 0, 0);
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return Photon_Pun_UtilityScripts_ScoreExtensions__AddScore(v15);
}


// ===== Photon.Pun.UtilityScripts.ScoreExtensions :: public static void AddScore(Player player, int scoreToAddToCurrent)
// RVA 0x56B88D8-0x56B89AC
__int64 __fastcall Photon_Pun_UtilityScripts_ScoreExtensions__AddScore(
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
  int v12; // w21
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v16; // x0

  if ( (unk_6E3FB2C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_score);
    unk_6E3FB2C = 1;
  }
  v12 = Photon_Pun_UtilityScripts_ScoreExtensions__GetScore(a1) + a2;
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  HIDWORD(a10) = v12;
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v13 != 0 )
  {
    ExitGames_Client_Photon_Hashtable__set_Item();
    if ( a1 != 0 )
      return Photon_Realtime_Player__SetCustomProperties(a1, v13, 0, 0);
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return Photon_Pun_UtilityScripts_ScoreExtensions__GetScore(v16);
}


// ===== Photon.Pun.UtilityScripts.ScoreExtensions :: public static int GetScore(Player player)
// RVA 0x56B89AC-0x56B8A64
__int64 __fastcall Photon_Pun_UtilityScripts_ScoreExtensions__GetScore(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 *v16; // x0
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7

  if ( (unk_6E3FB2D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_score);
    unk_6E3FB2D = 1;
  }
  a10 = nullptr;
  if ( a1 == 0 )
    goto LABEL_10;
  v15 = *(_QWORD *)(a1 + 56);
  if ( v15 == 0 )
    goto LABEL_10;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v15,
          StringLiteral_score,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
      & 1) == 0 )
    return 0;
  v16 = a10;
  if ( a10 != nullptr )
  {
    if ( *(_QWORD *)(*a10 + 64) == *(_QWORD *)(unk_6E4F650 + 64LL) )
      return *(unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
  }
  else
  {
LABEL_10:
    v16 = (__int64 *)((__int64 (*)(void))unk_2D83BE0)();
  }
  v18 = ((__int64 (__fastcall *)(__int64 *))unk_2D83F60)(v16);
  return Photon_Pun_UtilityScripts_PunTeams__Start(v18, v19, v20, v21, v22, v23, v24, v25, a9, a10, a11, a12, a13, a14);
}


