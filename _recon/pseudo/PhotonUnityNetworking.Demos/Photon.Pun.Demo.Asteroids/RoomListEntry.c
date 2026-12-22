// ===== Photon.Pun.Demo.Asteroids.RoomListEntry :: public void Initialize(string name, byte currentPlayers, byte maxPlayers)
// RVA 0x56AE988-0x56AEA60
void __fastcall Photon_Pun_Demo_Asteroids_RoomListEntry__Initialize(
        _QWORD *a1,
        __int64 a2,
        char a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 v13; // x19
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0

  BYTE4(a10) = a3;
  LOBYTE(a10) = a4;
  if ( (unk_6E3FAEB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____10);
    unk_6E3FAEB = 1;
  }
  a1[7] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, a2);
  v12 = a1[4];
  if ( v12 != 0
    && ((*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 1512LL))(
          v12,
          a2,
          *(_QWORD *)(*(_QWORD *)v12 + 1520LL)),
        v13 = a1[5],
        v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0),
        v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a10, 0),
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                v14,
                StringLiteral_____10,
                v15,
                0),
        v13 != 0) )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 1512LL))(
      v13,
      v16,
      *(_QWORD *)(*(_QWORD *)v13 + 1520LL));
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
    Photon_Pun_Demo_Asteroids_LobbyMainPanel___ctor();
  }
}


// ===== Photon.Pun.Demo.Asteroids.RoomListEntry :: public void Start()
// RVA 0x56AF0F0-0x56AF180
__int64 __fastcall Photon_Pun_Demo_Asteroids_RoomListEntry__Start(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E3FAEA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Asteroids_RoomListEntry__Start_b__4_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E3FAEA = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 256);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
      v4,
      a1,
      M_Method_Photon_Pun_Demo_Asteroids_RoomListEntry__Start_b__4_0__,
      0);
    if ( v3 != 0 )
      JUMPOUT(0x630746C);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_RoomListEntry___ctor(v5);
}


// ===== Photon.Pun.Demo.Asteroids.RoomListEntry :: public void .ctor()
// RVA 0x56AF180-0x56AF188
void Photon_Pun_Demo_Asteroids_RoomListEntry___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== Photon.Pun.Demo.Asteroids.RoomListEntry :: private void <Start>b__4_0()
// RVA 0x56AF188-0x56AF21C
__int64 __fastcall Photon_Pun_Demo_Asteroids_RoomListEntry___Start_b__4_0(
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
        int a12)
{
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x19

  if ( (unk_6E3FAEC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FAEC = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_InLobby() & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__LeaveLobby();
  }
  v18 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__JoinRoom(v18, 0, 0, v13, v14, v15, v16, v17, a9, a10, a11, a12);
}


