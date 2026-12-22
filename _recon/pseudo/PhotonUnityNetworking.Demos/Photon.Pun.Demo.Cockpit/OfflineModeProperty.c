// ===== Photon.Pun.Demo.Cockpit.OfflineModeProperty :: private void Update()
// RVA 0x569E348-0x569E544
__int64 __fastcall Photon_Pun_Demo_Cockpit_OfflineModeProperty__Update(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  int v4; // w9
  __int64 v5; // x20
  __int64 v6; // x0
  _QWORD *v7; // x9
  __int64 v8; // x0

  if ( (unk_6E3FA36 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_false);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_true);
    unk_6E3FA36 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(result + 184) + 56LL) != 0 && *(_DWORD *)(a1 + 64) != 1 )
    goto LABEL_20;
  if ( *(_DWORD *)(result + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(result + 184) + 56LL) == 0 && *(_DWORD *)(a1 + 64) != 0 )
  {
LABEL_20:
    if ( *(_DWORD *)(result + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3F949 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
      unk_6E3F949 = 1;
    }
    v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v4 = *(_DWORD *)(v3 + 228);
    v5 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 64) = *(unsigned __int8 *)(*(_QWORD *)(v3 + 184) + 56LL);
    if ( v4 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3F949 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
      unk_6E3F949 = 1;
    }
    v6 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( v5 != 0 )
    {
      v7 = &StringLiteral_false;
      if ( *(_BYTE *)(*(_QWORD *)(v6 + 184) + 56LL) != 0 )
        v7 = &StringLiteral_true;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 1512LL))(
        v5,
        *v7,
        *(_QWORD *)(*(_QWORD *)v5 + 1520LL));
      Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, *(_QWORD *)(a1 + 32));
      JUMPOUT(0x62F3C2C);
    }
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_OfflineModeProperty___ctor(v8);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.OfflineModeProperty :: public void .ctor()
// RVA 0x569E544-0x569E550
__int64 __fastcall Photon_Pun_Demo_Cockpit_OfflineModeProperty___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = -1;
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(a1);
}


