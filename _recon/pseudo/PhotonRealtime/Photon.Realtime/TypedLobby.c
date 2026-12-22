// ===== Photon.Realtime.TypedLobby :: public bool get_IsDefault()
// RVA 0x5661BB0-0x5661BBC
void Photon_Realtime_TypedLobby__get_IsDefault()
{
  JUMPOUT(0x50670A4);
}


// ===== Photon.Realtime.TypedLobby :: internal void .ctor()
// RVA 0x5664A34-0x5664A3C
void Photon_Realtime_TypedLobby___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Realtime.TypedLobby :: public void .ctor(string name, LobbyType type)
// RVA 0x5664A3C-0x5664A78
__int64 __fastcall Photon_Realtime_TypedLobby___ctor_0(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // x21
  __int64 result; // x0

  v5 = a1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(v5 + 16) = a2;
  v5 += 16;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5, a2);
  *(_BYTE *)(v5 + 8) = a3;
  return result;
}


// ===== Photon.Realtime.TypedLobby :: public override string ToString()
// RVA 0x5664A78-0x5664B04
__int64 __fastcall Photon_Realtime_TypedLobby__ToString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v11; // w8
  __int64 v12; // x19
  __int64 v13; // x0

  if ( (unk_6E3F7C5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LobbyType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_lobby___0____1__);
    unk_6E3F7C5 = 1;
  }
  v11 = *(_BYTE *)(a1 + 24);
  v12 = *(_QWORD *)(a1 + 16);
  BYTE4(a10) = v11;
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_Photon_Realtime_LobbyType_TypeInfo, (char *)&a10 + 4);
  return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
           StringLiteral_lobby___0____1__,
           v12,
           v13,
           0);
}


// ===== Photon.Realtime.TypedLobby :: private static void .cctor()
// RVA 0x5664B04-0x5664B6C
void Photon_Realtime_TypedLobby___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F7C6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_TypedLobby_TypeInfo);
    unk_6E3F7C6 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_TypedLobby_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Realtime_TypedLobby_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


