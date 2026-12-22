// ===== Liv.Lck.QualityOption :: public void .ctor(string name, bool isDefault, CameraTrackDescriptor recordingCameraTrackDescriptor, CameraTrackDescriptor streamingCameraTrackDescriptor)
// RVA 0x4E2D004-0x4E2D05C
long double __fastcall Liv_Lck_QualityOption___ctor(__int64 a1, __int64 a2, char a3, __int128 *a4, __int64 a5)
{
  __int128 v9; // q0
  long double result; // q0

  *(_QWORD *)a1 = a2;
  ((void (*)(void))unk_2D838E4)();
  *(_BYTE *)(a1 + 8) = a3;
  v9 = *a4;
  *(_DWORD *)(a1 + 28) = *((_DWORD *)a4 + 4);
  *(_OWORD *)(a1 + 12) = v9;
  result = *(long double *)a5;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a5 + 16);
  *(long double *)(a1 + 32) = result;
  return result;
}


// ===== Liv.Lck.QualityOption :: public CameraTrackDescriptor get_CameraTrackDescriptor()
// RVA 0x4E2D05C-0x4E2D070
long double __usercall Liv_Lck_QualityOption__get_CameraTrackDescriptor@<Q0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  long double result; // q0
  int v3; // w9

  result = *(long double *)(a1 + 12);
  v3 = *(_DWORD *)(a1 + 28);
  *(long double *)a2 = result;
  *(_DWORD *)(a2 + 16) = v3;
  return result;
}


