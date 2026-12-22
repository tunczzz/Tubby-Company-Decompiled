// ===== Photon.Pun.Demo.PunBasics.Launcher :: private void Awake()
// RVA 0x56A08A8-0x56A0984
void __fastcall Photon_Pun_Demo_PunBasics_Launcher__Awake(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA58 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color_Red__b_Missing__b___Color__loaderAnime_Reference_);
    unk_6E3FA58 = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogError_0)(
      StringLiteral__Color_Red__b_Missing__b___Color__loaderAnime_Reference_,
      a1,
      0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__set_AutomaticallySyncScene(1);
}


// ===== Photon.Pun.Demo.PunBasics.Launcher :: public void Connect()
// RVA 0x56A0984-0x56A0AF8
__int64 __fastcall Photon_Pun_Demo_PunBasics_Launcher__Connect(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (unk_6E3FA59 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Joining_Room___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connecting___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FA59 = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 1512LL))(
      v2,
      StringLiteral_,
      *(_QWORD *)(*(_QWORD *)v2 + 1520LL));
    v3 = *(_QWORD *)(a1 + 40);
    *(_BYTE *)(a1 + 72) = 1;
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
      v4 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) == 0 )
        goto LABEL_10;
      v5 = *(_QWORD *)(a1 + 64);
      if ( v5 != 0 )
      {
        Photon_Pun_Demo_PunBasics_LoaderAnime__StartLoaderAnimation(v5);
LABEL_10:
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (Photon_Pun_PhotonNetwork__get_IsConnected() & 1) != 0 )
        {
          Photon_Pun_Demo_PunBasics_Launcher__LogFeedback(a1, StringLiteral_Joining_Room___);
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return Photon_Pun_PhotonNetwork__JoinRandomRoom();
        }
        else
        {
          Photon_Pun_Demo_PunBasics_Launcher__LogFeedback(a1, StringLiteral_Connecting___);
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Photon_Pun_PhotonNetwork__ConnectUsingSettings();
          return Photon_Pun_PhotonNetwork__set_GameVersion(*(_QWORD *)(a1 + 80));
        }
      }
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_PunBasics_LoaderAnime__StartLoaderAnimation(v7);
}


// ===== Photon.Pun.Demo.PunBasics.Launcher :: private void LogFeedback(string message)
// RVA 0x56A0B94-0x56A0C6C
__int64 __fastcall Photon_Pun_Demo_PunBasics_Launcher__LogFeedback(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E3FA5A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA5A = 1;
  }
  v4 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 48);
    if ( v6 != 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 1496LL))(
             v6,
             *(_QWORD *)(*(_QWORD *)v6 + 1504LL));
      v8 = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_NewLine)(0);
      v9 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v7, v8, a2, 0);
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 1512LL))(
               v6,
               v9,
               *(_QWORD *)(*(_QWORD *)v6 + 1520LL));
    }
    else
    {
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_PunBasics_Launcher__OnConnectedToMaster(v10);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.Launcher :: public override void OnConnectedToMaster()
// RVA 0x56A0C6C-0x56A0D44
__int64 __fastcall Photon_Pun_Demo_PunBasics_Launcher__OnConnectedToMaster(__int64 result)
{
  __int64 v1; // x19

  v1 = result;
  if ( (unk_6E3FA5B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_OnConnectedToMaster__Next____try_to_Join_Random_Room);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PUN_Basics_Tutorial_Launcher__OnConnectedToMaster___was_call);
    unk_6E3FA5B = 1;
  }
  if ( *(_BYTE *)(v1 + 72) != 0 )
  {
    Photon_Pun_Demo_PunBasics_Launcher__LogFeedback(
      v1,
      StringLiteral_OnConnectedToMaster__Next____try_to_Join_Random_Room);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
      StringLiteral_PUN_Basics_Tutorial_Launcher__OnConnectedToMaster___was_call,
      0);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__JoinRandomRoom();
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.Launcher :: public override void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x56A0D44-0x56A0E4C
__int64 __fastcall Photon_Pun_Demo_PunBasics_Launcher__OnJoinRandomFailed(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x5
  __int64 v4; // x6
  __int64 v5; // x7
  int v6; // w9
  __int64 v8; // x0

  if ( (unk_6E3FA5C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PUN_Basics_Tutorial_Launcher_OnJoinRandomFailed___was_called);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__Color_Red_OnJoinRandomFailed__Color___Next____Create_a_new_);
    unk_6E3FA5C = 1;
  }
  Photon_Pun_Demo_PunBasics_Launcher__LogFeedback(
    a1,
    StringLiteral__Color_Red_OnJoinRandomFailed__Color___Next____Create_a_new_);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
    StringLiteral_PUN_Basics_Tutorial_Launcher_OnJoinRandomFailed___was_called,
    0);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomOptions_TypeInfo);
  Photon_Realtime_RoomOptions___ctor(v2);
  if ( v2 != 0 )
  {
    v6 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
    *(_DWORD *)(v2 + 20) = *(unsigned __int8 *)(a1 + 56);
    if ( v6 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__CreateRoom(0, v2, 0, 0, 0, v3, v4, v5);
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_PunBasics_Launcher__OnDisconnected(v8);
  }
}


// ===== Photon.Pun.Demo.PunBasics.Launcher :: public override void OnDisconnected(DisconnectCause cause)
// RVA 0x56A0E4C-0x56A0F68
__int64 __fastcall Photon_Pun_Demo_PunBasics_Launcher__OnDisconnected(
        __int64 a1,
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
        int a12)
{
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v18; // x0

  if ( (unk_6E3FA5D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_DisconnectCause_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color_Red_OnDisconnected__Color__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PUN_Basics_Tutorial_Launcher_Disconnected);
    unk_6E3FA5D = 1;
  }
  a10 = M_Photon_Realtime_DisconnectCause_TypeInfo;
  a11 = -1;
  a12 = a2;
  v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral__Color_Red_OnDisconnected__Color__,
          v14,
          0);
  Photon_Pun_Demo_PunBasics_Launcher__LogFeedback(a1, v15);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
    StringLiteral_PUN_Basics_Tutorial_Launcher_Disconnected,
    0);
  if ( *(_QWORD *)(a1 + 64) != 0 )
  {
    ((void (*)(void))Photon_Pun_Demo_PunBasics_LoaderAnime__StopLoaderAnimation)();
    v16 = *(_QWORD *)(a1 + 40);
    *(_BYTE *)(a1 + 72) = 0;
    if ( v16 != 0 )
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v16, 1, 0);
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_PunBasics_LoaderAnime__StopLoaderAnimation(v18);
}


// ===== Photon.Pun.Demo.PunBasics.Launcher :: public override void OnJoinedRoom()
// RVA 0x56A0FF0-0x56A1188
__int64 __fastcall Photon_Pun_Demo_PunBasics_Launcher__OnJoinedRoom(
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
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0

  if ( (unk_6E3FA5E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_PunBasics_Room_for_1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_We_load_the__Room_for_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PUN_Basics_Tutorial_Launcher__OnJoinedRoom___called_by_PUN__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color_Green_OnJoinedRoom__Color__with_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Player_s_);
    unk_6E3FA5E = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v11 == 0 )
    goto LABEL_16;
  HIDWORD(a10) = Photon_Realtime_Room__get_PlayerCount(v11);
  v12 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral__Color_Green_OnJoinedRoom__Color__with_,
          v12,
          StringLiteral__Player_s_,
          0);
  Photon_Pun_Demo_PunBasics_Launcher__LogFeedback(a1, v13);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
    StringLiteral_PUN_Basics_Tutorial_Launcher__OnJoinedRoom___called_by_PUN__,
    0);
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v14 != 0 )
  {
    result = Photon_Realtime_Room__get_PlayerCount(v14);
    if ( (_DWORD)result == 1 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_We_load_the__Room_for_1__, 0);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Photon_Pun_PhotonNetwork__LoadLevel_0(StringLiteral_PunBasics_Room_for_1, 0, v16, v17, v18, v19, v20, v21);
    }
  }
  else
  {
LABEL_16:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_PunBasics_Launcher___ctor(v22);
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.Launcher :: public void .ctor()
// RVA 0x56A1188-0x56A11E8
void __fastcall Photon_Pun_Demo_PunBasics_Launcher___ctor(__int64 a1)
{
  __int64 v2; // x1

  if ( (unk_6E3FA5F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1);
    unk_6E3FA5F = 1;
  }
  v2 = StringLiteral_1;
  *(_BYTE *)(a1 + 56) = 4;
  *(_QWORD *)(a1 + 80) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


