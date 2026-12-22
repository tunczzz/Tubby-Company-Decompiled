// ===== Liv.Lck.CameraTrackDescriptor :: public void .ctor(CameraResolutionDescriptor cameraResolutionDescriptor, uint bitrate = 5242880, uint framerate = 30, uint audioBitrate = 192000)
// RVA 0x4E255F0-0x4E25600
__int64 __fastcall Liv_Lck_CameraTrackDescriptor___ctor(__int64 result, __int64 a2, int a3, int a4, int a5)
{
  *(_QWORD *)result = a2;
  *(_DWORD *)(result + 8) = a3;
  *(_DWORD *)(result + 12) = a4;
  *(_DWORD *)(result + 16) = a5;
  return result;
}


