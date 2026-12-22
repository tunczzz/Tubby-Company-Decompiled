// ===== SouthPointe.Serialization.MessagePack.Format :: public void .ctor(byte value)
// RVA 0x4E3C61C-0x4E3C624
_BYTE *__fastcall SouthPointe_Serialization_MessagePack_Format___ctor(_BYTE *result, char a2)
{
  *result = a2;
  return result;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsPositiveFixInt()
// RVA 0x4E3C624-0x4E3C634
__int64 __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsPositiveFixInt(unsigned __int8 *a1)
{
  return (*a1 >> 7) ^ 1u;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: private bool Between(byte min, byte max)
// RVA 0x4E3C634-0x4E3C64C
bool __fastcall SouthPointe_Serialization_MessagePack_Format__Between(
        unsigned __int8 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  unsigned int v3; // w8

  v3 = *a1;
  return v3 >= a2 && v3 <= a3;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsFixMap()
// RVA 0x4E3C64C-0x4E3C65C
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsFixMap(char *a1)
{
  return *a1 < -112;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsFixArray()
// RVA 0x4E3C65C-0x4E3C670
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsFixArray(_BYTE *a1)
{
  return (*a1 & 0xF0) == 144;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsFixStr()
// RVA 0x4E3C670-0x4E3C684
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsFixStr(_BYTE *a1)
{
  return (*a1 & 0xE0) == 160;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsNil()
// RVA 0x4E3C684-0x4E3C694
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsNil(unsigned __int8 *a1)
{
  return *a1 == 192;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsNeverUsed()
// RVA 0x4E3C694-0x4E3C6A4
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsNeverUsed(unsigned __int8 *a1)
{
  return *a1 == 193;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsFalse()
// RVA 0x4E3C6A4-0x4E3C6B4
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsFalse(unsigned __int8 *a1)
{
  return *a1 == 194;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsTrue()
// RVA 0x4E3C6B4-0x4E3C6C4
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsTrue(unsigned __int8 *a1)
{
  return *a1 == 195;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsBin8()
// RVA 0x4E3C6C4-0x4E3C6D4
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsBin8(unsigned __int8 *a1)
{
  return *a1 == 196;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsBin16()
// RVA 0x4E3C6D4-0x4E3C6E4
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsBin16(unsigned __int8 *a1)
{
  return *a1 == 197;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsBin32()
// RVA 0x4E3C6E4-0x4E3C6F4
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsBin32(unsigned __int8 *a1)
{
  return *a1 == 198;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsExt8()
// RVA 0x4E3C6F4-0x4E3C704
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsExt8(unsigned __int8 *a1)
{
  return *a1 == 199;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsExt16()
// RVA 0x4E3C704-0x4E3C714
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsExt16(unsigned __int8 *a1)
{
  return *a1 == 200;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsExt32()
// RVA 0x4E3C714-0x4E3C724
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsExt32(unsigned __int8 *a1)
{
  return *a1 == 201;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsFloat32()
// RVA 0x4E3C724-0x4E3C734
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsFloat32(unsigned __int8 *a1)
{
  return *a1 == 202;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsFloat64()
// RVA 0x4E3C734-0x4E3C744
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsFloat64(unsigned __int8 *a1)
{
  return *a1 == 203;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsUInt8()
// RVA 0x4E3C744-0x4E3C754
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsUInt8(unsigned __int8 *a1)
{
  return *a1 == 204;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsUInt16()
// RVA 0x4E3C754-0x4E3C764
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsUInt16(unsigned __int8 *a1)
{
  return *a1 == 205;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsUInt32()
// RVA 0x4E3C764-0x4E3C774
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsUInt32(unsigned __int8 *a1)
{
  return *a1 == 206;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsUInt64()
// RVA 0x4E3C774-0x4E3C784
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsUInt64(unsigned __int8 *a1)
{
  return *a1 == 207;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsInt8()
// RVA 0x4E3C784-0x4E3C794
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsInt8(unsigned __int8 *a1)
{
  return *a1 == 208;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsInt16()
// RVA 0x4E3C794-0x4E3C7A4
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsInt16(unsigned __int8 *a1)
{
  return *a1 == 209;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsInt32()
// RVA 0x4E3C7A4-0x4E3C7B4
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsInt32(unsigned __int8 *a1)
{
  return *a1 == 210;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsInt64()
// RVA 0x4E3C7B4-0x4E3C7C4
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsInt64(unsigned __int8 *a1)
{
  return *a1 == 211;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsFixExt1()
// RVA 0x4E3C7C4-0x4E3C7D4
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsFixExt1(unsigned __int8 *a1)
{
  return *a1 == 212;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsFixExt2()
// RVA 0x4E3C7D4-0x4E3C7E4
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsFixExt2(unsigned __int8 *a1)
{
  return *a1 == 213;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsFixExt4()
// RVA 0x4E3C7E4-0x4E3C7F4
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsFixExt4(unsigned __int8 *a1)
{
  return *a1 == 214;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsFixExt8()
// RVA 0x4E3C7F4-0x4E3C804
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsFixExt8(unsigned __int8 *a1)
{
  return *a1 == 215;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsFixExt16()
// RVA 0x4E3C804-0x4E3C814
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsFixExt16(unsigned __int8 *a1)
{
  return *a1 == 216;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsStr8()
// RVA 0x4E3C814-0x4E3C824
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsStr8(unsigned __int8 *a1)
{
  return *a1 == 217;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsStr16()
// RVA 0x4E3C824-0x4E3C834
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsStr16(unsigned __int8 *a1)
{
  return *a1 == 218;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsStr32()
// RVA 0x4E3C834-0x4E3C844
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsStr32(unsigned __int8 *a1)
{
  return *a1 == 219;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsArray16()
// RVA 0x4E3C844-0x4E3C854
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsArray16(unsigned __int8 *a1)
{
  return *a1 == 220;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsArray32()
// RVA 0x4E3C854-0x4E3C864
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsArray32(unsigned __int8 *a1)
{
  return *a1 == 221;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsMap16()
// RVA 0x4E3C864-0x4E3C874
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsMap16(unsigned __int8 *a1)
{
  return *a1 == 222;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsMap32()
// RVA 0x4E3C874-0x4E3C884
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsMap32(unsigned __int8 *a1)
{
  return *a1 == 223;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsNegativeFixInt()
// RVA 0x4E3C884-0x4E3C894
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsNegativeFixInt(unsigned __int8 *a1)
{
  return *a1 > 0xDFu;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsEmptyArray()
// RVA 0x4E3C894-0x4E3C8A4
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsEmptyArray(unsigned __int8 *a1)
{
  return *a1 == 144;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsIntFamily()
// RVA 0x4E3C8A4-0x4E3C8D4
__int64 __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsIntFamily(char *a1)
{
  return vmaxv_u8(vceq_s8(vdup_n_s8(*a1), (int8x8_t)0xCFD3CED2CDD1CCD0LL)) & 1 | (unsigned int)(*a1 > -33);
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsBoolFamily()
// RVA 0x4E3C8D4-0x4E3C8E8
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsBoolFamily(_BYTE *a1)
{
  return (*a1 & 0xFE) == 194;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsFloatFamily()
// RVA 0x4E3C8E8-0x4E3C8FC
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsFloatFamily(_BYTE *a1)
{
  return (*a1 & 0xFE) == 202;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsStringFamily()
// RVA 0x4E3C8FC-0x4E3C924
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsStringFamily(unsigned __int8 *a1)
{
  int v1; // w9

  v1 = *a1;
  return (v1 & 0xE0) == 0xA0 || v1 == 219 || (unsigned __int8)(v1 + 39) < 2u;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsBinaryFamily()
// RVA 0x4E3C924-0x4E3C93C
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsBinaryFamily(_BYTE *a1)
{
  return (unsigned __int8)(*a1 + 60) < 3u;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsArrayFamily()
// RVA 0x4E3C93C-0x4E3C95C
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsArrayFamily(_BYTE *a1)
{
  return (*a1 & 0xF0) == 0x90 || (*a1 & 0xFE) == 220;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsMapFamily()
// RVA 0x4E3C95C-0x4E3C97C
bool __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsMapFamily(_BYTE *a1)
{
  return (char)*a1 < -112 || (*a1 & 0xFE) == 222;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public bool get_IsExtFamily()
// RVA 0x4E3C97C-0x4E3C9A4
__int64 __fastcall SouthPointe_Serialization_MessagePack_Format__get_IsExtFamily(_BYTE *a1)
{
  return ((unsigned __int8)(*a1 + 57) < 0x12u) & (0x3E007u >> (*a1 + 57));
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public override int GetHashCode()
// RVA 0x4E3C9A4-0x4E3C9AC
void SouthPointe_Serialization_MessagePack_Format__GetHashCode()
{
  JUMPOUT(0x515CD14);
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public override bool Equals(object obj)
// RVA 0x4E3C9AC-0x4E3CA38
bool __fastcall SouthPointe_Serialization_MessagePack_Format__Equals(unsigned __int8 *a1, _QWORD *a2)
{
  int v5; // w20

  if ( (byte_6E38B37[1359] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_Format_TypeInfo);
    byte_6E38B37[1359] = 1;
  }
  if ( a2 == nullptr || *a2 != M_SouthPointe_Serialization_MessagePack_Format_TypeInfo && *a2 != unk_6E4F620 )
    return false;
  v5 = *a1;
  return v5 == *(unsigned __int8 *)((__int64 (__fastcall *)(_QWORD *))unk_2D83AC0)(a2);
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public static byte op_BitwiseAnd(Format f1, byte value)
// RVA 0x4E3CA38-0x4E3CA40
__int64 __fastcall SouthPointe_Serialization_MessagePack_Format__op_BitwiseAnd(int a1, unsigned int a2)
{
  return a1 & a2;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public static bool op_Equality(Format f1, Format f2)
// RVA 0x4E3CA40-0x4E3CA50
bool __fastcall SouthPointe_Serialization_MessagePack_Format__op_Equality(char a1, char a2)
{
  return a2 == a1;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public static bool op_Inequality(Format f1, Format f2)
// RVA 0x4E3CA50-0x4E3CA60
bool __fastcall SouthPointe_Serialization_MessagePack_Format__op_Inequality(char a1, char a2)
{
  return a2 != a1;
}


// ===== SouthPointe.Serialization.MessagePack.Format :: public override string ToString()
// RVA 0x4E3CA60-0x4E3CADC
void __fastcall SouthPointe_Serialization_MessagePack_Format__ToString(__int64 a1)
{
  if ( (byte_6E38B37[1360] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_0x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_X2);
    byte_6E38B37[1360] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Byte__ToString_0)(a1, StringLiteral_X2, 0);
  JUMPOUT(0x505998C);
}


