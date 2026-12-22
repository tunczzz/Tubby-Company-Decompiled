// ===== ExitGames.Client.Photon.EventData :: public void .ctor()
// RVA 0x561AB3C-0x561ABC0
void __fastcall ExitGames_Client_Photon_EventData___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F5E6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ParameterDictionary_TypeInfo);
    unk_6E3F5E6 = 1;
  }
  *(_BYTE *)(a1 + 32) = -2;
  *(_DWORD *)(a1 + 36) = -1;
  *(_BYTE *)(a1 + 40) = -11;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_ParameterDictionary_TypeInfo);
  ExitGames_Client_Photon_ParameterDictionary___ctor(v2, 0);
  *(_QWORD *)(a1 + 24) = v2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.EventData :: public object get_Item(byte key)
// RVA 0x561ABC0-0x561ABE8
__int64 __fastcall ExitGames_Client_Photon_EventData__get_Item(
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
  __int64 v10; // x0
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 24);
  if ( v10 != 0 )
  {
    ExitGames_Client_Photon_ParameterDictionary__TryGetValue(v10, a2, &a10, 0);
    return a10;
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_EventData__set_Item(v12);
  }
}


// ===== ExitGames.Client.Photon.EventData :: internal void set_Item(byte key, object value)
// RVA 0x561ABE8-0x561AC00
__int64 __fastcall ExitGames_Client_Photon_EventData__set_Item(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 24);
  if ( v10 != 0 )
    return ExitGames_Client_Photon_ParameterDictionary__Add_6(v10, a2, a3, 0);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EventData__get_Sender(v12);
}


// ===== ExitGames.Client.Photon.EventData :: public int get_Sender()
// RVA 0x561AC00-0x561AC7C
__int64 __fastcall ExitGames_Client_Photon_EventData__get_Sender(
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
  __int64 result; // x0
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (unk_6E3F5E7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_ParameterDictionary_TryGetValue_int___);
    unk_6E3F5E7 = 1;
  }
  result = *(unsigned int *)(a1 + 36);
  HIDWORD(a10) = 0;
  if ( (_DWORD)result == -1 )
  {
    v12 = *(_QWORD *)(a1 + 24);
    if ( v12 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD))ExitGames_Client_Photon_ParameterDictionary__TryGetValue_int_)(
              v12,
              *(unsigned __int8 *)(a1 + 32),
              (char *)&a10 + 4,
              M_Method_ExitGames_Client_Photon_ParameterDictionary_TryGetValue_int___)
          & 1) != 0 )
        result = HIDWORD(a10);
      else
        result = 0xFFFFFFFFLL;
      *(_DWORD *)(a1 + 36) = result;
    }
    else
    {
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Client_Photon_EventData__set_Sender(v13);
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.EventData :: internal void set_Sender(int value)
// RVA 0x561AC7C-0x561AC84
__int64 __fastcall ExitGames_Client_Photon_EventData__set_Sender(__int64 result, int a2)
{
  *(_DWORD *)(result + 36) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.EventData :: public object get_CustomData()
// RVA 0x561AC84-0x561ACBC
__int64 __fastcall ExitGames_Client_Photon_EventData__get_CustomData(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x2
  __int64 v5; // x0
  __int64 v6; // x0

  v4 = a1 + 48;
  result = *(_QWORD *)(a1 + 48);
  if ( result == 0 )
  {
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 != 0 )
    {
      ExitGames_Client_Photon_ParameterDictionary__TryGetValue(v5, *(unsigned __int8 *)(a1 + 40), v4, 0);
      return *(_QWORD *)(a1 + 48);
    }
    else
    {
      v6 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))unk_2D83BE0)(0, a2, v4);
      return ExitGames_Client_Photon_EventData__set_CustomData(v6);
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.EventData :: internal void set_CustomData(object value)
// RVA 0x561ACBC-0x561ACC4
void __fastcall ExitGames_Client_Photon_EventData__set_CustomData(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.EventData :: internal void Reset()
// RVA 0x561ACC4-0x561AD00
__int64 __fastcall ExitGames_Client_Photon_EventData__Reset(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(_QWORD *)(a1 + 24);
  *(_BYTE *)(a1 + 16) = 0;
  if ( v2 != 0 )
  {
    ExitGames_Client_Photon_ParameterDictionary__Clear(v2, 0);
    *(_QWORD *)(a1 + 48) = 0;
    *(_DWORD *)(a1 + 36) = -1;
    JUMPOUT(0x2D838E4);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EventData__ToString(v3);
}


// ===== ExitGames.Client.Photon.EventData :: public override string ToString()
// RVA 0x561AD00-0x561AD5C
void __fastcall ExitGames_Client_Photon_EventData__ToString(__int64 a1)
{
  if ( (unk_6E3F5E8 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Event__0__);
    unk_6E3F5E8 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 16, 0);
  JUMPOUT(0x505D854);
}


// ===== ExitGames.Client.Photon.EventData :: public string ToStringFull()
// RVA 0x561AD5C-0x561AE28
__int64 __fastcall ExitGames_Client_Photon_EventData__ToStringFull(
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
  __int64 v12; // x8
  __int64 v13; // x19
  __int64 v14; // x20
  __int64 v15; // x0

  if ( (unk_6E3F5E9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Event__0____1_);
    unk_6E3F5E9 = 1;
  }
  BYTE4(a10) = *(_BYTE *)(a1 + 16);
  v11 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  v12 = *(_QWORD *)(a1 + 24);
  v13 = v11;
  v14 = ExitGames_Client_Photon_ParameterDictionary__op_Implicit(v12, 0);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_SupportClass_TypeInfo);
  v15 = ExitGames_Client_Photon_SupportClass__DictionaryToString_0(v14, 1, 0);
  return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
           StringLiteral_Event__0____1_,
           v13,
           v15,
           0);
}


