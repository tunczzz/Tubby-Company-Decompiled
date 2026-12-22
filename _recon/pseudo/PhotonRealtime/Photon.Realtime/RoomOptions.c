// ===== Photon.Realtime.RoomOptions :: public void .ctor()
// RVA 0x56620C4-0x566213C
void __fastcall Photon_Realtime_RoomOptions___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F7C2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E3F7C2 = 1;
  }
  v2 = M_string___TypeInfo;
  *(_WORD *)(a1 + 16) = 257;
  *(_BYTE *)(a1 + 32) = 1;
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_BYTE *)(a1 + 68) = 1;
  JUMPOUT(0x5238978);
}


// ===== Photon.Realtime.RoomOptions :: public bool get_IsVisible()
// RVA 0x56648E0-0x56648E8
__int64 __fastcall Photon_Realtime_RoomOptions__get_IsVisible(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== Photon.Realtime.RoomOptions :: public void set_IsVisible(bool value)
// RVA 0x56648E8-0x56648F0
__int64 __fastcall Photon_Realtime_RoomOptions__set_IsVisible(__int64 result, char a2)
{
  *(_BYTE *)(result + 16) = a2;
  return result;
}


// ===== Photon.Realtime.RoomOptions :: public bool get_IsOpen()
// RVA 0x56648F0-0x56648F8
__int64 __fastcall Photon_Realtime_RoomOptions__get_IsOpen(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 17);
}


// ===== Photon.Realtime.RoomOptions :: public void set_IsOpen(bool value)
// RVA 0x56648F8-0x5664900
__int64 __fastcall Photon_Realtime_RoomOptions__set_IsOpen(__int64 result, char a2)
{
  *(_BYTE *)(result + 17) = a2;
  return result;
}


// ===== Photon.Realtime.RoomOptions :: public bool get_CleanupCacheOnLeave()
// RVA 0x5664900-0x5664908
__int64 __fastcall Photon_Realtime_RoomOptions__get_CleanupCacheOnLeave(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 32);
}


// ===== Photon.Realtime.RoomOptions :: public void set_CleanupCacheOnLeave(bool value)
// RVA 0x5664908-0x5664910
__int64 __fastcall Photon_Realtime_RoomOptions__set_CleanupCacheOnLeave(__int64 result, char a2)
{
  *(_BYTE *)(result + 32) = a2;
  return result;
}


// ===== Photon.Realtime.RoomOptions :: public bool get_SuppressRoomEvents()
// RVA 0x5664910-0x5664918
__int64 __fastcall Photon_Realtime_RoomOptions__get_SuppressRoomEvents(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 64);
}


// ===== Photon.Realtime.RoomOptions :: public void set_SuppressRoomEvents(bool value)
// RVA 0x5664918-0x5664920
__int64 __fastcall Photon_Realtime_RoomOptions__set_SuppressRoomEvents(__int64 result, char a2)
{
  *(_BYTE *)(result + 64) = a2;
  return result;
}


// ===== Photon.Realtime.RoomOptions :: public bool get_SuppressPlayerInfo()
// RVA 0x5664920-0x5664928
__int64 __fastcall Photon_Realtime_RoomOptions__get_SuppressPlayerInfo(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 65);
}


// ===== Photon.Realtime.RoomOptions :: public void set_SuppressPlayerInfo(bool value)
// RVA 0x5664928-0x5664930
__int64 __fastcall Photon_Realtime_RoomOptions__set_SuppressPlayerInfo(__int64 result, char a2)
{
  *(_BYTE *)(result + 65) = a2;
  return result;
}


// ===== Photon.Realtime.RoomOptions :: public bool get_PublishUserId()
// RVA 0x5664930-0x5664938
__int64 __fastcall Photon_Realtime_RoomOptions__get_PublishUserId(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 66);
}


// ===== Photon.Realtime.RoomOptions :: public void set_PublishUserId(bool value)
// RVA 0x5664938-0x5664940
__int64 __fastcall Photon_Realtime_RoomOptions__set_PublishUserId(__int64 result, char a2)
{
  *(_BYTE *)(result + 66) = a2;
  return result;
}


// ===== Photon.Realtime.RoomOptions :: public bool get_DeleteNullProperties()
// RVA 0x5664940-0x5664948
__int64 __fastcall Photon_Realtime_RoomOptions__get_DeleteNullProperties(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 67);
}


// ===== Photon.Realtime.RoomOptions :: public void set_DeleteNullProperties(bool value)
// RVA 0x5664948-0x5664950
__int64 __fastcall Photon_Realtime_RoomOptions__set_DeleteNullProperties(__int64 result, char a2)
{
  *(_BYTE *)(result + 67) = a2;
  return result;
}


// ===== Photon.Realtime.RoomOptions :: public bool get_BroadcastPropsChangeToAll()
// RVA 0x5664950-0x5664958
__int64 __fastcall Photon_Realtime_RoomOptions__get_BroadcastPropsChangeToAll(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 68);
}


// ===== Photon.Realtime.RoomOptions :: public void set_BroadcastPropsChangeToAll(bool value)
// RVA 0x5664958-0x5664960
__int64 __fastcall Photon_Realtime_RoomOptions__set_BroadcastPropsChangeToAll(__int64 result, char a2)
{
  *(_BYTE *)(result + 68) = a2;
  return result;
}


