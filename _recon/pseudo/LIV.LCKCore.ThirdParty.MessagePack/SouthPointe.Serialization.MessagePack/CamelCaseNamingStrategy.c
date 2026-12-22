// ===== SouthPointe.Serialization.MessagePack.CamelCaseNamingStrategy :: public string OnPack(string name, MapDefinition definition)
// RVA 0x4E4137C-0x4E41410
__int64 __fastcall SouthPointe_Serialization_MessagePack_CamelCaseNamingStrategy__OnPack(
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
  unsigned int v11; // w20
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v15; // x0

  WORD2(a10) = 0;
  if ( a2 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(a2, 0, 0);
    if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F690);
    WORD2(a10) = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Char__ToLowerInvariant)(v11, 0);
    v12 = ((__int64 (__fastcall *)(char *, _QWORD))System_Char__ToString)((char *)&a10 + 4, 0);
    v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Substring)(a2, 1, 0);
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v12, v13, 0);
  }
  else
  {
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_CamelCaseNamingStrategy__OnUnpack(v15);
  }
}


// ===== SouthPointe.Serialization.MessagePack.CamelCaseNamingStrategy :: public string OnUnpack(string name, MapDefinition definition)
// RVA 0x4E41410-0x4E414A4
__int64 __fastcall SouthPointe_Serialization_MessagePack_CamelCaseNamingStrategy__OnUnpack(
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
  unsigned int v11; // w20
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v15; // x0

  WORD2(a10) = 0;
  if ( a2 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(a2, 0, 0);
    if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F690);
    WORD2(a10) = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Char__ToUpperInvariant)(v11, 0);
    v12 = ((__int64 (__fastcall *)(char *, _QWORD))System_Char__ToString)((char *)&a10 + 4, 0);
    v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Substring)(a2, 1, 0);
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v12, v13, 0);
  }
  else
  {
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_CamelCaseNamingStrategy___ctor(v15);
  }
}


// ===== SouthPointe.Serialization.MessagePack.CamelCaseNamingStrategy :: public void .ctor()
// RVA 0x4E414A4-0x4E414AC
void SouthPointe_Serialization_MessagePack_CamelCaseNamingStrategy___ctor()
{
  JUMPOUT(0x5238978);
}


