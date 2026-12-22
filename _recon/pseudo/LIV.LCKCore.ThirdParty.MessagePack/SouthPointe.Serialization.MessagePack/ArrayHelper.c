// ===== SouthPointe.Serialization.MessagePack.ArrayHelper :: internal static void AdjustSize(ref byte[] bytes, int length)
// RVA 0x4E3DC4C-0x4E3DCCC
__int64 __fastcall SouthPointe_Serialization_MessagePack_ArrayHelper__AdjustSize(__int64 result, int a2)
{
  __int64 v3; // x20
  int v4; // w8
  int v5; // w1
  __int64 v6; // x0

  v3 = result;
  if ( (byte_6E38B37[1392] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Array_Resize_byte___);
    byte_6E38B37[1392] = 1;
  }
  if ( *(_QWORD *)v3 != 0 )
  {
    v4 = *(_DWORD *)(*(_QWORD *)v3 + 24LL);
    if ( v4 < a2 )
    {
      do
      {
        v5 = v4;
        v4 *= 2;
      }
      while ( v5 < a2 );
      JUMPOUT(0x334B244);
    }
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_FormatWriter___ctor(v6);
  }
  return result;
}


