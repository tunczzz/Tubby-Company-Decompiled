// ===== Photon.Chat.ChannelCreationOptions :: public bool get_PublishSubscribers()
// RVA 0x564A22C-0x564A234
__int64 __fastcall Photon_Chat_ChannelCreationOptions__get_PublishSubscribers(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== Photon.Chat.ChannelCreationOptions :: public void set_PublishSubscribers(bool value)
// RVA 0x564A234-0x564A23C
__int64 __fastcall Photon_Chat_ChannelCreationOptions__set_PublishSubscribers(__int64 result, char a2)
{
  *(_BYTE *)(result + 16) = a2;
  return result;
}


// ===== Photon.Chat.ChannelCreationOptions :: public int get_MaxSubscribers()
// RVA 0x564A23C-0x564A244
__int64 __fastcall Photon_Chat_ChannelCreationOptions__get_MaxSubscribers(__int64 a1)
{
  return *(unsigned int *)(a1 + 20);
}


// ===== Photon.Chat.ChannelCreationOptions :: public void set_MaxSubscribers(int value)
// RVA 0x564A244-0x564A24C
__int64 __fastcall Photon_Chat_ChannelCreationOptions__set_MaxSubscribers(__int64 result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}


// ===== Photon.Chat.ChannelCreationOptions :: private static void Init()
// RVA 0x564A24C-0x564A2C4
void Photon_Chat_ChannelCreationOptions__Init()
{
  __int64 v0; // x19
  __int64 v1; // x0

  if ( (unk_6E3F6F4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_ChannelCreationOptions_TypeInfo);
    unk_6E3F6F4 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Chat_ChannelCreationOptions_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  v1 = M_Photon_Chat_ChannelCreationOptions_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Chat_ChannelCreationOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v1 = M_Photon_Chat_ChannelCreationOptions_TypeInfo;
  }
  **(_QWORD **)(v1 + 184) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.ChannelCreationOptions :: public void .ctor()
// RVA 0x564A2C4-0x564A2CC
void Photon_Chat_ChannelCreationOptions___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Chat.ChannelCreationOptions :: private static void .cctor()
// RVA 0x564A2CC-0x564A334
void Photon_Chat_ChannelCreationOptions___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F6F5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_ChannelCreationOptions_TypeInfo);
    unk_6E3F6F5 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Chat_ChannelCreationOptions_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Chat_ChannelCreationOptions_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


