// ===== Photon.Pun.Demo.Cockpit.CurrentRoomNameProperty :: private void Update()
// RVA 0x569D968-0x569DAD0
__int64 __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomNameProperty__Update(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E3FA2F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_n_a);
    unk_6E3FA2F = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v2 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v3 == 0 )
      goto LABEL_20;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Inequality)(
               *(_QWORD *)(v3 + 64),
               a1[8],
               0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_CurrentRoom();
      if ( v5 != 0 )
      {
        a1[8] = *(_QWORD *)(v5 + 64);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 8);
        v6 = a1[8];
        if ( v6 != 0 )
        {
          v7 = a1[7];
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 360LL))(
                 v6,
                 *(_QWORD *)(*(_QWORD *)v6 + 368LL));
          if ( v7 != 0 )
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 1512LL))(
              v7,
              v8,
              *(_QWORD *)(*(_QWORD *)v7 + 1520LL));
            Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, a1[4]);
            JUMPOUT(0x62F3C2C);
          }
        }
      }
LABEL_20:
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_Cockpit_CurrentRoomNameProperty___ctor(v10);
    }
  }
  else
  {
    result = (__int64)(a1 + 8);
    if ( a1[8] == 0 )
    {
      a1[8] = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(result, 0);
      v9 = a1[7];
      if ( v9 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 1512LL))(
                 v9,
                 StringLiteral_n_a,
                 *(_QWORD *)(*(_QWORD *)v9 + 1520LL));
      goto LABEL_20;
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.CurrentRoomNameProperty :: public void .ctor()
// RVA 0x569DAD0-0x569DAD4
// attributes: thunk
__int64 __fastcall Photon_Pun_Demo_Cockpit_CurrentRoomNameProperty___ctor(__int64 a1)
{
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(a1);
}


