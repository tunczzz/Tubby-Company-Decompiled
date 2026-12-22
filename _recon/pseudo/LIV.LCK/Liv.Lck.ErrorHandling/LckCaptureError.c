// ===== Liv.Lck.ErrorHandling.LckCaptureError :: public CaptureErrorType get_Type()
// RVA 0x4E5B01C-0x4E5B024
__int64 __fastcall Liv_Lck_ErrorHandling_LckCaptureError__get_Type(unsigned int *a1)
{
  return *a1;
}


// ===== Liv.Lck.ErrorHandling.LckCaptureError :: public void set_Type(CaptureErrorType value)
// RVA 0x4E5B024-0x4E5B02C
_DWORD *__fastcall Liv_Lck_ErrorHandling_LckCaptureError__set_Type(_DWORD *result, int a2)
{
  *result = a2;
  return result;
}


// ===== Liv.Lck.ErrorHandling.LckCaptureError :: public string get_Message()
// RVA 0x4E5B02C-0x4E5B034
__int64 __fastcall Liv_Lck_ErrorHandling_LckCaptureError__get_Message(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}


// ===== Liv.Lck.ErrorHandling.LckCaptureError :: public void set_Message(string value)
// RVA 0x4E5B034-0x4E5B03C
void __fastcall Liv_Lck_ErrorHandling_LckCaptureError__set_Message(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 8) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.ErrorHandling.LckCaptureError :: public void .ctor(CaptureErrorType type, string message)
// RVA 0x4E5B03C-0x4E5B04C
void __fastcall Liv_Lck_ErrorHandling_LckCaptureError___ctor(__int64 a1, int a2, __int64 a3)
{
  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a3;
  JUMPOUT(0x2D838E4);
}


