// ===== Liv.NGFX.ResourceDestroyInfo :: public void .ctor(IntPtr ctx, uint id)
// RVA 0x4E14A98-0x4E14AA4
__int64 __fastcall Liv_NGFX_ResourceDestroyInfo___ctor(__int64 result, __int64 a2, int a3)
{
  *(_QWORD *)result = a2;
  *(_DWORD *)(result + 8) = a3;
  return result;
}


// ===== Liv.NGFX.ResourceDestroyInfo :: private static void .cctor()
// RVA 0x4E14AA4-0x4E14AF0
__int64 Liv_NGFX_ResourceDestroyInfo___cctor()
{
  __int64 result; // x0

  if ( (byte_6E38B37[641] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_ResourceDestroyInfo_TypeInfo);
    byte_6E38B37[641] = 1;
  }
  **(_DWORD **)(M_Liv_NGFX_ResourceDestroyInfo_TypeInfo + 184LL) = 4;
  return result;
}


