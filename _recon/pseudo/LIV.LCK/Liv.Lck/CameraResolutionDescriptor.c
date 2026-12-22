// ===== Liv.Lck.CameraResolutionDescriptor :: public bool IsValid()
// RVA 0x4E253BC-0x4E253DC
bool __fastcall Liv_Lck_CameraResolutionDescriptor__IsValid(_DWORD *a1)
{
  return *a1 != 0 && a1[1] != 0;
}


// ===== Liv.Lck.CameraResolutionDescriptor :: public void .ctor(uint width = 512, uint height = 512)
// RVA 0x4E2550C-0x4E25514
_DWORD *__fastcall Liv_Lck_CameraResolutionDescriptor___ctor(_DWORD *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}


// ===== Liv.Lck.CameraResolutionDescriptor :: public CameraResolutionDescriptor GetResolutionInOrientation(LckCameraOrientation orientation)
// RVA 0x4E25514-0x4E255F0
unsigned __int64 __fastcall Liv_Lck_CameraResolutionDescriptor__GetResolutionInOrientation(unsigned int *a1, int a2)
{
  unsigned int v4; // w20
  unsigned int v5; // w21
  unsigned int v6; // w0
  __int64 v7; // x1
  unsigned int v8; // w8
  unsigned int v9; // w19
  __int64 v10; // x0
  unsigned int v11; // w20
  unsigned int v12; // w21
  unsigned int v13; // w0
  __int64 v14; // x1
  unsigned int v15; // w8

  if ( (byte_6E38B37[864] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E38B37[864] = 1;
  }
  if ( a2 == 0 )
  {
    v11 = *a1;
    v12 = a1[1];
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Math__Min_8)(v11, v12, 0);
    v15 = *a1;
    v14 = a1[1];
    v9 = v13;
    v10 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Math__Max_8)(v15, v14, 0);
    return v9 | (unsigned __int64)(v10 << 32);
  }
  if ( a2 == 1 )
  {
    v4 = *a1;
    v5 = a1[1];
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Math__Max_8)(v4, v5, 0);
    v8 = *a1;
    v7 = a1[1];
    v9 = v6;
    v10 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Math__Min_8)(v8, v7, 0);
    return v9 | (unsigned __int64)(v10 << 32);
  }
  return *(_QWORD *)a1;
}


