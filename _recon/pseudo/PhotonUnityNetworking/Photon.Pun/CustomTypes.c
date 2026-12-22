// ===== Photon.Pun.CustomTypes :: internal static void Register()
// RVA 0x566F4CC-0x566F608
__int64 Photon_Pun_CustomTypes__Register()
{
  __int64 v0; // x19
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x21

  if ( (unk_6E3F833 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Pun_CustomTypes_DeserializePhotonPlayer__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Pun_CustomTypes_SerializePhotonPlayer__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_DeserializeStreamMethod_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Player_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SerializeStreamMethod_TypeInfo);
    unk_6E3F833 = 1;
  }
  v0 = M_Photon_Realtime_Player_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v0, 0);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_SerializeStreamMethod_TypeInfo);
  ExitGames_Client_Photon_SerializeStreamMethod___ctor(v2, 0, M_Method_Photon_Pun_CustomTypes_SerializePhotonPlayer__);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_DeserializeStreamMethod_TypeInfo);
  ExitGames_Client_Photon_DeserializeStreamMethod___ctor(
    v3,
    0,
    M_Method_Photon_Pun_CustomTypes_DeserializePhotonPlayer__);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ExitGames_Client_Photon_PhotonPeer__RegisterType_0(v1, 0x50u, v2, v3);
}


// ===== Photon.Pun.CustomTypes :: private static short SerializePhotonPlayer(StreamBuffer outStream, object customobject)
// RVA 0x566F608-0x566F7F0
__int64 __fastcall Photon_Pun_CustomTypes__SerializePhotonPlayer(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x9
  unsigned int v17; // w20
  __int64 v18; // x0
  __int64 *v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 *v22; // x9
  __int64 v23; // x21
  __int64 v24; // x0
  unsigned int v25; // w20
  _BYTE *v26; // x8
  __int64 v28; // x0
  __int64 v29; // x19
  int v30; // w1
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (unk_6E3F834 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_CustomTypes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Player_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F834 = 1;
  }
  a14 = 0;
  BYTE4(a13) = 0;
  LODWORD(a13) = 0;
  if ( a2 == nullptr )
    goto LABEL_19;
  v16 = *(unsigned __int8 *)(M_Photon_Realtime_Player_TypeInfo + 304LL);
  if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) < (unsigned int)v16
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v16 - 8) != M_Photon_Realtime_Player_TypeInfo )
  {
    ((void (__fastcall *)(_DWORD *))unk_2D83F60)(a2);
LABEL_19:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_20;
  }
  v17 = a2[6];
  v18 = M_Photon_Pun_CustomTypes_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_CustomTypes_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_Photon_Pun_CustomTypes_TypeInfo;
  }
  v19 = *(__int64 **)(v18 + 184);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  v20 = *v19;
  a12 = &a14;
  a14 = v20;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v21 = M_Photon_Pun_CustomTypes_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_CustomTypes_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_Photon_Pun_CustomTypes_TypeInfo;
  }
  v22 = *(__int64 **)(v21 + 184);
  LODWORD(a13) = 0;
  v23 = *v22;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_Protocol_TypeInfo);
  v24 = ExitGames_Client_Photon_Protocol__Serialize_1(v17, v23, (int *)&a13);
  if ( a1 == 0 )
    goto LABEL_21;
  v25 = 4;
  ExitGames_Client_Photon_StreamBuffer__Write(a1, v23, 0, 4u);
  a1 = 0;
  v26 = (char *)&a13 + 4;
  while ( 1 )
  {
    if ( *v26 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a1 == 0 )
      return v25;
LABEL_20:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_21:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
    v29 = v28;
    if ( v30 != 1 )
      break;
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
    a10 = a1;
    ((void (*)(void))__cxa_end_catch)();
    v26 = a11;
    v25 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
  v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
  return Photon_Pun_CustomTypes__DeserializePhotonPlayer(v32);
}


// ===== Photon.Pun.CustomTypes :: private static object DeserializePhotonPlayer(StreamBuffer inStream, short length)
// RVA 0x566F7F0-0x566FA08
__int64 __fastcall Photon_Pun_CustomTypes__DeserializePhotonPlayer(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 result; // x0
  __int64 v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x19
  _BYTE *i; // x8
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 CurrentRoom; // x0
  __int64 v26; // x0
  __int64 v27; // x19
  int v28; // w1
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E3F835 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_CustomTypes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F835 = 1;
  }
  result = 0;
  HIDWORD(a14) = 0;
  a13 = 0;
  BYTE4(a12) = 0;
  LODWORD(a12) = 0;
  if ( a2 == 4 )
  {
    v17 = M_Photon_Pun_CustomTypes_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_CustomTypes_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_Photon_Pun_CustomTypes_TypeInfo;
    }
    v18 = *(__int64 **)(v17 + 184);
    BYTE4(a12) = 0;
    a9 = 0;
    a10 = (char *)&a12 + 4;
    v19 = *v18;
    a11 = &a13;
    a13 = v19;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    if ( *(_DWORD *)(M_Photon_Pun_CustomTypes_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( a1 == 0 )
      goto LABEL_24;
    ExitGames_Client_Photon_StreamBuffer__Read(a1, **(_QWORD **)(M_Photon_Pun_CustomTypes_TypeInfo + 184LL), 0, a2);
    LODWORD(a12) = 0;
    v20 = **(_QWORD **)(M_Photon_Pun_CustomTypes_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_Protocol__Deserialize_0((int *)&a14 + 1, v20, (int *)&a12);
    v21 = 0;
    for ( i = (char *)&a12 + 4; ; i = a10 )
    {
      if ( *i != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
      if ( v21 != 0 )
      {
        ((void (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_24:
        CurrentRoom = ((__int64 (*)(void))unk_2D83BE0)();
      }
      else
      {
        v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          v23 = ((__int64 (*)(void))unk_2D83AB4)();
        result = Photon_Pun_PhotonNetwork__get_CurrentRoom(v23);
        if ( result == 0 )
          return result;
        v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          v24 = ((__int64 (*)(void))unk_2D83AB4)();
        CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(v24);
        if ( CurrentRoom != 0 )
          return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)CurrentRoom + 472LL))(
                   CurrentRoom,
                   HIDWORD(a14),
                   0,
                   *(_QWORD *)(*(_QWORD *)CurrentRoom + 480LL));
      }
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(CurrentRoom);
      v27 = v26;
      if ( v28 != 1 )
        break;
      v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
      a9 = v21;
      ((void (*)(void))__cxa_end_catch)();
    }
    ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
    v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
    v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
    return Photon_Pun_PhotonNetwork__get_CurrentRoom(v30);
  }
  return result;
}


// ===== Photon.Pun.CustomTypes :: private static void .cctor()
// RVA 0x566FAC8-0x566FB3C
void Photon_Pun_CustomTypes___cctor()
{
  if ( (unk_6E3F836 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_CustomTypes_TypeInfo);
    unk_6E3F836 = 1;
  }
  **(_QWORD **)(M_Photon_Pun_CustomTypes_TypeInfo + 184LL) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                               M_byte___TypeInfo,
                                                               4);
  JUMPOUT(0x2D838E4);
}


