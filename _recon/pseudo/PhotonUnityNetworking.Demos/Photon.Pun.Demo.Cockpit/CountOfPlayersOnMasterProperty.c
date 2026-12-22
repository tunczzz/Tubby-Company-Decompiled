// ===== Photon.Pun.Demo.Cockpit.CountOfPlayersOnMasterProperty :: private void Update()
// RVA 0x569C7FC-0x569C944
__int64 __fastcall Photon_Pun_Demo_Cockpit_CountOfPlayersOnMasterProperty__Update(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  int CountOfPlayersOnMaster; // w0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E3FA24 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_n_a);
    unk_6E3FA24 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
  if ( v3 == 0 )
    goto LABEL_18;
  if ( *(_DWORD *)(v3 + 136) == 0 )
  {
    if ( *(_DWORD *)(result + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = Photon_Pun_PhotonNetwork__get_CountOfPlayersOnMaster();
    if ( (_DWORD)result == *(_DWORD *)(a1 + 64) )
      return result;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    CountOfPlayersOnMaster = Photon_Pun_PhotonNetwork__get_CountOfPlayersOnMaster();
    v6 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 64) = CountOfPlayersOnMaster;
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
LABEL_18:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_CountOfPlayersOnMasterProperty___ctor(v8);
  }
  if ( *(_DWORD *)(a1 + 64) != -1 )
  {
    v4 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 64) = -1;
    if ( v4 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 1512LL))(
               v4,
               StringLiteral_n_a,
               *(_QWORD *)(*(_QWORD *)v4 + 1520LL));
    goto LABEL_18;
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.CountOfPlayersOnMasterProperty :: public void .ctor()
// RVA 0x569C944-0x569C950
__int64 __fastcall Photon_Pun_Demo_Cockpit_CountOfPlayersOnMasterProperty___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = -1;
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(a1);
}


