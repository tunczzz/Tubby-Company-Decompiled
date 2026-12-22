// ===== Liv.Lck.Encoding.LckEncodedPacketHandler :: public ILckCaptureStateProvider get_CaptureStateProvider()
// RVA 0x4E5BF70-0x4E5BF78
__int64 __fastcall Liv_Lck_Encoding_LckEncodedPacketHandler__get_CaptureStateProvider(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== Liv.Lck.Encoding.LckEncodedPacketHandler :: public LckEncodedPacketCallback get_EncodedPacketCallback()
// RVA 0x4E5BF78-0x4E5BF84
__int64 __fastcall Liv_Lck_Encoding_LckEncodedPacketHandler__get_EncodedPacketCallback(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}


// ===== Liv.Lck.Encoding.LckEncodedPacketHandler :: public void .ctor(ILckCaptureStateProvider captureStateProvider, LckEncodedPacketCallback encodedPacketCallback)
// RVA 0x4E5BF84-0x4E5BFB0
__int64 __fastcall Liv_Lck_Encoding_LckEncodedPacketHandler___ctor(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // x0

  *a1 = a2;
  result = ((__int64 (*)(void))unk_2D838E4)();
  a1[1] = a3;
  a1[2] = a4;
  return result;
}


