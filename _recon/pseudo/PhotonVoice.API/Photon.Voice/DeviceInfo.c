// ===== Photon.Voice.DeviceInfo :: private void .ctor(bool isDefault, int idInt, string idString, string name, DeviceFeatures features)
// RVA 0x56C8DFC-0x56C8EB4
void __fastcall Photon_Voice_DeviceInfo___ctor(__int64 a1, char a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  if ( (unk_6E3FC65 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    unk_6E3FC65 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(_DWORD *)(a1 + 4) = a3;
  *(_BYTE *)a1 = a2 & 1;
  *(_QWORD *)(a1 + 8) = a4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 8, a4);
  *(_QWORD *)(a1 + 16) = a5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a5);
  *(_QWORD *)(a1 + 24) = a6;
  *(_BYTE *)(a1 + 32) = 0;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.DeviceInfo :: public void .ctor(int id, string name, DeviceFeatures features)
// RVA 0x56C8EB4-0x56C8F6C
void __fastcall Photon_Voice_DeviceInfo___ctor_0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x1

  if ( (unk_6E3FC66 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FC66 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v8 = StringLiteral_;
  *(_BYTE *)a1 = 0;
  *(_DWORD *)(a1 + 4) = a2;
  *(_QWORD *)(a1 + 8) = v8;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 8);
  *(_QWORD *)(a1 + 16) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a3);
  *(_QWORD *)(a1 + 24) = a4;
  *(_BYTE *)(a1 + 32) = 0;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.DeviceInfo :: public void .ctor(string id, string name, DeviceFeatures features)
// RVA 0x56C8F6C-0x56C9014
void __fastcall Photon_Voice_DeviceInfo___ctor_1(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( (unk_6E3FC67 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    unk_6E3FC67 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(_BYTE *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 8) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 8, a2);
  *(_QWORD *)(a1 + 16) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a3);
  *(_QWORD *)(a1 + 24) = a4;
  *(_BYTE *)(a1 + 32) = 1;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.DeviceInfo :: public void .ctor(string name, DeviceFeatures features)
// RVA 0x56C9014-0x56C90B0
void __fastcall Photon_Voice_DeviceInfo___ctor_2(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (unk_6E3FC68 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    unk_6E3FC68 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(_BYTE *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 8) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 8, a2);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  *(_BYTE *)(a1 + 32) = 1;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.DeviceInfo :: public bool get_IsDefault()
// RVA 0x56C90B0-0x56C90B8
__int64 __fastcall Photon_Voice_DeviceInfo__get_IsDefault(unsigned __int8 *a1)
{
  return *a1;
}


// ===== Photon.Voice.DeviceInfo :: private void set_IsDefault(bool value)
// RVA 0x56C90B8-0x56C90C0
_BYTE *__fastcall Photon_Voice_DeviceInfo__set_IsDefault(_BYTE *result, char a2)
{
  *result = a2;
  return result;
}


// ===== Photon.Voice.DeviceInfo :: public int get_IDInt()
// RVA 0x56C90C0-0x56C90C8
__int64 __fastcall Photon_Voice_DeviceInfo__get_IDInt(__int64 a1)
{
  return *(unsigned int *)(a1 + 4);
}


// ===== Photon.Voice.DeviceInfo :: private void set_IDInt(int value)
// RVA 0x56C90C8-0x56C90D0
__int64 __fastcall Photon_Voice_DeviceInfo__set_IDInt(__int64 result, int a2)
{
  *(_DWORD *)(result + 4) = a2;
  return result;
}


// ===== Photon.Voice.DeviceInfo :: public string get_IDString()
// RVA 0x56C90D0-0x56C90D8
__int64 __fastcall Photon_Voice_DeviceInfo__get_IDString(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}


// ===== Photon.Voice.DeviceInfo :: private void set_IDString(string value)
// RVA 0x56C90D8-0x56C90E0
void __fastcall Photon_Voice_DeviceInfo__set_IDString(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 8) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.DeviceInfo :: public string get_Name()
// RVA 0x56C90E0-0x56C90E8
__int64 __fastcall Photon_Voice_DeviceInfo__get_Name(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Photon.Voice.DeviceInfo :: private void set_Name(string value)
// RVA 0x56C90E8-0x56C90F0
void __fastcall Photon_Voice_DeviceInfo__set_Name(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.DeviceInfo :: public DeviceFeatures get_Features()
// RVA 0x56C90F0-0x56C9154
__int64 __fastcall Photon_Voice_DeviceInfo__get_Features(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0

  if ( (unk_6E3FC69 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceFeatures_TypeInfo);
    unk_6E3FC69 = 1;
  }
  result = *(_QWORD *)(a1 + 24);
  if ( result == 0 )
  {
    v3 = M_Photon_Voice_DeviceFeatures_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Voice_DeviceFeatures_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_Photon_Voice_DeviceFeatures_TypeInfo;
    }
    return **(_QWORD **)(v3 + 184);
  }
  return result;
}


// ===== Photon.Voice.DeviceInfo :: public static bool op_Equality(DeviceInfo d1, DeviceInfo d2)
// RVA 0x56C9154-0x56C91EC
__int64 __fastcall Photon_Voice_DeviceInfo__op_Equality(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11)
{
  __int128 v13; // q1
  __int64 v14; // x8
  __int64 v15; // x20

  if ( (unk_6E3FC6A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    unk_6E3FC6A = 1;
  }
  v13 = a2[1];
  v14 = *((_QWORD *)a2 + 4);
  a9 = *a2;
  a10 = v13;
  a11 = v14;
  v15 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_Photon_Voice_DeviceInfo_TypeInfo, &a9);
  if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Voice_DeviceInfo_TypeInfo);
  return Photon_Voice_DeviceInfo__Equals(a1, v15) & 1;
}


// ===== Photon.Voice.DeviceInfo :: public override bool Equals(object obj)
// RVA 0x56C91EC-0x56C926C
__int64 __fastcall Photon_Voice_DeviceInfo__Equals(
        __int128 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11)
{
  __int128 v13; // q1
  __int64 v14; // x8
  __int64 v15; // x0

  if ( (unk_6E3FC6C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    unk_6E3FC6C = 1;
  }
  v13 = a1[1];
  v14 = *((_QWORD *)a1 + 4);
  a9 = *a1;
  a10 = v13;
  a11 = v14;
  v15 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_Photon_Voice_DeviceInfo_TypeInfo, &a9);
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_ValueType__Equals)(v15, a2, 0) & 1;
}


// ===== Photon.Voice.DeviceInfo :: public static bool op_Inequality(DeviceInfo d1, DeviceInfo d2)
// RVA 0x56C926C-0x56C9308
bool __fastcall Photon_Voice_DeviceInfo__op_Inequality(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11)
{
  __int128 v13; // q1
  __int64 v14; // x8
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x20

  if ( (unk_6E3FC6B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    unk_6E3FC6B = 1;
  }
  v13 = a2[1];
  v14 = *((_QWORD *)a2 + 4);
  a9 = *a2;
  a10 = v13;
  a11 = v14;
  v21 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_Photon_Voice_DeviceInfo_TypeInfo, &a9);
  if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Voice_DeviceInfo_TypeInfo);
  return (Photon_Voice_DeviceInfo__Equals(a1, v21, v15, v16, v17, v18, v19, v20) & 1) == 0;
}


// ===== Photon.Voice.DeviceInfo :: public override int GetHashCode()
// RVA 0x56C9308-0x56C9374
__int64 __fastcall Photon_Voice_DeviceInfo__GetHashCode(
        __int128 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11)
{
  __int128 v12; // q1
  __int64 v13; // x8
  __int64 v14; // x0

  if ( (unk_6E3FC6D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    unk_6E3FC6D = 1;
  }
  v12 = a1[1];
  v13 = *((_QWORD *)a1 + 4);
  a9 = *a1;
  a10 = v12;
  a11 = v13;
  v14 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_Photon_Voice_DeviceInfo_TypeInfo, &a9);
  return ((__int64 (__fastcall *)(__int64, _QWORD))System_ValueType__GetHashCode)(v14, 0);
}


// ===== Photon.Voice.DeviceInfo :: public override string ToString()
// RVA 0x56C9374-0x56C9580
__int64 __fastcall Photon_Voice_DeviceInfo__ToString(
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
  __int64 v11; // x0
  int v12; // w8
  int v13; // w9
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  unsigned int v19; // w21
  unsigned int v20; // w0
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E3FC6E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0____1___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____7);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FC6E = 1;
  }
  v11 = M_Photon_Voice_DeviceInfo_TypeInfo;
  v12 = *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL);
  if ( *(_BYTE *)(a1 + 32) != 0 )
  {
    if ( v12 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_Photon_Voice_DeviceInfo_TypeInfo;
    }
    if ( *(_QWORD *)(a1 + 16) != 0 && *(_DWORD *)(v11 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_Photon_Voice_DeviceInfo_TypeInfo;
    }
    if ( *(_DWORD *)(v11 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = *(_QWORD *)(a1 + 8);
    if ( v17 == 0 )
      goto System_String$$Concat_3;
    if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Voice_DeviceInfo_TypeInfo);
      v17 = *(_QWORD *)(a1 + 8);
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v17, *(_QWORD *)(a1 + 16), 0) & 1) != 0 )
System_String$$Concat_3:
      JUMPOUT(0x505998C);
    if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v18 = *(_QWORD *)(a1 + 8);
    if ( v18 != 0 )
    {
      v19 = *(_DWORD *)(v18 + 16);
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Math__Min_3)(10, v19, 0);
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Substring_0)(v18, 0, v20, 0);
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
        StringLiteral____7,
        v21,
        StringLiteral___39,
        0);
      goto System_String$$Concat_3;
    }
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_DeviceInfo___cctor(v22);
  }
  else
  {
    if ( v12 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13 = *(_DWORD *)(a1 + 4);
    v14 = *(_QWORD *)(a1 + 16);
    HIDWORD(a10) = v13;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
             StringLiteral__0____1___0,
             v14,
             v15,
             0);
  }
}


// ===== Photon.Voice.DeviceInfo :: private static void .cctor()
// RVA 0x56C9580-0x56C9648
__int64 __fastcall Photon_Voice_DeviceInfo___cctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11)
{
  __int128 v11; // q0
  __int128 v12; // q1
  __int64 v13; // x8

  if ( (unk_6E3FC6F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__Default__0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FC6F = 1;
  }
  a11 = 0;
  a9 = 0u;
  a10 = 0u;
  Photon_Voice_DeviceInfo___ctor((__int64)&a9, 1, -128, StringLiteral_, StringLiteral__Default__0, 0);
  v12 = a9;
  v11 = a10;
  v13 = *(_QWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 184LL);
  *(_QWORD *)(v13 + 32) = a11;
  *(_OWORD *)v13 = v12;
  *(_OWORD *)(v13 + 16) = v11;
  return ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(
           *(_QWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 184LL) + 8LL,
           0);
}


