// ===== Photon.Pun.Demo.Cockpit.CurrentRoomExpectedUsersProperty :: private void Update()
// RVA 0x569CF48-0x569D13C
void __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomExpectedUsersProperty__Update(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E3FA29 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_SequenceEqual_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_n_a);
    unk_6E3FA29 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v2 == 0 )
    goto LABEL_29;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v3 == 0 )
    goto LABEL_33;
  if ( *(_QWORD *)(v3 + 48) != 0 )
  {
    if ( a1[8] == 0 )
      goto LABEL_24;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v4 == 0 )
      goto LABEL_33;
    if ( *(_QWORD *)(v4 + 48) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_CurrentRoom();
      if ( v5 == 0 )
        goto LABEL_33;
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Linq_Enumerable__SequenceEqual_object_)(
              *(_QWORD *)(v5 + 48),
              a1[8],
              M_Method_System_Linq_Enumerable_SequenceEqual_string___)
          & 1) == 0 )
        goto LABEL_24;
    }
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v6 == 0 )
      goto LABEL_33;
    if ( *(_QWORD *)(v6 + 48) == 0 && a1[8] != 0 )
    {
LABEL_24:
      v7 = a1[7];
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_CurrentRoom();
      if ( v8 != 0 )
      {
        v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Join)(
               StringLiteral___9,
               *(_QWORD *)(v8 + 48),
               0);
        if ( v7 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 1512LL))(
            v7,
            v9,
            *(_QWORD *)(*(_QWORD *)v7 + 1520LL));
          Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, a1[4]);
          JUMPOUT(0x62F3C2C);
        }
      }
LABEL_33:
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Pun_Demo_Cockpit_CurrentRoomExpectedUsersProperty___ctor(v11);
    }
  }
  else
  {
LABEL_29:
    if ( a1[8] != 0 )
    {
      a1[8] = 0;
      ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 8, 0);
      v10 = a1[7];
      if ( v10 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 1512LL))(
          v10,
          StringLiteral_n_a,
          *(_QWORD *)(*(_QWORD *)v10 + 1520LL));
        return;
      }
      goto LABEL_33;
    }
  }
}


// ===== Photon.Pun.Demo.Cockpit.CurrentRoomExpectedUsersProperty :: public void .ctor()
// RVA 0x569D13C-0x569D140
// attributes: thunk
__int64 __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomExpectedUsersProperty___ctor(__int64 a1)
{
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(a1);
}


