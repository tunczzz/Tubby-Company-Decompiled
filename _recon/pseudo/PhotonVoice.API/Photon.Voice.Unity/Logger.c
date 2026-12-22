// ===== Photon.Voice.Unity.Logger :: public void .ctor(LogLevel level = 4)
// RVA 0x56E3DBC-0x56E3DE4
__int64 __fastcall Photon_Voice_Unity_Logger___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Voice.Unity.Logger :: public LogLevel get_Level()
// RVA 0x56E3DE4-0x56E3DEC
__int64 __fastcall Photon_Voice_Unity_Logger__get_Level(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}


// ===== Photon.Voice.Unity.Logger :: public void set_Level(LogLevel value)
// RVA 0x56E3DEC-0x56E3DF4
__int64 __fastcall Photon_Voice_Unity_Logger__set_Level(__int64 result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}


// ===== Photon.Voice.Unity.Logger :: public void Log(LogLevel level, string msg)
// RVA 0x56E3DF4-0x56E3EB0
__int64 __fastcall Photon_Voice_Unity_Logger__Log(__int64 result, int a2)
{
  __int64 v3; // x21
  int v4; // w8

  v3 = result;
  if ( (unk_6E3FD54 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    unk_6E3FD54 = 1;
  }
  if ( *(_DWORD *)(v3 + 16) >= a2 )
  {
    if ( a2 >= 3 )
    {
      v4 = *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL);
    }
    else
    {
      v4 = *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL);
      if ( a2 != 2 )
      {
        if ( v4 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        JUMPOUT(0x62A98F0);
      }
    }
    if ( v4 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A9188);
  }
  return result;
}


// ===== Photon.Voice.Unity.Logger :: public void Log(LogLevel level, string fmt, object[] args)
// RVA 0x56E3EB0-0x56E3F9C
__int64 __fastcall Photon_Voice_Unity_Logger__Log_0(__int64 result, int a2)
{
  __int64 v3; // x22
  int v4; // w8

  v3 = result;
  if ( (unk_6E3FD55 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    unk_6E3FD55 = 1;
  }
  if ( *(_DWORD *)(v3 + 16) >= a2 )
  {
    if ( a2 < 3 )
    {
      v4 = *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL);
      if ( a2 == 2 )
      {
        if ( v4 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        JUMPOUT(0x62A9E5C);
      }
      if ( v4 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A9B10);
    }
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A93A8);
  }
  return result;
}


