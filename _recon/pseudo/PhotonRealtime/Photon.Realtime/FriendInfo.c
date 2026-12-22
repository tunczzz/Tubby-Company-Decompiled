// ===== Photon.Realtime.FriendInfo :: public string get_Name()
// RVA 0x5654EC0-0x5654EC8
__int64 __fastcall Photon_Realtime_FriendInfo__get_Name(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Photon.Realtime.FriendInfo :: public string get_UserId()
// RVA 0x5654EC8-0x5654ED0
__int64 __fastcall Photon_Realtime_FriendInfo__get_UserId(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Photon.Realtime.FriendInfo :: protected internal void set_UserId(string value)
// RVA 0x5654ED0-0x5654ED8
void __fastcall Photon_Realtime_FriendInfo__set_UserId(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.FriendInfo :: public bool get_IsOnline()
// RVA 0x5654ED8-0x5654EE0
__int64 __fastcall Photon_Realtime_FriendInfo__get_IsOnline(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 24);
}


// ===== Photon.Realtime.FriendInfo :: protected internal void set_IsOnline(bool value)
// RVA 0x5654EE0-0x5654EE8
__int64 __fastcall Photon_Realtime_FriendInfo__set_IsOnline(__int64 result, char a2)
{
  *(_BYTE *)(result + 24) = a2;
  return result;
}


// ===== Photon.Realtime.FriendInfo :: public string get_Room()
// RVA 0x5654EE8-0x5654EF0
__int64 __fastcall Photon_Realtime_FriendInfo__get_Room(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Realtime.FriendInfo :: protected internal void set_Room(string value)
// RVA 0x5654EF0-0x5654EF8
void __fastcall Photon_Realtime_FriendInfo__set_Room(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.FriendInfo :: public bool get_IsInRoom()
// RVA 0x5654EF8-0x5654F20
__int64 __fastcall Photon_Realtime_FriendInfo__get_IsInRoom(__int64 a1)
{
  char v1; // w8

  v1 = *(_BYTE *)(a1 + 24);
  if ( v1 != 0 )
    v1 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 32), 0) ^ 1;
  return v1 & 1;
}


// ===== Photon.Realtime.FriendInfo :: public override string ToString()
// RVA 0x5654F20-0x5654FDC
void __fastcall Photon_Realtime_FriendInfo__ToString(__int64 a1)
{
  if ( (unk_6E3F74A & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__0___is___1_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_on_master);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_offline);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_playing);
    unk_6E3F74A = 1;
  }
  if ( *(_BYTE *)(a1 + 24) != 0 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 32), 0);
  JUMPOUT(0x50687B4);
}


// ===== Photon.Realtime.FriendInfo :: public void .ctor()
// RVA 0x5654FDC-0x5654FE4
void Photon_Realtime_FriendInfo___ctor()
{
  JUMPOUT(0x5238978);
}


