// ===== Photon.Pun.Demo.Cockpit.CurrentRoomPlayerCountProperty :: private void Update()
// RVA 0x569DAD4-0x569DC2C
void __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomPlayerCountProperty__Update(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  int PlayerCount; // w0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3FA30 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_n_a);
    unk_6E3FA30 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v2 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v3 == 0 )
      goto LABEL_19;
    if ( (unsigned int)Photon_Realtime_Room__get_PlayerCount(v3) != *(_DWORD *)(a1 + 64) )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_CurrentRoom();
      if ( v4 != 0 )
      {
        PlayerCount = Photon_Realtime_Room__get_PlayerCount(v4);
        v6 = *(_QWORD *)(a1 + 56);
        *(_DWORD *)(a1 + 64) = PlayerCount;
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 64, 0);
        if ( v6 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 1512LL))(
            v6,
            v7,
            *(_QWORD *)(*(_QWORD *)v6 + 1520LL));
          Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, *(_QWORD *)(a1 + 32));
          JUMPOUT(0x62F3C2C);
        }
      }
LABEL_19:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Pun_Demo_Cockpit_CurrentRoomPlayerCountProperty___ctor(v9);
    }
  }
  else if ( *(_DWORD *)(a1 + 64) != -1 )
  {
    v8 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 64) = -1;
    if ( v8 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 1512LL))(
        v8,
        StringLiteral_n_a,
        *(_QWORD *)(*(_QWORD *)v8 + 1520LL));
      return;
    }
    goto LABEL_19;
  }
}


// ===== Photon.Pun.Demo.Cockpit.CurrentRoomPlayerCountProperty :: public void .ctor()
// RVA 0x569DC2C-0x569DC38
__int64 __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomPlayerCountProperty___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = -1;
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(a1);
}


