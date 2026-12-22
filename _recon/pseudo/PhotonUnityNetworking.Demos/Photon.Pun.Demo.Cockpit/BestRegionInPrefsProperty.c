// ===== Photon.Pun.Demo.Cockpit.BestRegionInPrefsProperty :: private void Update()
// RVA 0x569C3F8-0x569C500
__int64 __fastcall Photon_Pun_Demo_Cockpit_BestRegionInPrefsProperty__Update(_QWORD *a1)
{
  _QWORD *v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  char v6; // w8
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E3FA21 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_n_a);
    unk_6E3FA21 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_BestRegionSummaryInPreferences();
  v2 = a1 + 8;
  result = ((__int64 (*)(void))System_String__op_Inequality)();
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_BestRegionSummaryInPreferences();
    a1[8] = v4;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v4);
    v5 = Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, a1[4]);
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v5, 0);
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(a1[8], 0);
    v7 = a1[7];
    if ( (v6 & 1) != 0 )
    {
      if ( v7 != 0 )
      {
        v2 = &StringLiteral_n_a;
        return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 1512LL))(
                 v7,
                 *v2,
                 *(_QWORD *)(*(_QWORD *)v7 + 1520LL));
      }
    }
    else if ( v7 != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 1512LL))(
               v7,
               *v2,
               *(_QWORD *)(*(_QWORD *)v7 + 1520LL));
    }
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PropertyListenerBase__OnValueChanged(v8);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.BestRegionInPrefsProperty :: public void .ctor()
// RVA 0x569C524-0x569C528
// attributes: thunk
__int64 Photon_Pun_Demo_Cockpit_BestRegionInPrefsProperty___ctor()
{
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor();
}


