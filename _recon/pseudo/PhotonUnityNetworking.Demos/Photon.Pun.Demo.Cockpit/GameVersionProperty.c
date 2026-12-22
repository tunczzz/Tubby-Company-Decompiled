// ===== Photon.Pun.Demo.Cockpit.GameVersionProperty :: private void Update()
// RVA 0x569DF80-0x569E0A8
__int64 __fastcall Photon_Pun_Demo_Cockpit_GameVersionProperty__Update(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E3FA33 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FA33 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3FA6D == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FA6D = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Inequality)(
             **(_QWORD **)(v2 + 184),
             *(_QWORD *)(a1 + 40),
             0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3FA6D == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
      unk_6E3FA6D = 1;
    }
    v4 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    *(_QWORD *)(a1 + 40) = **(_QWORD **)(v4 + 184);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
    v5 = *(_QWORD *)(a1 + 32);
    if ( v5 != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 1512LL))(
               v5,
               *(_QWORD *)(a1 + 40),
               *(_QWORD *)(*(_QWORD *)v5 + 1520LL));
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_Cockpit_GameVersionProperty___ctor(v6);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.GameVersionProperty :: public void .ctor()
// RVA 0x569E0A8-0x569E0B0
void Photon_Pun_Demo_Cockpit_GameVersionProperty___ctor()
{
  JUMPOUT(0x62F49EC);
}


