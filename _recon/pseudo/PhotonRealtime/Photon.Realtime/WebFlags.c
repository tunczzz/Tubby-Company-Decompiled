// ===== Photon.Realtime.WebFlags :: public bool get_HttpForward()
// RVA 0x566F298-0x566F2A4
__int64 __fastcall Photon_Realtime_WebFlags__get_HttpForward(__int64 a1)
{
  return *(_BYTE *)(a1 + 16) & 1;
}


// ===== Photon.Realtime.WebFlags :: public void set_HttpForward(bool value)
// RVA 0x566F2A4-0x566F2B8
__int64 __fastcall Photon_Realtime_WebFlags__set_HttpForward(__int64 result, char a2)
{
  *(_BYTE *)(result + 16) = *(_BYTE *)(result + 16) & 0xFE | a2;
  return result;
}


// ===== Photon.Realtime.WebFlags :: public bool get_SendAuthCookie()
// RVA 0x566F2B8-0x566F2C4
bool __fastcall Photon_Realtime_WebFlags__get_SendAuthCookie(__int64 a1)
{
  return (*(_BYTE *)(a1 + 16) & 2) != 0;
}


// ===== Photon.Realtime.WebFlags :: public void set_SendAuthCookie(bool value)
// RVA 0x566F2C4-0x566F2E4
__int64 __fastcall Photon_Realtime_WebFlags__set_SendAuthCookie(__int64 result, char a2)
{
  char v2; // w8

  if ( (a2 & 1) != 0 )
    v2 = 2;
  else
    v2 = 0;
  *(_BYTE *)(result + 16) = *(_BYTE *)(result + 16) & 0xFD | v2;
  return result;
}


// ===== Photon.Realtime.WebFlags :: public bool get_SendSync()
// RVA 0x566F2E4-0x566F2F0
bool __fastcall Photon_Realtime_WebFlags__get_SendSync(__int64 a1)
{
  return (*(_BYTE *)(a1 + 16) & 4) != 0;
}


// ===== Photon.Realtime.WebFlags :: public void set_SendSync(bool value)
// RVA 0x566F2F0-0x566F310
__int64 __fastcall Photon_Realtime_WebFlags__set_SendSync(__int64 result, char a2)
{
  char v2; // w8

  if ( (a2 & 1) != 0 )
    v2 = 4;
  else
    v2 = 0;
  *(_BYTE *)(result + 16) = *(_BYTE *)(result + 16) & 0xFB | v2;
  return result;
}


// ===== Photon.Realtime.WebFlags :: public bool get_SendState()
// RVA 0x566F310-0x566F31C
bool __fastcall Photon_Realtime_WebFlags__get_SendState(__int64 a1)
{
  return (*(_BYTE *)(a1 + 16) & 8) != 0;
}


// ===== Photon.Realtime.WebFlags :: public void set_SendState(bool value)
// RVA 0x566F31C-0x566F33C
__int64 __fastcall Photon_Realtime_WebFlags__set_SendState(__int64 result, char a2)
{
  char v2; // w8

  if ( (a2 & 1) != 0 )
    v2 = 8;
  else
    v2 = 0;
  *(_BYTE *)(result + 16) = *(_BYTE *)(result + 16) & 0xF7 | v2;
  return result;
}


// ===== Photon.Realtime.WebFlags :: public void .ctor(byte webhookFlags)
// RVA 0x566F33C-0x566F364
__int64 __fastcall Photon_Realtime_WebFlags___ctor(__int64 a1, char a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_BYTE *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Realtime.WebFlags :: private static void .cctor()
// RVA 0x566F364-0x566F3D0
void Photon_Realtime_WebFlags___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x8

  if ( (unk_6E3F831 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_WebFlags_TypeInfo);
    unk_6E3F831 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_WebFlags_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  v1 = M_Photon_Realtime_WebFlags_TypeInfo;
  *(_BYTE *)(v0 + 16) = 0;
  **(_QWORD **)(v1 + 184) = v0;
  JUMPOUT(0x2D838E4);
}


