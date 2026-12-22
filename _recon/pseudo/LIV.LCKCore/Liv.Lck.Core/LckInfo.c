// ===== Liv.Lck.Core.FFI.LckInfo :: public static LckInfo AllocateFromLckInfo(LckInfo lckInfo)
// RVA 0x4E38038-0x4E38050
__int64 __fastcall Liv_Lck_Core_FFI_LckInfo__AllocateFromLckInfo(__int64 a1)
{
  return Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a1);
}


// ===== Liv.Lck.Core.FFI.LckInfo :: private void .ctor(LckInfo lckInfo)
// RVA 0x4E3BE60-0x4E3BE8C
__int64 __fastcall Liv_Lck_Core_FFI_LckInfo___ctor(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // x0

  result = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a2);
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = result;
  return result;
}


// ===== Liv.Lck.Core.FFI.LckInfo :: public void Free()
// RVA 0x4E3BE8C-0x4E3BE94
void Liv_Lck_Core_FFI_LckInfo__Free()
{
  Liv_Lck_Core_InteropUtilities__Free();
}


