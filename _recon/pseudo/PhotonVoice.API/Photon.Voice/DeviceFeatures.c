// ===== Photon.Voice.DeviceFeatures :: public void .ctor()
// RVA 0x56C8D54-0x56C8D5C
void Photon_Voice_DeviceFeatures___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.DeviceFeatures :: public void .ctor(CameraFacing facing)
// RVA 0x56C8D5C-0x56C8D84
__int64 __fastcall Photon_Voice_DeviceFeatures___ctor_0(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Voice.DeviceFeatures :: public CameraFacing get_CameraFacing()
// RVA 0x56C8D84-0x56C8D8C
__int64 __fastcall Photon_Voice_DeviceFeatures__get_CameraFacing(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}


// ===== Photon.Voice.DeviceFeatures :: private void set_CameraFacing(CameraFacing value)
// RVA 0x56C8D8C-0x56C8D94
__int64 __fastcall Photon_Voice_DeviceFeatures__set_CameraFacing(__int64 result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}


// ===== Photon.Voice.DeviceFeatures :: private static void .cctor()
// RVA 0x56C8D94-0x56C8DFC
void Photon_Voice_DeviceFeatures___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3FC62 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceFeatures_TypeInfo);
    unk_6E3FC62 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_DeviceFeatures_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Voice_DeviceFeatures_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


