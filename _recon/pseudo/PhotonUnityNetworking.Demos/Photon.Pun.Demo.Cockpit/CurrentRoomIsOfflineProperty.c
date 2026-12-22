// ===== Photon.Pun.Demo.Cockpit.CurrentRoomIsOfflineProperty :: private void Update()
// RVA 0x569D140-0x569D304
void __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomIsOfflineProperty__Update(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  int v7; // w9
  __int64 v8; // x0
  _QWORD *v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E3FA2A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_n_a);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_false);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_true);
    unk_6E3FA2A = 1;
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
      goto LABEL_30;
    if ( *(_BYTE *)(v3 + 104) != 0 && *(_DWORD *)(a1 + 64) != 1 )
      goto LABEL_16;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v4 == 0 )
      goto LABEL_30;
    if ( *(_BYTE *)(v4 + 104) == 0 && *(_DWORD *)(a1 + 64) != 0 )
    {
LABEL_16:
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_CurrentRoom();
      if ( v5 != 0 )
      {
        v6 = *(_QWORD *)(a1 + 56);
        v7 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
        *(_DWORD *)(a1 + 64) = *(unsigned __int8 *)(v5 + 104);
        if ( v7 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__get_CurrentRoom();
        if ( v8 != 0 && v6 != 0 )
        {
          v9 = &StringLiteral_false;
          if ( *(_BYTE *)(v8 + 104) != 0 )
            v9 = &StringLiteral_true;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 1512LL))(
            v6,
            *v9,
            *(_QWORD *)(*(_QWORD *)v6 + 1520LL));
          Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, *(_QWORD *)(a1 + 32));
          JUMPOUT(0x62F3C2C);
        }
      }
LABEL_30:
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Pun_Demo_Cockpit_CurrentRoomIsOfflineProperty___ctor(v11);
    }
  }
  else if ( *(_DWORD *)(a1 + 64) != -1 )
  {
    v10 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 64) = -1;
    if ( v10 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 1512LL))(
        v10,
        StringLiteral_n_a,
        *(_QWORD *)(*(_QWORD *)v10 + 1520LL));
      return;
    }
    goto LABEL_30;
  }
}


// ===== Photon.Pun.Demo.Cockpit.CurrentRoomIsOfflineProperty :: public void .ctor()
// RVA 0x569D304-0x569D310
__int64 __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomIsOfflineProperty___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = -1;
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(a1);
}


