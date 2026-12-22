// ===== Photon.Voice.DeviceEnumeratorNotSupported :: public override bool get_IsSupported()
// RVA 0x56C99E8-0x56C99F0
__int64 Photon_Voice_DeviceEnumeratorNotSupported__get_IsSupported()
{
  return 0;
}


// ===== Photon.Voice.DeviceEnumeratorNotSupported :: public void .ctor(ILogger logger, string message)
// RVA 0x56C99F0-0x56C9A1C
void __fastcall Photon_Voice_DeviceEnumeratorNotSupported___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  Photon_Voice_DeviceEnumeratorBase___ctor(a1, a2);
  *(_QWORD *)(a1 + 48) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.DeviceEnumeratorNotSupported :: public override void Refresh()
// RVA 0x56C9A1C-0x56C9A38
__int64 __fastcall Photon_Voice_DeviceEnumeratorNotSupported__Refresh(__int64 result)
{
  __int64 v1; // x8

  v1 = *(_QWORD *)(result + 40);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v1 + 24))(*(_QWORD *)(v1 + 64), *(_QWORD *)(v1 + 40));
  return result;
}


// ===== Photon.Voice.DeviceEnumeratorNotSupported :: public override string get_Error()
// RVA 0x56C9A38-0x56C9A40
__int64 __fastcall Photon_Voice_DeviceEnumeratorNotSupported__get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== Photon.Voice.DeviceEnumeratorNotSupported :: public override void Dispose()
// RVA 0x56C9A40-0x56C9A44
void Photon_Voice_DeviceEnumeratorNotSupported__Dispose()
{
  ;
}


