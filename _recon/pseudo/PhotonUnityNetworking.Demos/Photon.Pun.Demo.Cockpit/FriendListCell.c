// ===== Photon.Pun.Demo.Cockpit.FriendListCell :: public void RefreshInfo(FriendListView.FriendDetail details)
// RVA 0x5698190-0x56981FC
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListCell__RefreshInfo(_QWORD *a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( a2 != 0 )
  {
    v3 = a1[5];
    if ( v3 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 1512LL))(
        v3,
        *(_QWORD *)(a2 + 16),
        *(_QWORD *)(*(_QWORD *)v3 + 1520LL));
      v4 = a1[6];
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v4, 0, 0);
        v5 = a1[7];
        if ( v5 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v5, 0, 0);
          if ( a1[8] != 0 )
            JUMPOUT(0x62F1A18);
        }
      }
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_FriendListCell__RefreshInfo_0(v6);
}


// ===== Photon.Pun.Demo.Cockpit.FriendListCell :: public void RefreshInfo(FriendInfo info)
// RVA 0x56981FC-0x5698290
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListCell__RefreshInfo_0(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x19
  __int64 v7; // x0

  a1[9] = a2;
  v3 = a1 + 9;
  v4 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
  if ( *v3 != 0 )
  {
    v4 = *(v3 - 3);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
        v4,
        *(unsigned __int8 *)(*v3 + 24LL),
        0);
      v4 = a1[9];
      if ( v4 != 0 )
      {
        v5 = a1[7];
        v4 = Photon_Realtime_FriendInfo__get_IsInRoom(v4);
        if ( v5 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v5, v4 & 1, 0);
          v4 = a1[9];
          if ( v4 != 0 )
          {
            v6 = a1[8];
            v4 = Photon_Realtime_FriendInfo__get_IsInRoom(v4);
            if ( v6 != 0 )
              JUMPOUT(0x62F1A18);
          }
        }
      }
    }
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Pun_Demo_Cockpit_FriendListCell__JoinFriendRoom(v7);
}


// ===== Photon.Pun.Demo.Cockpit.FriendListCell :: public void JoinFriendRoom()
// RVA 0x5698290-0x56982B4
__int64 __fastcall Photon_Pun_Demo_Cockpit_FriendListCell__JoinFriendRoom(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 72) == 0 || *(_QWORD *)(a1 + 32) == 0 )
    ((void (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_FriendListView__JoinFriendRoom();
}


// ===== Photon.Pun.Demo.Cockpit.FriendListCell :: public void RemoveFromList()
// RVA 0x569830C-0x5698378
void __fastcall Photon_Pun_Demo_Cockpit_FriendListCell__RemoveFromList(__int64 a1)
{
  if ( (unk_6E3F9E0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3F9E0 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  JUMPOUT(0x62F80BC);
}


// ===== Photon.Pun.Demo.Cockpit.FriendListCell :: public void .ctor()
// RVA 0x5698378-0x5698380
void Photon_Pun_Demo_Cockpit_FriendListCell___ctor()
{
  JUMPOUT(0x62F49EC);
}


