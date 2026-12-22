// ===== Photon.Pun.Demo.Cockpit.CurrentRoomAutoCleanupProperty :: private void Update()
// RVA 0x569CBF8-0x569CDE0
void __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomAutoCleanupProperty__Update(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  int v8; // w9
  __int64 v9; // x0
  _QWORD *v10; // x9
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E3FA27 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_n_a);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_false);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_true);
    unk_6E3FA27 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v2 == 0 )
    goto LABEL_30;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v3 == 0 )
    goto LABEL_34;
  if ( *(_BYTE *)(v3 + 58) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v4 == 0 )
      goto LABEL_34;
    if ( *(_BYTE *)(v4 + 58) != 0 && *(_DWORD *)(a1 + 64) != 1 )
      goto LABEL_20;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v5 == 0 )
      goto LABEL_34;
    if ( *(_BYTE *)(v5 + 58) == 0 && *(_DWORD *)(a1 + 64) != 0 )
    {
LABEL_20:
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_CurrentRoom();
      if ( v6 != 0 )
      {
        v7 = *(_QWORD *)(a1 + 56);
        v8 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
        *(_DWORD *)(a1 + 64) = *(unsigned __int8 *)(v6 + 58);
        if ( v8 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__get_CurrentRoom();
        if ( v9 != 0 && v7 != 0 )
        {
          v10 = &StringLiteral_false;
          if ( *(_BYTE *)(v9 + 58) != 0 )
            v10 = &StringLiteral_true;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 1512LL))(
            v7,
            *v10,
            *(_QWORD *)(*(_QWORD *)v7 + 1520LL));
          Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, *(_QWORD *)(a1 + 32));
          JUMPOUT(0x62F3C2C);
        }
      }
LABEL_34:
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Pun_Demo_Cockpit_CurrentRoomAutoCleanupProperty___ctor(v12);
    }
  }
  else
  {
LABEL_30:
    if ( *(_DWORD *)(a1 + 64) != -1 )
    {
      v11 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 64) = -1;
      if ( v11 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 1512LL))(
          v11,
          StringLiteral_n_a,
          *(_QWORD *)(*(_QWORD *)v11 + 1520LL));
        return;
      }
      goto LABEL_34;
    }
  }
}


// ===== Photon.Pun.Demo.Cockpit.CurrentRoomAutoCleanupProperty :: public void .ctor()
// RVA 0x569CDE0-0x569CDEC
__int64 __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomAutoCleanupProperty___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = -1;
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(a1);
}


