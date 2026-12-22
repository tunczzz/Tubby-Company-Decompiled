// ===== Photon.Pun.Demo.Cockpit.CloudRegionProperty :: private void Update()
// RVA 0x569C59C-0x569C6A4
__int64 __fastcall Photon_Pun_Demo_Cockpit_CloudRegionProperty__Update(_QWORD *a1)
{
  __int64 CloudRegion; // x0
  _QWORD *v3; // x20
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  char v7; // w8
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3FA22 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_n_a);
    unk_6E3FA22 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  CloudRegion = Photon_Pun_PhotonNetwork__get_CloudRegion();
  v3 = a1 + 8;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(CloudRegion, a1[8], 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = Photon_Pun_PhotonNetwork__get_CloudRegion();
    a1[8] = v5;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v5);
    v6 = Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, a1[4]);
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v6, 0);
    v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(a1[8], 0);
    v8 = a1[7];
    if ( (v7 & 1) != 0 )
    {
      if ( v8 != 0 )
      {
        v3 = &StringLiteral_n_a;
        return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 1512LL))(
                 v8,
                 *v3,
                 *(_QWORD *)(*(_QWORD *)v8 + 1520LL));
      }
    }
    else if ( v8 != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 1512LL))(
               v8,
               *v3,
               *(_QWORD *)(*(_QWORD *)v8 + 1520LL));
    }
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_CloudRegionProperty___ctor(v9);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.CloudRegionProperty :: public void .ctor()
// RVA 0x569C6A4-0x569C6A8
// attributes: thunk
__int64 __fastcall Photon_Pun_Demo_Cockpit_CloudRegionProperty___ctor(__int64 a1)
{
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(a1);
}


