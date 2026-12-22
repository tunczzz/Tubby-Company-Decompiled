// ===== SouthPointe.Serialization.MessagePack.FormatException :: public void .ctor()
// RVA 0x4E3C414-0x4E3C41C
void SouthPointe_Serialization_MessagePack_FormatException___ctor()
{
  JUMPOUT(0x51DE7F0);
}


// ===== SouthPointe.Serialization.MessagePack.FormatException :: public void .ctor(string message)
// RVA 0x4E3C41C-0x4E3C424
void SouthPointe_Serialization_MessagePack_FormatException___ctor_0()
{
  JUMPOUT(0x51DE84C);
}


// ===== SouthPointe.Serialization.MessagePack.FormatException :: public void .ctor(ITypeHandler handler, Format format, FormatReader reader)
// RVA 0x4E3C424-0x4E3C520
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatException___ctor_1(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v21; // x0

  if ( (byte_6E38B37[1357] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_Format_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___Undefined_Format__1__at_position__2_);
    byte_6E38B37[1357] = 1;
  }
  if ( a2 != 0
    && (v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a2, 0),
        BYTE4(a10) = a3,
        v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                M_SouthPointe_Serialization_MessagePack_Format_TypeInfo,
                (char *)&a10 + 4),
        a4 != 0)
    && (v16 = v15, (v17 = *(_QWORD *)(a4 + 16)) != 0) )
  {
    a9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 504LL))(v17, *(_QWORD *)(*(_QWORD *)v17 + 512LL));
    v18 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a9);
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
            StringLiteral__0___Undefined_Format__1__at_position__2_,
            v14,
            v16,
            v18,
            0);
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_FormatException___ctor_0)(a1, v19, 0);
  }
  else
  {
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_FormatReader__get_Position(v21);
  }
}


// ===== SouthPointe.Serialization.MessagePack.FormatException :: public void .ctor(Format format, FormatReader reader)
// RVA 0x4E3C53C-0x4E3C61C
_BYTE *__fastcall SouthPointe_Serialization_MessagePack_FormatException___ctor_2(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x0
  _BYTE *v18; // x0
  char v19; // w1

  if ( (byte_6E38B37[1358] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_Format_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Undefined_Format__0__at_Position___1_);
    byte_6E38B37[1358] = 1;
  }
  BYTE4(a10) = a2;
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_SouthPointe_Serialization_MessagePack_Format_TypeInfo,
          (char *)&a10 + 4);
  if ( a3 != 0 && (v14 = v13, (v13 = *(_QWORD *)(a3 + 16)) != 0) )
  {
    a9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 504LL))(v13, *(_QWORD *)(*(_QWORD *)v13 + 512LL));
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a9);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
            StringLiteral_Undefined_Format__0__at_Position___1_,
            v14,
            v15,
            0);
    return (_BYTE *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_FormatException___ctor_0)(a1, v16, 0);
  }
  else
  {
    v18 = (_BYTE *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
    return SouthPointe_Serialization_MessagePack_Format___ctor(v18, v19);
  }
}


