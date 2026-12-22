// ===== Photon.Pun.Demo.Cockpit.ScoreHelper :: private void Start()
// RVA 0x569EAD4-0x569EAD8
void Photon_Pun_Demo_Cockpit_ScoreHelper__Start()
{
  ;
}


// ===== Photon.Pun.Demo.Cockpit.ScoreHelper :: private void Update()
// RVA 0x569EAD8-0x569EB70
__int64 __fastcall Photon_Pun_Demo_Cockpit_ScoreHelper__Update(__int64 a1)
{
  __int64 result; // x0
  int v3; // w8
  __int64 v4; // x0
  __int64 LocalPlayer; // x0
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7

  if ( (unk_6E3FA3C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FA3C = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( result != 0 )
  {
    v3 = *(_DWORD *)(a1 + 32);
    if ( v3 != *(_DWORD *)(a1 + 36) )
    {
      v4 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      *(_DWORD *)(a1 + 36) = v3;
      if ( *(_DWORD *)(v4 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
      return Photon_Pun_UtilityScripts_ScoreExtensions__SetScore(
               LocalPlayer,
               *(unsigned int *)(a1 + 32),
               0,
               v6,
               v7,
               v8,
               v9,
               v10);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.ScoreHelper :: public void .ctor()
// RVA 0x569EB70-0x569EB78
void Photon_Pun_Demo_Cockpit_ScoreHelper___ctor()
{
  JUMPOUT(0x62F49EC);
}


