// ===== Photon.Pun.Demo.Cockpit.CurrentRoomPropertiesListedInLobbyProperty :: private void Update()
// RVA 0x569DD94-0x569DF7C
void __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomPropertiesListedInLobbyProperty__Update(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3FA32 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_SequenceEqual_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_n_a);
    unk_6E3FA32 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  v2 = a1[8];
  if ( v3 != 0 )
  {
    if ( v2 == 0 )
      goto LABEL_11;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v4 == 0 )
      goto LABEL_22;
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Linq_Enumerable__SequenceEqual_object_)(
            *(_QWORD *)(v4 + 80),
            a1[8],
            M_Method_System_Linq_Enumerable_SequenceEqual_string___)
        & 1) == 0 )
    {
LABEL_11:
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_CurrentRoom();
      if ( v5 != 0 )
      {
        v6 = *(_QWORD *)(v5 + 80);
        if ( v6 != 0 )
        {
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__Clone)(v6, 0);
          v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_string___TypeInfo);
          v9 = M_string___TypeInfo;
          a1[8] = v8;
          v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v7, v9);
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v10);
          v11 = a1[7];
          Photon_Pun_PhotonNetwork__get_CurrentRoom();
          if ( v12 != 0 )
          {
            v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Join)(
                    StringLiteral___9,
                    *(_QWORD *)(v12 + 80),
                    0);
            if ( v11 != 0 )
            {
              (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 1512LL))(
                v11,
                v13,
                *(_QWORD *)(*(_QWORD *)v11 + 1520LL));
              Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, a1[4]);
              JUMPOUT(0x62F3C2C);
            }
          }
        }
      }
LABEL_22:
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Pun_Demo_Cockpit_CurrentRoomPropertiesListedInLobbyProperty___ctor(v15);
    }
  }
  else if ( v2 != 0 )
  {
    a1[8] = 0;
    ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 8, 0);
    v14 = a1[7];
    if ( v14 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 1512LL))(
        v14,
        StringLiteral_n_a,
        *(_QWORD *)(*(_QWORD *)v14 + 1520LL));
      return;
    }
    goto LABEL_22;
  }
}


// ===== Photon.Pun.Demo.Cockpit.CurrentRoomPropertiesListedInLobbyProperty :: public void .ctor()
// RVA 0x569DF7C-0x569DF80
// attributes: thunk
__int64 __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomPropertiesListedInLobbyProperty___ctor(__int64 a1)
{
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(a1);
}


