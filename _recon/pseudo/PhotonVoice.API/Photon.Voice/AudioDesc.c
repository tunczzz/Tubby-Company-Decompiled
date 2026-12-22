// ===== Photon.Voice.AudioDesc :: public void .ctor(int samplingRate, int channels, string error)
// RVA 0x56D48A8-0x56D48EC
void __fastcall Photon_Voice_AudioDesc___ctor(__int64 a1, int a2, int a3, __int64 a4)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 24) = a4;
  *(_DWORD *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 20) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.AudioDesc :: public int get_SamplingRate()
// RVA 0x56D48EC-0x56D48F4
__int64 __fastcall Photon_Voice_AudioDesc__get_SamplingRate(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}


// ===== Photon.Voice.AudioDesc :: private void set_SamplingRate(int value)
// RVA 0x56D48F4-0x56D48FC
__int64 __fastcall Photon_Voice_AudioDesc__set_SamplingRate(__int64 result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}


// ===== Photon.Voice.AudioDesc :: public int get_Channels()
// RVA 0x56D48FC-0x56D4904
__int64 __fastcall Photon_Voice_AudioDesc__get_Channels(__int64 a1)
{
  return *(unsigned int *)(a1 + 20);
}


// ===== Photon.Voice.AudioDesc :: private void set_Channels(int value)
// RVA 0x56D4904-0x56D490C
__int64 __fastcall Photon_Voice_AudioDesc__set_Channels(__int64 result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}


// ===== Photon.Voice.AudioDesc :: public string get_Error()
// RVA 0x56D490C-0x56D4914
__int64 __fastcall Photon_Voice_AudioDesc__get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Photon.Voice.AudioDesc :: private void set_Error(string value)
// RVA 0x56D4914-0x56D491C
void __fastcall Photon_Voice_AudioDesc__set_Error(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.AudioDesc :: public void Dispose()
// RVA 0x56D491C-0x56D4920
void Photon_Voice_AudioDesc__Dispose()
{
  ;
}


