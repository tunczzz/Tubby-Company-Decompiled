// ===== Photon.Pun.Demo.Cockpit.ServerAddressProperty :: private void Update()
// RVA 0x569E8B8-0x569E9C8
__int64 __fastcall Photon_Pun_Demo_Cockpit_ServerAddressProperty__Update(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 ServerAddress; // x0
  _QWORD *v10; // x20
  __int64 result; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x1
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E3FA3A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_n_a);
    unk_6E3FA3A = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady() & 1) == 0 )
  {
    v10 = (_QWORD *)(a1 + 40);
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Inequality)(
               *(_QWORD *)(a1 + 40),
               StringLiteral_n_a,
               0);
    if ( (result & 1) == 0 )
      return result;
    v19 = StringLiteral_n_a;
    *(_QWORD *)(a1 + 40) = StringLiteral_n_a;
    goto LABEL_14;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ServerAddress = Photon_Pun_PhotonNetwork__get_ServerAddress(0, v2, v3, v4, v5, v6, v7, v8);
  v10 = (_QWORD *)(a1 + 40);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(
             ServerAddress,
             *(_QWORD *)(a1 + 40),
             0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v19 = Photon_Pun_PhotonNetwork__get_ServerAddress(0, v12, v13, v14, v15, v16, v17, v18);
    *(_QWORD *)(a1 + 40) = v19;
LABEL_14:
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v10, v19);
    v20 = *(_QWORD *)(a1 + 32);
    if ( v20 != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 1512LL))(
               v20,
               *v10,
               *(_QWORD *)(*(_QWORD *)v20 + 1520LL));
    }
    else
    {
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_Cockpit_ServerAddressProperty___ctor(v21);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.ServerAddressProperty :: public void .ctor()
// RVA 0x569E9C8-0x569E9D0
void Photon_Pun_Demo_Cockpit_ServerAddressProperty___ctor()
{
  JUMPOUT(0x62F49EC);
}


