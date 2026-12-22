// ===== Photon.Pun.Demo.Asteroids.LobbyTopPanel :: public void Update()
// RVA 0x56AEA68-0x56AEB2C
__int64 __fastcall Photon_Pun_Demo_Asteroids_LobbyTopPanel__Update(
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
        int NetworkClientState)
{
  __int64 v13; // x19
  __int64 v14; // x20
  __int64 v15; // t2
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E3FAE2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FAE2 = 1;
  }
  v15 = a1 + 32;
  v14 = *(_QWORD *)(a1 + 32);
  v13 = *(_QWORD *)(v15 + 8);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  NetworkClientState = Photon_Pun_PhotonNetwork__get_NetworkClientState();
  a10 = M_Photon_Realtime_ClientState_TypeInfo;
  a11 = -1;
  v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v14, v16, 0);
  if ( v13 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 1512LL))(
             v13,
             v17,
             *(_QWORD *)(*(_QWORD *)v13 + 1520LL));
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  return Photon_Pun_Demo_Asteroids_LobbyTopPanel___ctor(v19);
}


// ===== Photon.Pun.Demo.Asteroids.LobbyTopPanel :: public void .ctor()
// RVA 0x56AEB2C-0x56AEB84
void __fastcall Photon_Pun_Demo_Asteroids_LobbyTopPanel___ctor(__int64 a1)
{
  if ( (unk_6E3FAE3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____Connection_Status__);
    unk_6E3FAE3 = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_____Connection_Status__;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x62F49EC);
}


