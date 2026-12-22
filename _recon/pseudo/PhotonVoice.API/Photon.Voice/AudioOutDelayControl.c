// ===== Photon.Voice.AudioOutDelayControl :: public void .ctor()
// RVA 0x56C87A0-0x56C87A8
void Photon_Voice_AudioOutDelayControl___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== AudioOutDelayControl.PlayDelayConfig :: public int get_Delay()
// RVA 0x56C87A8-0x56C87B0
__int64 __fastcall Photon_Voice_AudioOutDelayControl_PlayDelayConfig__get_Delay(unsigned int *a1)
{
  return *a1;
}


// ===== AudioOutDelayControl.PlayDelayConfig :: public void set_Delay(int value)
// RVA 0x56C87B0-0x56C8820
__int64 __fastcall Photon_Voice_AudioOutDelayControl_PlayDelayConfig__set_Delay(_DWORD *a1, int a2)
{
  __int64 result; // x0

  if ( (unk_6E3FC59 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo);
    unk_6E3FC59 = 1;
  }
  result = M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo;
  *a1 = a2;
  a1[1] = a2;
  if ( *(_DWORD *)(result + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo;
  }
  a1[2] = *(_DWORD *)(*(_QWORD *)(result + 184) + 8LL);
  return result;
}


// ===== AudioOutDelayControl.PlayDelayConfig :: private static void .cctor()
// RVA 0x56C8820-0x56C8870
long double Photon_Voice_AudioOutDelayControl_PlayDelayConfig___cctor()
{
  if ( (unk_6E3FC5A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo);
    unk_6E3FC5A = 1;
  }
  *(long double *)*(_QWORD *)(M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo + 184LL) = byte_1130B20[0];
  return byte_1130B20[0];
}


