// ===== SouthPointe.Serialization.MessagePack.Float32Bits :: internal static float ToSingle(byte[] bigEndianBytes)
// RVA 0x4E3D140-0x4E3D170
__int64 __fastcall SouthPointe_Serialization_MessagePack_Float32Bits__ToSingle(__int64 result)
{
  __int64 v1; // x0

  if ( result == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( (*(_DWORD *)(result + 24) & 0xFFFFFFFC) != 0 )
  {
    return result;
  }
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadFloat64(v1);
}


// ===== SouthPointe.Serialization.MessagePack.Float32Bits :: internal static void GetBytes(float value, byte[] buffer)
// RVA 0x4E3E6D4-0x4E3E72C
__int64 __fastcall SouthPointe_Serialization_MessagePack_Float32Bits__GetBytes(__int64 result, float a2)
{
  unsigned int v2; // w9
  __int64 v3; // x0

  if ( result != 0 )
  {
    v2 = *(_DWORD *)(result + 24);
    if ( v2 != 0 )
    {
      *(_BYTE *)(result + 32) = HIBYTE(a2);
      if ( v2 != 1 )
      {
        *(_BYTE *)(result + 33) = BYTE2(a2);
        if ( v2 > 2 )
        {
          *(_BYTE *)(result + 34) = BYTE1(a2);
          if ( v2 != 3 )
          {
            *(_BYTE *)(result + 35) = LOBYTE(a2);
            return result;
          }
        }
      }
    }
    result = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return SouthPointe_Serialization_MessagePack_FormatWriter__Write_9(v3);
}


// ===== SouthPointe.Serialization.MessagePack.Float32Bits :: private void .ctor(float value)
// RVA 0x4E42604-0x4E4260C
float *__fastcall SouthPointe_Serialization_MessagePack_Float32Bits___ctor(float *result, float a2)
{
  *result = a2;
  return result;
}


