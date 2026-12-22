// ===== Photon.Pun.Demo.Cockpit.AppVersionProperty :: private void Update()
// RVA 0x569C334-0x569C3F0
__int64 __fastcall Photon_Pun_Demo_Cockpit_AppVersionProperty__Update(__int64 a1)
{
  __int64 AppVersion; // x0
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E3FA20 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FA20 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  AppVersion = Photon_Pun_PhotonNetwork__get_AppVersion();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(
             AppVersion,
             *(_QWORD *)(a1 + 40),
             0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = Photon_Pun_PhotonNetwork__get_AppVersion();
    *(_QWORD *)(a1 + 40) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v4);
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
      return Photon_Pun_Demo_Cockpit_AppVersionProperty___ctor(v6);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.AppVersionProperty :: public void .ctor()
// RVA 0x569C3F0-0x569C3F8
void Photon_Pun_Demo_Cockpit_AppVersionProperty___ctor()
{
  JUMPOUT(0x62F49EC);
}


