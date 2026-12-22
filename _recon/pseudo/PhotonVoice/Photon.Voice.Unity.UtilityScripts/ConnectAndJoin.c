// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public bool get_IsConnected()
// RVA 0x56F587C-0x56F590C
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__get_IsConnected(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (unk_6E3FDE9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FDE9 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 80);
    if ( v4 != 0 )
      return Photon_Realtime_LoadBalancingClient__get_IsConnected(v4);
    return 0;
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__Start(v6);
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: private void Start()
// RVA 0x56F590C-0x56F59B4
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x20
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x0

  if ( (unk_6E3FDEA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_VoiceConnection___);
    unk_6E3FDEA = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_VoiceConnection___);
  *(_QWORD *)(a1 + 32) = v2;
  v3 = (__int64 *)(a1 + 32);
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  if ( *(_QWORD *)(a1 + 32) == 0 || (v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 80LL)) == 0 )
  {
LABEL_9:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__ConnectNow(v6);
  }
  result = Photon_Realtime_LoadBalancingClient__AddCallbackTarget(v4, a1);
  if ( *(_BYTE *)(a1 + 41) != 0 )
  {
    v4 = *v3;
    if ( *v3 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 424LL))(
               v4,
               0,
               *(_QWORD *)(*(_QWORD *)v4 + 432LL));
    goto LABEL_9;
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void ConnectNow()
// RVA 0x56F59B4-0x56F59D4
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__ConnectNow(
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

  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 424LL))(
             v10,
             0,
             *(_QWORD *)(*(_QWORD *)v10 + 432LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnDestroy(v12);
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: private void OnDestroy()
// RVA 0x56F59D4-0x56F59FC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnDestroy(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v5; // x0

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 != 0 )
  {
    v3 = *(_QWORD *)(v1 + 80);
    if ( v3 != 0 )
      return Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget(v3, a1);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnCreatedRoom(v5);
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void OnCreatedRoom()
// RVA 0x56F59FC-0x56F5A00
void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnCreatedRoom()
{
  ;
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void OnCreateRoomFailed(short returnCode, string message)
// RVA 0x56F5A00-0x56F5B3C
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnCreateRoomFailed(
        __int64 a1,
        __int16 a2,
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
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (unk_6E3FDEB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnCreateRoomFailed_errorCode__0__errorMessage__1_);
    unk_6E3FDEB = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  WORD2(a10) = a2;
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
  if ( v12 == 0 )
    goto LABEL_15;
  v14 = v13;
  if ( v13 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
    if ( v15 == 0 )
    {
LABEL_14:
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v15);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v17, 0);
LABEL_15:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
      return Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnFriendListUpdate(v18);
    }
  }
  if ( *(_DWORD *)(v12 + 24) != 0 )
  {
    *(_QWORD *)(v12 + 32) = v14;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, v14);
    if ( a3 != 0 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
      if ( v15 == 0 )
        goto LABEL_14;
    }
    if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v12 + 40) = a3;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 40, a3);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat)(
               StringLiteral_OnCreateRoomFailed_errorCode__0__errorMessage__1_,
               v12,
               0);
    }
  }
  v15 = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_14;
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x56F5B3C-0x56F5B40
void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnFriendListUpdate()
{
  ;
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void OnJoinedRoom()
// RVA 0x56F5B40-0x56F5B44
void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnJoinedRoom()
{
  ;
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x56F5B44-0x56F5C80
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnJoinRandomFailed(
        __int64 a1,
        __int16 a2,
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
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (unk_6E3FDEC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnJoinRandomFailed_errorCode__0__errorMessage__1_);
    unk_6E3FDEC = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  WORD2(a10) = a2;
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
  if ( v12 == 0 )
    goto LABEL_15;
  v14 = v13;
  if ( v13 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
    if ( v15 == 0 )
    {
LABEL_14:
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v15);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v17, 0);
LABEL_15:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
      return Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnJoinRoomFailed(v18);
    }
  }
  if ( *(_DWORD *)(v12 + 24) != 0 )
  {
    *(_QWORD *)(v12 + 32) = v14;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, v14);
    if ( a3 != 0 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
      if ( v15 == 0 )
        goto LABEL_14;
    }
    if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v12 + 40) = a3;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 40, a3);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat)(
               StringLiteral_OnJoinRandomFailed_errorCode__0__errorMessage__1_,
               v12,
               0);
    }
  }
  v15 = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_14;
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x56F5C80-0x56F5E00
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnJoinRoomFailed(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 v14; // x22
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E3FDED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnJoinRoomFailed_roomName__0__errorCode__1__errorMessage__2_);
    unk_6E3FDED = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  if ( v13 == 0 )
    goto LABEL_18;
  v14 = *(_QWORD *)(a1 + 48);
  v15 = v13;
  if ( v14 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v16 == 0 )
    {
LABEL_17:
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v20, 0);
LABEL_18:
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
      return Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnLeftRoom(v21);
    }
  }
  if ( *(_DWORD *)(v15 + 24) != 0 )
  {
    *(_QWORD *)(v15 + 32) = v14;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v14);
    WORD2(a10) = a2;
    v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
    v18 = v17;
    if ( v17 != 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
      if ( v16 == 0 )
        goto LABEL_17;
    }
    if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v15 + 40) = v18;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v18);
      if ( a3 != 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v16 == 0 )
          goto LABEL_17;
      }
      if ( *(_DWORD *)(v15 + 24) > 2u )
      {
        *(_QWORD *)(v15 + 48) = a3;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, a3);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat)(
                 StringLiteral_OnJoinRoomFailed_roomName__0__errorCode__1__errorMessage__2_,
                 v15,
                 0);
      }
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_17;
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void OnLeftRoom()
// RVA 0x56F5E00-0x56F5E04
void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnLeftRoom()
{
  ;
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void OnConnected()
// RVA 0x56F5E04-0x56F5E08
void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnConnected()
{
  ;
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void OnConnectedToMaster()
// RVA 0x56F5E08-0x56F5EDC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnConnectedToMaster(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  int v4; // w10
  __int64 v5; // x8
  __int64 v6; // x20
  _QWORD *v7; // x21
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (unk_6E3FDEE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_OpJoinRandomRoomParams_TypeInfo);
    unk_6E3FDEE = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 24);
    if ( v3 != 0 )
    {
      v4 = *(unsigned __int8 *)(a1 + 40);
      *(_BYTE *)(v3 + 66) = *(_BYTE *)(a1 + 42);
      if ( v4 != 0 )
      {
        *(_QWORD *)(v2 + 16) = 0;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v2 + 16, 0);
        v5 = *(_QWORD *)(a1 + 32);
        if ( v5 != 0 )
        {
          v6 = *(_QWORD *)(v5 + 80);
          v7 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_OpJoinRandomRoomParams_TypeInfo);
          Photon_Realtime_OpJoinRandomRoomParams___ctor();
          if ( v6 != 0 )
            return Photon_Realtime_LoadBalancingClient__OpJoinRandomOrCreateRoom(
                     v6,
                     v7,
                     *(_QWORD *)(a1 + 56),
                     0,
                     v8,
                     v9,
                     v10,
                     v11);
        }
      }
      else
      {
        *(_QWORD *)(v2 + 16) = *(_QWORD *)(a1 + 48);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 16);
        v18 = *(_QWORD *)(a1 + 32);
        if ( v18 != 0 )
        {
          v19 = *(_QWORD *)(v18 + 80);
          if ( v19 != 0 )
            return Photon_Realtime_LoadBalancingClient__OpJoinOrCreateRoom(
                     v19,
                     *(_QWORD *)(a1 + 56),
                     0,
                     v13,
                     v14,
                     v15,
                     v16,
                     v17);
        }
      }
    }
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnDisconnected(v20);
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void OnDisconnected(DisconnectCause cause)
// RVA 0x56F5EDC-0x56F6004
void __fastcall Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnDisconnected(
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
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3FDEF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_DisconnectCause_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnDisconnected_cause__0_);
    unk_6E3FDEF = 1;
  }
  if ( a2 > 0x14 || ((1 << a2) & 0x120001) == 0 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    HIDWORD(a10) = a2;
    v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_Photon_Realtime_DisconnectCause_TypeInfo,
            (char *)&a10 + 4);
    if ( v11 != 0 )
    {
      v13 = v12;
      if ( v12 != 0 )
      {
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
        if ( v12 == 0 )
          goto LABEL_15;
      }
      if ( *(_DWORD *)(v11 + 24) != 0 )
      {
        *(_QWORD *)(v11 + 32) = v13;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, v13);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat)(
          StringLiteral_OnDisconnected_cause__0_,
          v11,
          0);
        return;
      }
    }
    else
    {
      v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    }
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v12);
LABEL_15:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v12);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v14, 0);
    Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnRegionListReceived(v15);
  }
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void OnRegionListReceived(RegionHandler regionHandler)
// RVA 0x56F6004-0x56F6008
void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnRegionListReceived()
{
  ;
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void OnCustomAuthenticationResponse(Dictionary<string, object> data)
// RVA 0x56F6008-0x56F600C
void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnCustomAuthenticationResponse()
{
  ;
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void OnCustomAuthenticationFailed(string debugMessage)
// RVA 0x56F600C-0x56F6010
void Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__OnCustomAuthenticationFailed()
{
  ;
}


// ===== Photon.Voice.Unity.UtilityScripts.ConnectAndJoin :: public void .ctor()
// RVA 0x56F6010-0x56F60CC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_ConnectAndJoin___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E3FDF0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EnterRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomOptions_TypeInfo);
    unk_6E3FDF0 = 1;
  }
  v2 = M_Photon_Realtime_EnterRoomParams_TypeInfo;
  *(_WORD *)(a1 + 40) = 257;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  Photon_Realtime_EnterRoomParams___ctor(v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomOptions_TypeInfo);
  Photon_Realtime_RoomOptions___ctor(v4);
  if ( v3 != 0 )
  {
    *(_QWORD *)(v3 + 24) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 24, v4);
    *(_QWORD *)(a1 + 56) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v3);
    JUMPOUT(0x62F49EC);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UtilityScripts_MicAmplifier__get_AmplificationFactor(v5);
}


