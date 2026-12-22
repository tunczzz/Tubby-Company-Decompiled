// ===== SouthPointe.Serialization.MessagePack.Float64Bits :: internal static double ToDouble(byte[] bigEndianBytes)
// RVA 0x4E3D1E4-0x4E3D214
__int64 __fastcall SouthPointe_Serialization_MessagePack_Float64Bits__ToDouble(__int64 result)
{
  __int64 v1; // x0

  if ( result == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( (*(_DWORD *)(result + 24) & 0xFFFFFFF8) != 0 )
  {
    return result;
  }
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadFixStr(v1);
}


// ===== SouthPointe.Serialization.MessagePack.Float64Bits :: internal static void GetBytes(double value, byte[] buffer)
// RVA 0x4E3E794-0x4E3E82C
__int64 __fastcall SouthPointe_Serialization_MessagePack_Float64Bits__GetBytes(__int64 result, double a2)
{
  unsigned int v2; // w9
  __int64 v3; // x0
  __int64 v4; // x1

  if ( result != 0 )
  {
    v2 = *(_DWORD *)(result + 24);
    if ( v2 != 0 )
    {
      *(_BYTE *)(result + 32) = HIBYTE(a2);
      if ( v2 != 1 )
      {
        *(_BYTE *)(result + 33) = BYTE6(a2);
        if ( v2 > 2 )
        {
          *(_BYTE *)(result + 34) = BYTE5(a2);
          if ( v2 != 3 )
          {
            *(_BYTE *)(result + 35) = BYTE4(a2);
            if ( v2 > 4 )
            {
              *(_BYTE *)(result + 36) = BYTE3(a2);
              if ( v2 != 5 )
              {
                *(_BYTE *)(result + 37) = BYTE2(a2);
                if ( v2 > 6 )
                {
                  *(_BYTE *)(result + 38) = BYTE1(a2);
                  if ( v2 != 7 )
                  {
                    *(_BYTE *)(result + 39) = LOBYTE(a2);
                    return result;
                  }
                }
              }
            }
          }
        }
      }
    }
    result = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return SouthPointe_Serialization_MessagePack_FormatWriter__Write_10(v3, v4);
}


// ===== SouthPointe.Serialization.MessagePack.Float64Bits :: private void .ctor(double value)
// RVA 0x4E4260C-0x4E42614
double *__fastcall SouthPointe_Serialization_MessagePack_Float64Bits___ctor(double *result, double a2)
{
  *result = a2;
  return result;
}


