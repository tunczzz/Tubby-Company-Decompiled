// ===== Liv.Lck.Encoding.LckEncodedPacketCallback :: public IntPtr get_CallbackObjectPtr()
// RVA 0x4E5BF28-0x4E5BF30
__int64 __fastcall Liv_Lck_Encoding_LckEncodedPacketCallback__get_CallbackObjectPtr(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== Liv.Lck.Encoding.LckEncodedPacketCallback :: public void set_CallbackObjectPtr(IntPtr value)
// RVA 0x4E5BF30-0x4E5BF38
_QWORD *__fastcall Liv_Lck_Encoding_LckEncodedPacketCallback__set_CallbackObjectPtr(_QWORD *result, __int64 a2)
{
  *result = a2;
  return result;
}


// ===== Liv.Lck.Encoding.LckEncodedPacketCallback :: public IntPtr get_CallbackFunctionPtr()
// RVA 0x4E5BF38-0x4E5BF40
__int64 __fastcall Liv_Lck_Encoding_LckEncodedPacketCallback__get_CallbackFunctionPtr(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}


// ===== Liv.Lck.Encoding.LckEncodedPacketCallback :: public void set_CallbackFunctionPtr(IntPtr value)
// RVA 0x4E5BF40-0x4E5BF48
__int64 __fastcall Liv_Lck_Encoding_LckEncodedPacketCallback__set_CallbackFunctionPtr(__int64 result, __int64 a2)
{
  *(_QWORD *)(result + 8) = a2;
  return result;
}


// ===== Liv.Lck.Encoding.LckEncodedPacketCallback :: public bool get_IsValid()
// RVA 0x4E5BF48-0x4E5BF68
bool __fastcall Liv_Lck_Encoding_LckEncodedPacketCallback__get_IsValid(_QWORD *a1)
{
  return *a1 != 0 && a1[1] != 0;
}


// ===== Liv.Lck.Encoding.LckEncodedPacketCallback :: public void .ctor(IntPtr callbackObjectPtr, IntPtr callbackFunctionPtr)
// RVA 0x4E5BF68-0x4E5BF70
_QWORD *__fastcall Liv_Lck_Encoding_LckEncodedPacketCallback___ctor(_QWORD *result, __int64 a2, __int64 a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}


