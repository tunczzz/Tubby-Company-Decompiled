// ===== SouthPointe.Serialization.MessagePack.BoolHandler :: public void .ctor()
// RVA 0x4E42614-0x4E4261C
void SouthPointe_Serialization_MessagePack_BoolHandler___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SouthPointe.Serialization.MessagePack.BoolHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E434D0-0x4E435A0
__int64 __fastcall SouthPointe_Serialization_MessagePack_BoolHandler__Read(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  char *v12; // x1
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0

  switch ( a2 )
  {
    case 0xC0u:
      v12 = (char *)&a10 + 4;
      BYTE4(a10) = 0;
      return ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, v12);
    case 0xC3u:
      v12 = (char *)&a12;
      LOBYTE(a12) = 1;
      return ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, v12);
    case 0xC2u:
      v12 = (char *)&a12 + 4;
      BYTE4(a12) = 0;
      return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(unk_6E4F630, v12);
    default:
      break;
  }
  v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v17);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v18, a1, a2, a3);
  v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_BoolHandler_Read__);
  v20 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v18, v19);
  return SouthPointe_Serialization_MessagePack_BoolHandler__Write(v20);
}


// ===== SouthPointe.Serialization.MessagePack.BoolHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E435A0-0x4E43618
_QWORD *__fastcall SouthPointe_Serialization_MessagePack_BoolHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  _BYTE *v5; // x0
  _QWORD *v6; // x8
  __int64 v7; // x1
  __int64 v9; // x0

  if ( a3 != 0 && a2 != 0 )
  {
    v3 = unk_6E4F630;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
    {
LABEL_10:
      v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(a2, v3);
      return (_QWORD *)SouthPointe_Serialization_MessagePack_ByteArrayHandler__Read(v9);
    }
    v5 = (_BYTE *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a2);
    v6 = *(_QWORD **)(a3 + 16);
    if ( v6 != nullptr )
    {
      if ( *v5 != 0 )
        v7 = 4294967235LL;
      else
        v7 = 4294967234LL;
      return (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, __int64, _QWORD))(*v6 + 936LL))(
               v6,
               *(_QWORD *)(a3 + 16),
               v7,
               *(_QWORD *)(*v6 + 944LL));
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  goto LABEL_10;
}


