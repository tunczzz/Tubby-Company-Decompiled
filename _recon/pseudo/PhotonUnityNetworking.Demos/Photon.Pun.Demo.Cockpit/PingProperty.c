// ===== Photon.Pun.Demo.Cockpit.PingProperty :: private void Update()
// RVA 0x569E550-0x569E6B0
__int64 __fastcall Photon_Pun_Demo_Cockpit_PingProperty__Update(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  int Ping; // w0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E3FA37 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_n_a);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ms);
    unk_6E3FA37 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_IsConnectedAndReady();
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = Photon_Pun_PhotonNetwork__GetPing(0, v3, v4, v5, v6, v7, v8, v9);
    if ( (_DWORD)result != *(_DWORD *)(a1 + 64) )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Ping = Photon_Pun_PhotonNetwork__GetPing(0, v10, v11, v12, v13, v14, v15, v16);
      v18 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 64) = Ping;
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 64, 0);
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v19, StringLiteral__ms, 0);
      if ( v18 != 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 1512LL))(
          v18,
          v20,
          *(_QWORD *)(*(_QWORD *)v18 + 1520LL));
        Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, *(_QWORD *)(a1 + 32));
        JUMPOUT(0x62F3C2C);
      }
LABEL_17:
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
      return Photon_Pun_Demo_Cockpit_PingProperty___ctor(v21);
    }
  }
  else if ( *(_DWORD *)(a1 + 64) != -1 )
  {
    v20 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 64) = -1;
    if ( v20 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 1512LL))(
               v20,
               StringLiteral_n_a,
               *(_QWORD *)(*(_QWORD *)v20 + 1520LL));
    goto LABEL_17;
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PingProperty :: public void .ctor()
// RVA 0x569E6B0-0x569E6BC
__int64 __fastcall Photon_Pun_Demo_Cockpit_PingProperty___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = -1;
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(a1);
}


