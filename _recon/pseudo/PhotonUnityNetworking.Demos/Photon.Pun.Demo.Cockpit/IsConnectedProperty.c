// ===== Photon.Pun.Demo.Cockpit.IsConnectedProperty :: private void Update()
// RVA 0x569E1FC-0x569E33C
__int64 __fastcall Photon_Pun_Demo_Cockpit_IsConnectedProperty__Update(__int64 a1)
{
  __int64 result; // x0
  char IsConnected; // w8
  __int64 v4; // x20
  int v5; // w9
  __int64 v6; // x0
  _QWORD *v7; // x8
  __int64 v8; // x0

  if ( (unk_6E3FA35 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_false);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_true);
    unk_6E3FA35 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsConnected() & 1) != 0 && *(_DWORD *)(a1 + 64) != 1 )
    goto LABEL_11;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_IsConnected();
  if ( (result & 1) == 0 && *(_DWORD *)(a1 + 64) != 0 )
  {
LABEL_11:
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    IsConnected = Photon_Pun_PhotonNetwork__get_IsConnected();
    v4 = *(_QWORD *)(a1 + 56);
    v5 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
    *(_DWORD *)(a1 + 64) = IsConnected & 1;
    if ( v5 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = Photon_Pun_PhotonNetwork__get_IsConnected();
    if ( v4 != 0 )
    {
      v7 = &StringLiteral_true;
      if ( (v6 & 1) == 0 )
        v7 = &StringLiteral_false;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 1512LL))(
        v4,
        *v7,
        *(_QWORD *)(*(_QWORD *)v4 + 1520LL));
      Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, *(_QWORD *)(a1 + 32));
      JUMPOUT(0x62F3C2C);
    }
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
    return Photon_Pun_Demo_Cockpit_IsConnectedProperty___ctor(v8);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.IsConnectedProperty :: public void .ctor()
// RVA 0x569E33C-0x569E348
__int64 __fastcall Photon_Pun_Demo_Cockpit_IsConnectedProperty___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = -1;
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(a1);
}


