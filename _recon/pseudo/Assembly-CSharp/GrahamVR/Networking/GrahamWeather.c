// ===== GrahamVR.Networking.GrahamWeather :: public static bool get_RainOn()
// RVA 0x2F48478-0x2F484D0
__int64 GrahamVR_Networking_GrahamWeather__get_RainOn()
{
  __int64 v0; // x0

  if ( (byte_6E346A5[412] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    byte_6E346A5[412] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  }
  return *(unsigned __int8 *)(*(_QWORD *)(v0 + 184) + 8LL);
}


// ===== GrahamVR.Networking.GrahamWeather :: private static void set_RainOn(bool value)
// RVA 0x2F484D0-0x2F48530
__int64 __fastcall GrahamVR_Networking_GrahamWeather__set_RainOn(char a1)
{
  __int64 result; // x0

  if ( (byte_6E346A5[413] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    byte_6E346A5[413] = 1;
  }
  result = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(result + 184) + 8LL) = a1 & 1;
  return result;
}


// ===== GrahamVR.Networking.GrahamWeather :: public static bool get_SnowOn()
// RVA 0x2F48530-0x2F48588
__int64 GrahamVR_Networking_GrahamWeather__get_SnowOn()
{
  __int64 v0; // x0

  if ( (byte_6E346A5[414] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    byte_6E346A5[414] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  }
  return *(unsigned __int8 *)(*(_QWORD *)(v0 + 184) + 9LL);
}


// ===== GrahamVR.Networking.GrahamWeather :: private static void set_SnowOn(bool value)
// RVA 0x2F48588-0x2F485E8
__int64 __fastcall GrahamVR_Networking_GrahamWeather__set_SnowOn(char a1)
{
  __int64 result; // x0

  if ( (byte_6E346A5[415] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    byte_6E346A5[415] = 1;
  }
  result = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(result + 184) + 9LL) = a1 & 1;
  return result;
}


// ===== GrahamVR.Networking.GrahamWeather :: public static void add_OnChanged(Action value)
// RVA 0x2F485E8-0x2F486C4
__int64 __fastcall GrahamVR_Networking_GrahamWeather__add_OnChanged(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  __int64 v9; // x0

  if ( (byte_6E346A5[416] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    byte_6E346A5[416] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 16LL);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_System_Action_TypeInfo )
      break;
    v6 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184) + 16LL, v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return GrahamVR_Networking_GrahamWeather__remove_OnChanged(v9);
}


// ===== GrahamVR.Networking.GrahamWeather :: public static void remove_OnChanged(Action value)
// RVA 0x2F486C4-0x2F487A0
__int64 __fastcall GrahamVR_Networking_GrahamWeather__remove_OnChanged(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  __int64 v9; // x0

  if ( (byte_6E346A5[417] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    byte_6E346A5[417] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 16LL);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_System_Action_TypeInfo )
      break;
    v6 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184) + 16LL, v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return GrahamVR_Networking_GrahamWeather__Load(v9);
}


// ===== GrahamVR.Networking.GrahamWeather :: private static void Load()
// RVA 0x2F487A0-0x2F488D0
__int64 GrahamVR_Networking_GrahamWeather__Load()
{
  int v0; // w19
  __int64 v1; // x0
  __int64 v2; // x8
  __int64 v3; // x0
  int v4; // w19
  __int64 v5; // x0

  if ( (byte_6E346A5[418] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GW_Rain);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GW_Snow);
    byte_6E346A5[418] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetInt)(StringLiteral_GW_Rain, 0, 0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamWeather_TypeInfo);
  if ( byte_6E346A5[534] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    byte_6E346A5[534] = 1;
  }
  v1 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v1 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  }
  v2 = *(_QWORD *)(v1 + 184);
  v3 = StringLiteral_GW_Snow;
  *(_BYTE *)(v2 + 8) = v0 == 1;
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(v3, 1, 0);
  if ( byte_6E346A5[535] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    byte_6E346A5[535] = 1;
  }
  v5 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v5 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(v5 + 184) + 9LL) = v4 == 1;
  return GrahamVR_Networking_GrahamWeather__Apply();
}


// ===== GrahamVR.Networking.GrahamWeather :: private static void Apply()
// RVA 0x2F488D0-0x2F489E8
void __fastcall GrahamVR_Networking_GrahamWeather__Apply(long double a1)
{
  __int64 v1; // x0
  unsigned int v2; // w20
  __int64 v3; // x0

  if ( (byte_6E346A5[422] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    byte_6E346A5[422] = 1;
  }
  v1 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v1 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  }
  v2 = **(_DWORD **)(v1 + 184);
  if ( byte_6E346A5[537] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    v1 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    byte_6E346A5[537] = 1;
  }
  if ( *(_DWORD *)(v1 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v1 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  }
  *(_QWORD *)&a1 = 0;
  if ( *(_BYTE *)(*(_QWORD *)(v1 + 184) + 8LL) == 0 )
    *(float *)&a1 = 1.0;
  ((void (__fastcall *)(_QWORD, _QWORD, long double))UnityEngine_Shader__SetGlobalFloat)(v2, 0, a1);
  v3 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
  }
  if ( byte_6E346A5[536] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    v3 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    byte_6E346A5[536] = 1;
  }
  if ( *(_DWORD *)(v3 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62BDB74);
}


// ===== GrahamVR.Networking.GrahamWeather :: public static bool IsOn(GrahamWeather.Kind k)
// RVA 0x2F489E8-0x2F48AC4
__int64 __fastcall GrahamVR_Networking_GrahamWeather__IsOn(int a1)
{
  int v2; // w8
  __int64 v3; // x0
  unsigned __int8 *v4; // x8
  __int64 v5; // x0

  if ( (byte_6E346A5[419] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    byte_6E346A5[419] = 1;
  }
  v2 = *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL);
  if ( a1 != 0 )
  {
    if ( v2 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[536] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
      byte_6E346A5[536] = 1;
    }
    v3 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    }
    v4 = (unsigned __int8 *)(*(_QWORD *)(v3 + 184) + 9LL);
  }
  else
  {
    if ( v2 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[537] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
      byte_6E346A5[537] = 1;
    }
    v5 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    }
    v4 = (unsigned __int8 *)(*(_QWORD *)(v5 + 184) + 8LL);
  }
  return *v4;
}


// ===== GrahamVR.Networking.GrahamWeather :: public static void Set(GrahamWeather.Kind k, bool on)
// RVA 0x2F48AC4-0x2F48C30
void __fastcall GrahamVR_Networking_GrahamWeather__Set(int a1, char a2)
{
  int v4; // w8
  __int64 v5; // x0
  _QWORD *v6; // x8
  __int64 v7; // x0
  long double v8; // q0
  __int64 v9; // x8

  if ( (byte_6E346A5[420] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GW_Rain);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GW_Snow);
    byte_6E346A5[420] = 1;
  }
  v4 = *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL);
  if ( a1 != 0 )
  {
    if ( v4 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[535] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
      byte_6E346A5[535] = 1;
    }
    v5 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    }
    v6 = &StringLiteral_GW_Snow;
    *(_BYTE *)(*(_QWORD *)(v5 + 184) + 9LL) = a2 & 1;
  }
  else
  {
    if ( v4 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[534] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
      byte_6E346A5[534] = 1;
    }
    v7 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v7 = M_GrahamVR_Networking_GrahamWeather_TypeInfo;
    }
    v6 = &StringLiteral_GW_Rain;
    *(_BYTE *)(*(_QWORD *)(v7 + 184) + 8LL) = a2 & 1;
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(*v6, a2 & 1, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
    v8 = ((long double (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamWeather__Apply(v8);
  v9 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 184LL) + 16LL);
  if ( v9 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(v9 + 24))(*(_QWORD *)(v9 + 64), *(_QWORD *)(v9 + 40));
}


// ===== GrahamVR.Networking.GrahamWeather :: public static void Toggle(GrahamWeather.Kind k)
// RVA 0x2F48C30-0x2F48C94
void __fastcall GrahamVR_Networking_GrahamWeather__Toggle(int a1)
{
  char v2; // w1

  if ( (byte_6E346A5[421] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    byte_6E346A5[421] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = (GrahamVR_Networking_GrahamWeather__IsOn(a1) & 1) == 0;
  GrahamVR_Networking_GrahamWeather__Set(a1, v2);
}


// ===== GrahamVR.Networking.GrahamWeather :: private static void .cctor()
// RVA 0x2F48C94-0x2F48D3C
__int64 GrahamVR_Networking_GrahamWeather___cctor()
{
  int v0; // w0
  __int64 v1; // x8
  __int64 result; // x0
  __int64 v3; // x8

  if ( (byte_6E346A5[423] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamWeather_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GW_SnowOff);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GW_RainOff);
    byte_6E346A5[423] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__GW_RainOff, 0);
  v1 = StringLiteral__GW_SnowOff;
  **(_DWORD **)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 184LL) = v0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v1, 0);
  v3 = *(_QWORD *)(M_GrahamVR_Networking_GrahamWeather_TypeInfo + 184LL);
  *(_DWORD *)(v3 + 4) = result;
  *(_BYTE *)(v3 + 9) = 1;
  return result;
}


