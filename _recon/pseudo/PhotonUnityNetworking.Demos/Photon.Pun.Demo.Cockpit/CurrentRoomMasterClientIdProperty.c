// ===== Photon.Pun.Demo.Cockpit.CurrentRoomMasterClientIdProperty :: private void Update()
// RVA 0x569D6B0-0x569D800
void __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomMasterClientIdProperty__Update(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E3FA2D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_n_a);
    unk_6E3FA2D = 1;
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
    if ( *(_DWORD *)(v3 + 72) != *(_DWORD *)(a1 + 64) )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_CurrentRoom();
      if ( v4 != 0 )
      {
        v5 = *(_QWORD *)(a1 + 56);
        *(_DWORD *)(a1 + 64) = *(_DWORD *)(v4 + 72);
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 64, 0);
        if ( v5 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 1512LL))(
            v5,
            v6,
            *(_QWORD *)(*(_QWORD *)v5 + 1520LL));
          Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, *(_QWORD *)(a1 + 32));
          JUMPOUT(0x62F3C2C);
        }
      }
LABEL_19:
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Pun_Demo_Cockpit_CurrentRoomMasterClientIdProperty___ctor(v8);
    }
  }
  else if ( *(_DWORD *)(a1 + 64) != -1 )
  {
    v7 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 64) = -1;
    if ( v7 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 1512LL))(
        v7,
        StringLiteral_n_a,
        *(_QWORD *)(*(_QWORD *)v7 + 1520LL));
      return;
    }
    goto LABEL_19;
  }
}


// ===== Photon.Pun.Demo.Cockpit.CurrentRoomMasterClientIdProperty :: public void .ctor()
// RVA 0x569D800-0x569D80C
__int64 __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomMasterClientIdProperty___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = -1;
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(a1);
}


