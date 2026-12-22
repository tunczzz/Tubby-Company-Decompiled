// ===== SouthPointe.Serialization.MessagePack.SnakeCaseNamingStrategy :: public string OnPack(string name, MapDefinition definition)
// RVA 0x4E414BC-0x4E41610
__int64 __fastcall SouthPointe_Serialization_MessagePack_SnakeCaseNamingStrategy__OnPack(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x1
  unsigned int v6; // w21
  unsigned int v7; // w23
  unsigned int v8; // w22
  __int64 v10; // x0

  if ( (byte_6E38B37[1388] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    byte_6E38B37[1388] = 1;
  }
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v3, 0);
  if ( a2 != 0 )
  {
    if ( *(int *)(a2 + 16) >= 1 )
    {
      v6 = 0;
      v7 = 0;
      do
      {
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(a2, v6, 0);
        if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F690);
        v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Char__IsUpper)(v8, 0);
        if ( (v4 & 1) != 0 )
        {
          if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Char__IsLower)(v7, 0);
          if ( (v4 & 1) != 0 )
          {
            if ( v3 == 0 )
              goto LABEL_22;
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_4)(v3, 95, 0);
          }
          if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Char__ToLower_0)(v8, 0);
          if ( v3 == 0 )
            goto LABEL_22;
          v5 = (unsigned int)v4;
        }
        else
        {
          v5 = v8;
          if ( v3 == 0 )
            goto LABEL_22;
        }
        v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_4)(v3, v5, 0);
        ++v6;
        v7 = v8;
      }
      while ( (signed int)v6 < *(_DWORD *)(a2 + 16) );
    }
    if ( v3 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 360LL))(
               v3,
               *(_QWORD *)(*(_QWORD *)v3 + 368LL));
  }
LABEL_22:
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v4, v5);
  return SouthPointe_Serialization_MessagePack_SnakeCaseNamingStrategy__OnUnpack(v10);
}


// ===== SouthPointe.Serialization.MessagePack.SnakeCaseNamingStrategy :: public string OnUnpack(string name, MapDefinition definition)
// RVA 0x4E41610-0x4E41730
__int64 __fastcall SouthPointe_Serialization_MessagePack_SnakeCaseNamingStrategy__OnUnpack(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0
  unsigned int v5; // w21
  char v6; // w25
  bool v7; // w24
  unsigned int v8; // w22
  __int64 v10; // x0

  if ( (byte_6E38B37[1389] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    byte_6E38B37[1389] = 1;
  }
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v3, 0);
  if ( a2 != 0 )
  {
    if ( *(int *)(a2 + 16) >= 1 )
    {
      v5 = 0;
      v6 = 1;
      do
      {
        v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(a2, v5, 0);
        v7 = (unsigned __int16)v4 == 95;
        if ( (unsigned __int16)v4 != 95 )
        {
          v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(a2, v5, 0);
          v8 = v4;
          if ( (v6 & 1) != 0 )
          {
            if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Char__ToUpper_0)(v8, 0);
            if ( v3 == 0 )
              goto LABEL_17;
            v8 = v4;
          }
          else if ( v3 == 0 )
          {
            goto LABEL_17;
          }
          v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_4)(v3, v8, 0);
        }
        ++v5;
        v6 = v7;
      }
      while ( (signed int)v5 < *(_DWORD *)(a2 + 16) );
    }
    if ( v3 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 360LL))(
               v3,
               *(_QWORD *)(*(_QWORD *)v3 + 368LL));
  }
LABEL_17:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return SouthPointe_Serialization_MessagePack_SnakeCaseNamingStrategy___ctor(v10);
}


// ===== SouthPointe.Serialization.MessagePack.SnakeCaseNamingStrategy :: public void .ctor()
// RVA 0x4E41730-0x4E41738
void SouthPointe_Serialization_MessagePack_SnakeCaseNamingStrategy___ctor()
{
  JUMPOUT(0x5238978);
}


