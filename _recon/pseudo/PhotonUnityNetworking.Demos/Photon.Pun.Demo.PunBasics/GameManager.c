// ===== Photon.Pun.Demo.PunBasics.GameManager :: private void Start()
// RVA 0x569FC50-0x56A0028
__int64 __fastcall Photon_Pun_Demo_PunBasics_GameManager__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x1
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 ActiveSceneName; // x0
  __int64 v13; // x21
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x19
  __int64 v20; // x19
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E3FA50 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_PunBasics_GameManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_PunBasics_PlayerManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_We_are_Instantiating_LocalPlayer_from__0_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Ignoring_scene_load_for__0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunBasics_Launcher);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Color_Red__b_Missing__b___Color__playerPrefab_Reference__Pl);
    unk_6E3FA50 = 1;
  }
  **(_QWORD **)(M_Photon_Pun_Demo_PunBasics_GameManager_TypeInfo + 184LL) = a1;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_Photon_Pun_Demo_PunBasics_GameManager_TypeInfo + 184LL),
    a1);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsConnected() & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x6309748);
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A99F8);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( Photon_Pun_PhotonNetwork__get_InRoom() )
  {
    v3 = **(_QWORD **)(M_Photon_Pun_Demo_PunBasics_PlayerManager_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
    {
      v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      ActiveSceneName = Photon_Pun_SceneManagerHelper__get_ActiveSceneName(0, v5, v6, v7, v8, v9, v10, v11);
      if ( v4 == 0 )
        goto LABEL_40;
      v13 = ActiveSceneName;
      if ( ActiveSceneName != 0 )
      {
        ActiveSceneName = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                            ActiveSceneName,
                            *(_QWORD *)(*(_QWORD *)v4 + 64LL));
        if ( ActiveSceneName == 0 )
          goto LABEL_42;
      }
      if ( *(_DWORD *)(v4 + 24) == 0 )
      {
LABEL_41:
        ActiveSceneName = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(ActiveSceneName);
LABEL_42:
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(ActiveSceneName);
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
        return Photon_Pun_Demo_PunBasics_GameManager__Update(v30);
      }
      *(_QWORD *)(v4 + 32) = v13;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, v13);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogFormat)(
        StringLiteral_We_are_Instantiating_LocalPlayer_from__0_,
        v4,
        0);
      ActiveSceneName = *(_QWORD *)(a1 + 48);
      if ( ActiveSceneName == 0 )
      {
LABEL_40:
        ActiveSceneName = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(ActiveSceneName);
        goto LABEL_41;
      }
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(ActiveSceneName, 0);
      if ( byte_6E343DF[5] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        byte_6E343DF[5] = 1;
      }
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Photon_Pun_PhotonNetwork__Instantiate(v18, 0, 0, 0, v14, v15, v16, v17);
    }
  }
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  ActiveSceneName = Photon_Pun_SceneManagerHelper__get_ActiveSceneName(0, v21, v22, v23, v24, v25, v26, v27);
  if ( v20 != 0 )
  {
    v28 = ActiveSceneName;
    if ( ActiveSceneName != 0 )
    {
      ActiveSceneName = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                          ActiveSceneName,
                          *(_QWORD *)(*(_QWORD *)v20 + 64LL));
      if ( ActiveSceneName == 0 )
        goto LABEL_42;
    }
    if ( *(_DWORD *)(v20 + 24) != 0 )
    {
      *(_QWORD *)(v20 + 32) = v28;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 32, v28);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A93A8);
    }
    goto LABEL_41;
  }
  goto LABEL_40;
}


// ===== Photon.Pun.Demo.PunBasics.GameManager :: private void Update()
// RVA 0x56A0028-0x56A004C
__int64 Photon_Pun_Demo_PunBasics_GameManager__Update()
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(27, 0);
  if ( (result & 1) != 0 )
    return Photon_Pun_Demo_PunBasics_GameManager__QuitApplication();
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.GameManager :: public void QuitApplication()
// RVA 0x56A004C-0x56A009C
void Photon_Pun_Demo_PunBasics_GameManager__QuitApplication()
{
  if ( (unk_6E3FA56 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    unk_6E3FA56 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1074);
}


// ===== Photon.Pun.Demo.PunBasics.GameManager :: public override void OnJoinedRoom()
// RVA 0x56A009C-0x56A02AC
__int64 __fastcall Photon_Pun_Demo_PunBasics_GameManager__OnJoinedRoom(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x1
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 ActiveSceneName; // x0
  __int64 v13; // x21
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (unk_6E3FA51 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_PunBasics_PlayerManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_We_are_Instantiating_LocalPlayer_from__0_);
    unk_6E3FA51 = 1;
  }
  v2 = **(_QWORD **)(M_Photon_Pun_Demo_PunBasics_PlayerManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    ActiveSceneName = Photon_Pun_SceneManagerHelper__get_ActiveSceneName(0, v5, v6, v7, v8, v9, v10, v11);
    if ( v4 != 0 )
    {
      v13 = ActiveSceneName;
      if ( ActiveSceneName != 0 )
      {
        ActiveSceneName = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                            ActiveSceneName,
                            *(_QWORD *)(*(_QWORD *)v4 + 64LL));
        if ( ActiveSceneName == 0 )
          goto LABEL_21;
      }
      if ( *(_DWORD *)(v4 + 24) == 0 )
      {
LABEL_20:
        ActiveSceneName = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(ActiveSceneName);
LABEL_21:
        v19 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(ActiveSceneName);
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v19, 0);
        return Photon_Pun_Demo_PunBasics_GameManager__OnPlayerEnteredRoom(v20);
      }
      *(_QWORD *)(v4 + 32) = v13;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, v13);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogFormat)(
        StringLiteral_We_are_Instantiating_LocalPlayer_from__0_,
        v4,
        0);
      ActiveSceneName = *(_QWORD *)(a1 + 48);
      if ( ActiveSceneName != 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(ActiveSceneName, 0);
        if ( byte_6E343DF[5] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
          byte_6E343DF[5] = 1;
        }
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return Photon_Pun_PhotonNetwork__Instantiate(v18, 0, 0, 0, v14, v15, v16, v17);
      }
    }
    ActiveSceneName = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(ActiveSceneName);
    goto LABEL_20;
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.GameManager :: public override void OnPlayerEnteredRoom(Player other)
// RVA 0x56A02AC-0x56A0450
__int64 __fastcall Photon_Pun_Demo_PunBasics_GameManager__OnPlayerEnteredRoom(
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
  __int64 result; // x0
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (unk_6E3FA52 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnPlayerEnteredRoom___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnPlayerEnteredRoom_IsMasterClient__0_);
    unk_6E3FA52 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_19;
  v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
          StringLiteral_OnPlayerEnteredRoom___,
          *(_QWORD *)(a2 + 32),
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v11, 0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_IsMasterClient();
  if ( (result & 1) != 0 )
  {
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    BYTE4(a10) = Photon_Pun_PhotonNetwork__get_IsMasterClient() & 1;
    v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    if ( v13 != 0 )
    {
      v15 = v14;
      if ( v14 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
        if ( v14 == 0 )
          goto LABEL_21;
      }
      if ( *(_DWORD *)(v13 + 24) != 0 )
      {
        *(_QWORD *)(v13 + 32) = v15;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v15);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogFormat)(
                StringLiteral_OnPlayerEnteredRoom_IsMasterClient__0_,
                v13,
                0);
        return Photon_Pun_Demo_PunBasics_GameManager__LoadArena(v16);
      }
LABEL_20:
      v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
LABEL_21:
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v17, 0);
      return Photon_Pun_Demo_PunBasics_GameManager__LoadArena(v18);
    }
LABEL_19:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_20;
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.GameManager :: private void LoadArena()
// RVA 0x56A0450-0x56A0640
__int64 __fastcall Photon_Pun_Demo_PunBasics_GameManager__LoadArena(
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
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E3FA57 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunBasics_Room_for_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonNetwork___Loading_Level____0_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PhotonNetwork___Trying_to_Load_a_level_but_we_are_not_the_ma);
    unk_6E3FA57 = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsMasterClient() & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v11 == 0
    || (LODWORD(a10) = Photon_Realtime_Room__get_PlayerCount(v11),
        v12 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10),
        v10 == 0) )
  {
LABEL_20:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_21;
  }
  v13 = v12;
  if ( v12 != 0 )
  {
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v10 + 64LL));
    if ( v12 == 0 )
      goto LABEL_22;
  }
  if ( *(_DWORD *)(v10 + 24) != 0 )
  {
    *(_QWORD *)(v10 + 32) = v13;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 32, v13);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogFormat)(
      StringLiteral_PhotonNetwork___Loading_Level____0_,
      v10,
      0);
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v14 != 0 )
    {
      HIDWORD(a10) = Photon_Realtime_Room__get_PlayerCount(v14);
      v15 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
      v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_PunBasics_Room_for_,
              v15,
              0);
      return Photon_Pun_PhotonNetwork__LoadLevel_0(v16, 0, v17, v18, v19, v20, v21, v22);
    }
    goto LABEL_20;
  }
LABEL_21:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v12);
LABEL_22:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v12);
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v24, 0);
  return Photon_Pun_Demo_PunBasics_GameManager__OnPlayerLeftRoom(v25);
}


// ===== Photon.Pun.Demo.PunBasics.GameManager :: public override void OnPlayerLeftRoom(Player other)
// RVA 0x56A0640-0x56A07E4
__int64 __fastcall Photon_Pun_Demo_PunBasics_GameManager__OnPlayerLeftRoom(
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
  __int64 result; // x0
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E3FA53 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnPlayerEnteredRoom_IsMasterClient__0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnPlayerLeftRoom___);
    unk_6E3FA53 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_19;
  v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
          StringLiteral_OnPlayerLeftRoom___,
          *(_QWORD *)(a2 + 32),
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v11, 0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_IsMasterClient();
  if ( (result & 1) != 0 )
  {
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    BYTE4(a10) = Photon_Pun_PhotonNetwork__get_IsMasterClient() & 1;
    v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    if ( v13 != 0 )
    {
      v15 = v14;
      if ( v14 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
        if ( v14 == 0 )
          goto LABEL_21;
      }
      if ( *(_DWORD *)(v13 + 24) != 0 )
      {
        *(_QWORD *)(v13 + 32) = v15;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v15);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogFormat)(
                StringLiteral_OnPlayerEnteredRoom_IsMasterClient__0_,
                v13,
                0);
        return Photon_Pun_Demo_PunBasics_GameManager__LoadArena(v16, v17, v18, v19, v20, v21, v22, v23);
      }
LABEL_20:
      v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
LABEL_21:
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v24, 0);
      return Photon_Pun_Demo_PunBasics_GameManager__OnLeftRoom(v25);
    }
LABEL_19:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_20;
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.GameManager :: public override void OnLeftRoom()
// RVA 0x56A07E4-0x56A084C
void Photon_Pun_Demo_PunBasics_GameManager__OnLeftRoom()
{
  if ( (unk_6E3FA54 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunBasics_Launcher);
    unk_6E3FA54 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x6309748);
}


// ===== Photon.Pun.Demo.PunBasics.GameManager :: public void LeaveRoom()
// RVA 0x56A084C-0x56A08A0
__int64 __fastcall Photon_Pun_Demo_PunBasics_GameManager__LeaveRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (unk_6E3FA55 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FA55 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__LeaveRoom(1, 0, a3, a4, a5, a6, a7, a8);
}


// ===== Photon.Pun.Demo.PunBasics.GameManager :: public void .ctor()
// RVA 0x56A08A0-0x56A08A8
void Photon_Pun_Demo_PunBasics_GameManager___ctor()
{
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


