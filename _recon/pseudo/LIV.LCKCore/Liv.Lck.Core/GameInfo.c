// ===== Liv.Lck.Core.FFI.GameInfo :: public static GameInfo AllocateFromGameInfo(GameInfo gameInfo)
// RVA 0x4E37FF4-0x4E38038
__int64 __usercall Liv_Lck_Core_FFI_GameInfo__AllocateFromGameInfo@<X0>(__int64 a1@<X0>, _OWORD *a2@<X8>, __int64 a3)
{
  ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&a3, a1, 80);
  *a2 = 0u;
  a2[1] = 0u;
  a2[2] = 0u;
  a2[3] = 0u;
  a2[4] = 0u;
  return Liv_Lck_Core_FFI_GameInfo___ctor(a2);
}


// ===== Liv.Lck.Core.FFI.GameInfo :: private void .ctor(GameInfo gameInfo)
// RVA 0x4E3BD6C-0x4E3BE04
__int64 __fastcall Liv_Lck_Core_FFI_GameInfo___ctor(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // x0

  *a1 = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(*a2);
  a1[1] = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a2[1]);
  a1[2] = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a2[2]);
  a1[3] = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a2[3]);
  a1[4] = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a2[4]);
  a1[5] = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a2[5]);
  a1[6] = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a2[6]);
  a1[7] = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a2[7]);
  a1[8] = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a2[8]);
  result = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a2[9]);
  a1[9] = result;
  return result;
}


// ===== Liv.Lck.Core.FFI.GameInfo :: public void Free()
// RVA 0x4E3BE04-0x4E3BE60
__int64 __fastcall Liv_Lck_Core_FFI_GameInfo__Free(_QWORD *a1)
{
  Liv_Lck_Core_InteropUtilities__Free(*a1);
  Liv_Lck_Core_InteropUtilities__Free(a1[1]);
  Liv_Lck_Core_InteropUtilities__Free(a1[2]);
  Liv_Lck_Core_InteropUtilities__Free(a1[3]);
  Liv_Lck_Core_InteropUtilities__Free(a1[4]);
  Liv_Lck_Core_InteropUtilities__Free(a1[5]);
  Liv_Lck_Core_InteropUtilities__Free(a1[6]);
  Liv_Lck_Core_InteropUtilities__Free(a1[7]);
  Liv_Lck_Core_InteropUtilities__Free(a1[8]);
  return Liv_Lck_Core_InteropUtilities__Free(a1[9]);
}


