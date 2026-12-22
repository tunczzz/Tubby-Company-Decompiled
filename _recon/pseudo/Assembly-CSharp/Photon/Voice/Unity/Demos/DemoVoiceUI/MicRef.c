// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicRef :: public void .ctor(MicType micType, DeviceInfo device)
// RVA 0x303A2F4-0x303A320
void __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_MicRef___ctor(__int64 a1, int a2, __int128 *a3)
{
  __int128 v3; // q0
  __int128 v4; // q1

  *(_DWORD *)a1 = a2;
  v4 = *a3;
  v3 = a3[1];
  *(_QWORD *)(a1 + 40) = *((_QWORD *)a3 + 4);
  *(_OWORD *)(a1 + 24) = v3;
  *(_OWORD *)(a1 + 8) = v4;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.MicRef :: public override string ToString()
// RVA 0x303A320-0x303A390
void Photon_Voice_Unity_Demos_DemoVoiceUI_MicRef__ToString()
{
  if ( (unk_6E34E5A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Mic_reference___0_);
    unk_6E34E5A = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x505D854);
}


